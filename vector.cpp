#include <iostream>

class vector {
    int* m_data = nullptr; 
    size_t m_size; 
    size_t m_capacity;  

    void Realloc(size_t newCapacity, size_t startIndex = 0) { 
        int* data = new int[newCapacity]; 

        m_size = newCapacity; 

        for(int i = startIndex; i < m_size; i++) 
            data[i] = m_data[i]; 
        
        delete[] m_data;
        m_data = data; 
        m_capacity = newCapacity; 
    }

public:
    vector(const size_t &size = 0) 
    : m_size(size), m_capacity(size)
    {}

    size_t size() {
        return m_size; 
    }

    size_t front() {
        return m_data[0]; 
    }

    size_t back() {
        return m_data[m_size-1]; 
    }

    bool empty() {
        if(m_size == 0)
            return true;

        return false; 
    }

    void push_back(size_t data) {
        Realloc(m_capacity+1); 

        m_data[m_capacity] = data; 
        m_size = m_capacity; 
    }

    size_t operator[](size_t i) const {
        return m_data[i]; 
    }

    constexpr size_t operator[](const size_t i) {
        return m_data[i]; 
    }
}; 