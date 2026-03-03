# pragma once 
# include <iostream>

template<class T>
class myarr
{
private:    
    T* arr;
    int capacity;
    int size;
public:
    myarr(int capacity)
    {
        this->capacity=capacity;
        arr=new T[this->capacity];
        size=0;
    }
    ~myarr()
    {
        if(arr!=nullptr)
        {
            delete[] this->arr;
            arr=nullptr;
        }
    }
    myarr(const myarr&a)
    {
        this->size=a.size;
        this->capacity=a.capacity;
        this->arr=new T[this->capacity];
        for(int i=0;i<capacity;i++)
        {
            arr[i]=a.arr[i];
        }
    }//这样的深拷贝是在初始化的时候用的，所以不用判断是不是为空
    void operator=(const myarr&a)
    {
        if(this->arr!=nullptr)
        {
            delete[] this->arr;
            arr=nullptr;
        }
        this->size=a.size;
        this->capacity=a.capacity;
        this->arr=new T[this->capacity];
        for(int i=0;i<capacity;i++)
        {
            arr[i]=a.arr[i];
        }
    }
    int getsize() {return size;}
    int getcapacity() {return capacity;}
    T& operator[](int index) 
    {
        return this->arr[index];
    }
    void push_back(T a)
    {
        if(size==capacity) return ;
        arr[this->size]=a;
        this->size++;
    }
    void pop_back()
    {
        if(size==0) return ;
        this->size--;
    }
};