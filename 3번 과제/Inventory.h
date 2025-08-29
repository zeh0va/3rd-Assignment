#pragma once
#include <iostream>
#include <algorithm>
#include <vector>
#include "Item.h"
using namespace std;

template <typename T>
class Inventory
{
private:
    T* pItems_;      // 동적 배열
    int capacity_;   // 최대 용량
    int size_;       // 현재 아이템 개수

public:
    // 생성자
    Inventory(int capacity = 10)
    {
        if (capacity <= 0)
            capacity = 1;

        pItems_ = new T[capacity];
        capacity_ = capacity;
        size_ = 0;
    }

    // 복사 생성자 (깊은 복사)
    Inventory(const Inventory<T>& other)
    {
        Assign(other);
        cout << "인벤토리 복사 완료" << endl;
    }

    // 소멸자
    ~Inventory()
    {
        delete[] pItems_;
        pItems_ = nullptr;
    }

private:
    // 깊은 복사를 위한 함수
    void Assign(const Inventory<T>& other)
    {
        pItems_ = new T[other.capacity_];
        capacity_ = other.capacity_;
        size_ = other.size_;

        for (int i = 0; i < size_; ++i)
        {
            pItems_[i] = other.pItems_[i];
        }
    }

public:
    // 아이템 추가
    void AddItem(const T& item)
    {
        if (size_ >= capacity_)
        {
            cout << "인벤토리가 꽉 찼습니다!" << endl;
            return;
        }
        pItems_[size_] = item;
        ++size_;
    }

    // 마지막 아이템 제거
    void RemoveLastItem()
    {
        if (size_ <= 0)
        {
            cout << "인벤토리가 비어있습니다." << endl;
            return;
        }
        --size_;
    }

    // 현재 아이템 개수 반환
    int GetSize() const
    {
        return size_;
    }

    // 최대 용량 반환
    int GetCapacity() const
    {
        return capacity_;
    }

    // 모든 아이템 출력
    void PrintAllItems() const
    {
        if (size_ <= 0)
        {
            cout << "(비어있음)" << endl;
            return;
        }

        for (int i = 0; i < size_; i++)
        {
            pItems_[i].PrintInfo();
        }
    }

    // 인벤토리 보여주기
    void ShowInventory() const {
        PrintAllItems();
    }

    // 아이템 이름으로 제거
    void RemoveItem(const std::string& itemName)
    {
        int idxToRemove = -1;

        for (int i = 0; i < size_; ++i)
        {
            if (pItems_[i].GetName() == itemName)
            {
                idxToRemove = i;
                break;
            }
        }

        if (idxToRemove == -1)
        {
            cout << "해당 이름의 아이템이 없습니다: " << itemName << endl;
            return;
        }

        for (int i = idxToRemove; i < size_ - 1; ++i)
        {
            pItems_[i] = pItems_[i + 1];
        }

        --size_;
        cout << itemName << " 아이템이 제거되었습니다." << endl;
    }
};
