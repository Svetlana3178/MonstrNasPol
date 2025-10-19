#pragma once
#include <string>
#include <iostream>
using namespace std;

/*
    БАЗОВЫЙ КЛАСС Monstr
    ---------------------
    Цель: показать принципы инкапсуляции и служить основой
    для дальнейшего наследования (FireMonstr).

    Методы:
    - конструкторы (по умолчанию и с параметрами)
    - геттеры/сеттеры
    - виртуальные методы attack() и print()
*/

class Monstr {
protected:
    string name;
    int health;
    int ammo;

public:
    // Конструкторы
    Monstr();
    Monstr(string n, int h, int a);

    // Методы доступа
    void SetHealth(int h);
    int GetHealth() const;
    string GetName() const;
    int GetAmmo() const;

    // Виртуальные методы — ключ к полиморфизму
    // они могут быть переопределены в производных классах
    // и вызываются через указатели/ссылки на базовый класс
    virtual void attack(Monstr& target);
    virtual void print() const;

    // Виртуальный метод специальной атаки (по умолчанию монстр не имеет её)
    virtual void specialAttack(Monstr& target);

    // Виртуальный деструктор
    virtual ~Monstr();
};
