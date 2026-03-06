#include <iostream>
using namespace std;
struct status
{
    int hp;
    int mp;
    int power;
    int armor;
};
class Monster
{
    int hp;
    int power;
    bool alive;
public:
    virtual void Attack(status* n) = 0;
    virtual void Die() = 0;
};
class Goblin
{
    int hp = 100;
    int power = 13;
    bool alive = true;
public:
    void Attack(status* n)
    {
        n->hp -= power;
        cout << endl << "Goblin attacked me! -" << power;
    }
    void Die()
    {
        if (hp = 0)
        {
            
        }
    }
};


class Postion
{
    int healAmount;
    int amount;

public:
    virtual void Used(status* n) = 0;
    virtual void Add() = 0; //levelup 에서 사용
};
class HpPostion : public Postion
{
    int healAmount = 50;
    int amount = 5;
public:
    void Used(status* n) // HpPostion potion
    {
        if (amount != 0)
        {
            n->hp += healAmount;
            amount -= 1;
            cout << endl << "HpPotion used !!! HpPotion Remaining:" << amount;
        }
        else
        {
            cout << endl << "You used up all your HpPotion!! ";
            return;
        }
    }
    void Add()
    {
        amount += 1;
    }
};
class MpPostion : public Postion
{
    int healAmount = 10;
    int amount = 5;
public:
    void Used(status* n)
    {
        if (amount != 0)
        {
            n->mp += healAmount;
            amount -= 1;
            cout << endl << "MpPotion used !!! MpPotion Remaining:" << amount;
        }
        else
        {
            cout << endl << "You used up all your MpPotion!! ";
            return;
        }
    }
    void Add()
    {
        amount += 1;
    }
};
void DoublePower(status* n)
{
    n->power *= 2;
    cout << endl << "Power has doubled!!";
}
void DoubleArmor(status* n)
{
    n->armor *= 2;
    cout << endl << "Armor has doubled!!";
}
void LevelUp(HpPostion& a,MpPostion& b)
{
    a.Add();
    b.Add();
    cout << endl << "Level Up!!! Hp,Mp potions +1";
}




int main()
{
    status* menu = new status;
    Goblin GoblinWave1[3]; //고블린 3 마리 생성

    HpPostion Hpotion; //포션 생성
    MpPostion Mpotion;
    
    cout << "hp:";
    cin >> menu ->hp;
    if ((*menu).hp <= 50) // ==menu -> hp <=50
    {
        while (menu->hp <= 50)
        {
            cout << endl << "wrong status hp and mp must be over 50" << endl << "hp:";
            cin >> menu->hp;
        }
      
    }
    cout << endl << "mp:";
    cin >> menu->mp;
    if ((*menu).mp <= 50) // ==menu -> mp <=50
    {
        while (menu->mp <= 50)
        {
            cout << endl << "wrong status hp and mp must be over 50" << endl << "mp:";
            cin >> menu->mp;
        }
    }
    cout << endl << "power:";
    cin >> menu->power;
    if ((*menu).power <= 0) // ==menu -> power <=0
    {
        while (menu->power <= 0)
        {
            cout << endl << "wrong status power and armor must be over 0" << endl << "power:";
            cin >> menu->power;
        }
    }
    cout << endl << "armor:";
    cin >> menu->armor;
    if ((*menu).armor <= 0) // ==menu -> armor <=0
    {
        while (menu->armor <= 0)
        {
            cout << endl << "wrong status power and armor must be over 0" << endl << "armor:";
            cin >> menu->armor;
        }
    }
    int a = 0;
    while (true)
    {
        cout << endl << "1. Hp / 2. MP UP / 3.power up / 4. armor up / 5. ststus 6. Level up / 0. GameStart!!" << endl << "answer:";
        cin >> a;
        if (a == 1)
        {
            Hpotion.Used(menu);
        }
        if (a == 2)
        {
            Mpotion.Used(menu);
        }
        if (a == 3)
        {
            DoublePower(menu);
        }
        if (a == 4)
        {
            DoubleArmor(menu);
        }
        if (a == 5)
        {
            cout << endl << "HP:" << menu->hp;
            cout << " " << "MP:" << menu->mp;
            cout << " " << "Power:" << menu->power;
            cout << " " << "Armor:" << menu->armor;
        }
        if (a == 6)
        {
            LevelUp(Hpotion, Mpotion);
        }
        if (a == 0)
        {
            break;
        }


    }





    delete menu;
    menu = nullptr;

    return 0;

}
