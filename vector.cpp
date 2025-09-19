#include <iostream>
#include <vector>

class vector {
    int* m_data = nullptr; 
    size_t m_size = 0; 
    size_t m_capacity;  

    void Realloc(
        const size_t &newCapacity, 
        size_t startIndex = 0 
    ) { 
        int* data = new int[newCapacity]; 

        for(int i = startIndex; i < m_size; i++) 
            data[i] = m_data[i]; 
        
        delete[] m_data;
        
        m_data = data; 
        m_capacity = newCapacity; 
    }

public:
    vector(const size_t &start_capacity = 0) 
    : m_capacity(start_capacity)
    {
        m_data = new int[m_size]; 
    }

    vector(const size_t &start_capacity, const size_t start_value) 
    : m_capacity(start_capacity)
    {
        m_data = new int[m_size]; 
    
        for(int i = 0; i < start_capacity; i++)
            m_data[i] = start_value; 
        
        m_size = start_capacity;     
    }

    void push_back(size_t data) { 
        if(m_size == m_capacity) 
            Realloc(m_capacity+1);     
        
        m_data[m_size] = data; 
        m_size++; 
    }

    void pop_back() { 
        int* newData = new int; 
        
        m_data[m_size-1] = *newData;
        m_size--;  
    }

    void shrink_to_fit() {
        if(m_capacity > m_size)
            Realloc(m_size); 
    }

    size_t size() {
        return m_size; 
    }

    size_t capacity() {
        return m_capacity; 
    }

    size_t front() {
        return m_data[0]; 
    }

    size_t back() {
        return m_data[m_size-1]; 
    }

    bool empty() {
        if(m_capacity == 0)
            return true;

        return false; 
    }

    size_t operator[](const size_t &i) {
        return m_data[i]; 
    }

    constexpr size_t operator[](const size_t &i) const {
        return m_data[i]; 
    }

    ~vector() {
        delete[] m_data; 
    }
}; 

int main(void) {
    vector vec(3, 20);

    std::vector<int> vec2; 

    vec2.shrink_to_fit(); 

    vec.push_back(4); 
    vec.push_back(2); 
    vec.push_back(1); 
    vec.push_back(11); 
    vec.pop_back(); 

    for(int i = 0; i < vec.size(); i++) 
        std::cout << vec[i] << std::endl; 

    std::cin.get(); 
}