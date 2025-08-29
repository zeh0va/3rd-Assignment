#include <iostream>
#include "Item.h"
#include "Inventory.h"

using namespace std;

int main() {
    // 인벤토리 객체 생성 (최대 5칸)
    Inventory<Item> inventory(5);

    // 아이템 생성
    Item sword("Sword", 1);
    Item potion("Health Potion", 3);

    // 아이템 추가
    inventory.AddItem(sword);
    inventory.AddItem(potion);

    // 현재 인벤토리 출력
    cout << "=== 현재 인벤토리 ===" << endl;
    inventory.ShowInventory();

    // 아이템 제거
    inventory.RemoveItem("Sword");

    // 제거 후 다시 출력
    cout << "\n=== Sword 아이템 삭제 후 ===" << endl;
    inventory.ShowInventory();

    // 메모리 누수 감지 코드 (Visual Studio 전용)
    _CrtSetDbgFlag(_CRTDBG_ALLOC_MEM_DF | _CRTDBG_LEAK_CHECK_DF);

    // 용량 5짜리 인벤토리 생성
    Inventory<Item> inv(5);

    inv.AddItem(Item("롱소드", 50));
    inv.AddItem(Item("체력 포션", 32));
    inv.AddItem(Item("마나 포션", 55));
    inv.AddItem(Item("단검", 20));
    inv.AddItem(Item("활", 45));

    // 용량 초과 테스트
    inv.AddItem(Item("방패", 60)); // 꽉 찼습니다! 출력됨

    std::cout << "===== 아이템 목록 =====" << std::endl;
    inv.PrintAllItems();

    inv.RemoveLastItem();

    std::cout << "\n===== 마지막 아이템 제거 후 =====" << std::endl;
    inv.PrintAllItems();

    // 복사 생성 테스트
    Inventory<Item> inv2(inv);
    std::cout << "\n===== 복사된 인벤토리 =====" << std::endl;
    inv2.PrintAllItems();

    return 0;
}
