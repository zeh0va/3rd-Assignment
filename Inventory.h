// Inventory.h 파일에 추가 또는 수정
#pragma once
#include <vector>
#include <string>
#include <iostream>

template <typename T>
class Inventory {
private:
    std::vector<T> items;
    size_t capacity;
public:
    Inventory(size_t cap) : capacity(cap) {}

    void AddItem(const T& item) {
        if (items.size() < capacity) {
            items.push_back(item);
        } else {
            std::cout << "꽉 찼습니다!" << std::endl;
        }
    }

    void RemoveItem(const std::string& name) {
        for (auto it = items.begin(); it != items.end(); ++it) {
            if (it->GetName() == name) {
                items.erase(it);
                break;
            }
        }
    }

    void RemoveLastItem() {
        if (!items.empty()) {
            items.pop_back();
        }
    }

    void PrintAllItems() const {
        for (const auto& item : items) {
            std::cout << item.GetName() << " (수량: " << item.GetCount() << ")" << std::endl;
        }
    }

    // ShowInventory 함수 추가
    void ShowInventory() const {
        PrintAllItems();
    }
};