#ifndef CONTAINER_H
#define CONTAINER_H

#include <iostream>
#include <string>

using namespace std;

namespace LibrarySystem
{

template <typename T>
class Container
{
private:
    T* data;
    int size;
    int capacity;

    void resize()
    {
        capacity *= 2;

        T* newData = new T[capacity];

        for (int i = 0; i < size; i++)
        {
            newData[i] = data[i];
        }

        delete[] data;

        data = newData;
    }

public:

    Container()
        : size(0), capacity(5)
    {
        data = new T[capacity];
    }


    Container(const Container& other)
        : size(other.size),
          capacity(other.capacity)
    {
        data = new T[capacity];

        for (int i = 0; i < size; i++)
        {
            data[i] = other.data[i];
        }
    }


    Container& operator=(const Container& other)
    {
        if (this == &other)
            return *this;

        delete[] data;

        size = other.size;
        capacity = other.capacity;

        data = new T[capacity];

        for (int i = 0; i < size; i++)
        {
            data[i] = other.data[i];
        }

        return *this;
    }


    void add(const T& object)
    {
        if (size == capacity)
            resize();

        data[size] = object;
        size++;
    }


    void removeAt(int index)
    {
        if (index < 0 || index >= size)
            return;

        for (int i = index; i < size - 1; i++)
        {
            data[i] = data[i + 1];
        }

        size--;
    }


    T& operator[](int index)
    {
        return data[index];
    }


    const T& operator[](int index) const
    {
        return data[index];
    }


    int getSize() const
    {
        return size;
    }


    // Find by ID
    T* find(int id)
    {
        for (int i = 0; i < size; i++)
        {
            if (data[i].getId() == id ||
                data[i].getBookId() == id)
            {
                return &data[i];
            }
        }

        return nullptr;
    }


    // Find by name
    T* find(const string& name)
    {
        for (int i = 0; i < size; i++)
        {
            if (data[i].getName() == name ||
                data[i].getTitle() == name)
            {
                return &data[i];
            }
        }

        return nullptr;
    }


    T* begin()
    {
        return data;
    }


    T* end()
    {
        return data + size;
    }


    ~Container()
    {
        delete[] data;
    }
};

}

#endif