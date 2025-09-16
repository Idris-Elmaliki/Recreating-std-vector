#include <iostream>

class vector {
    int* m_data = nullptr; 
    size_t m_size; 
    size_t m_capacity;  

    void Realloc(size_t newCapacity, size_t startIndex = 0) { 
        int* data = new int[newCapacity]; 
    
        if(newCapacity < m_size)
            m_size = newCapacity; 

        for(int i = startIndex; i < m_size; i++) 
            data[i] = m_data[i]; 
        
        delete[] m_data;
        m_data = data; 
        m_capacity = newCapacity; 

        delete[] data; 
    }   
}; 

