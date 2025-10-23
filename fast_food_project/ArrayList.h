#pragma once
#include "OrderedCollection.h"

template<typename T>
class ArrayList : public orderedCollection<T> 
{

private:
    T* a;         
    int capacity;  

    void resize(int newCapacity);

public:
  
    ArrayList(int newCapacity = 5) {
        capacity = newCapacity;
        this->n = 0;
        a = new T[capacity];
    }


    ArrayList(const ArrayList<T>& obj) {
        this->capacity = obj.capacity;
        this->a = new T[this->capacity];
        this->n = obj.n;
        for (int i = 0; i < obj.n; ++i)
            this->a[i] = obj.a[i];
    }

  
    ~ArrayList() {
        delete[] a;
        a = nullptr;
    }

   
    ArrayList<T>& operator=(const ArrayList<T>& obj) {
        if (this == &obj) return *this;

        delete[] a;

        this->capacity = obj.capacity;
        this->a = new T[this->capacity];
        this->n = obj.n;
        for (int i = 0; i < obj.n; ++i)
            this->a[i] = obj.a[i];
        return *this;
    }

   
    virtual bool add(const T& item);

   
    virtual bool remove(const T& item) {
        if (this->empty()) return false;
        int pos = find(item);
        if (pos == -1) return false;

        for (int i = pos; i < this->n - 1; i++)
            a[i] = a[i + 1];

        --this->n;
        return true;
    }

  
    virtual bool update(const T& newitem, int pos) {
        if (pos < 0 || pos >= this->n) return false;
        this->a[pos] = newitem;
        return true;
    }

 
    virtual int find(const T& item) const {
        if (this->empty()) return -1;
        for (int i = 0; i < this->n; ++i) {
            if (a[i] == item)
                return i;
        }
        return -1;
    }

   
    virtual void clearAll() {
        this->n = 0;
    }

   
    T& get(int index) {
        if (index < 0 || index >= this->n)
            throw std::out_of_range("Index out of range");
        return a[index];
    }

    const T& get(int index) const {
        if (index < 0 || index >= this->n)
            throw std::out_of_range("Index out of range");
        return a[index];
    }

   
    T& operator[](int index) { return get(index); }
    const T& operator[](int index) const { return get(index); }
};

//=================================//
//Implementation of add & resize   //
//=================================//

template<typename T>
bool ArrayList<T>::add(const T& item) {
    if (this->size() >= capacity)
        resize(capacity);

    
    this->a[this->n] = item;
    this->n++;
    return true;
}

template<typename T>
void ArrayList<T>::resize(int newCapacity) {
    capacity += newCapacity;
    T* newArray = new T[capacity];
    for (int i = 0; i < this->n; ++i)
        newArray[i] = this->a[i];
    delete[] this->a;
    this->a = newArray;
}
