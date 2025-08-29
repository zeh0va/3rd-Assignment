#pragma once
#include <iostream>
#include <string>
using namespace std;

class Item
{
private:
    string name_;
    int price_;

public:
    // 기본 생성자
    Item()
    {
        name_ = "";
        price_ = 0;
    }

    // 매개변수가 있는 생성자
    Item(string name, int price)
    {
        name_ = name;
        price_ = price;
    }

    // 정보를 출력하는 멤버 함수
    void PrintInfo() const
    {
        cout << "[이름: " << name_ << ", 가격: " << price_ << "G]" << endl;
    }

    int GetPrice() const
    {
        return price_;
    }

    // 이름을 반환하는 getter 추가
    string GetName() const
    {
        return name_;
    }
};
