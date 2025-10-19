#pragma once
#include "ClassMonstr.h"

/*
    ПРОИЗВОДНЫЙ КЛАСС FireMonstr
    --------------------------------
    Наследует класс Monstr и добавляет новое свойство — firePower.
    Переопределяет методы attack() и print().

    ЗАДАНИЕ:
    ---------
    Реализовать все методы, помеченные как // TODO
    Использовать переопределение (override)
    Добавить метод FireBlast(), который наносит двойной урон
*/

class FireMonstr : public Monstr {
private:
    int firePower; // сила огня

public:
    // TODO: объявить конструкторы (по умолчанию и с параметрами)
    // Конструктор по умолчанию использует конструктор базового класса по умолчанию
    // и инициализирует firePower нулём
    // Конструктор с параметрами принимает имя, здоровье, силу атаки и силу огня
    // и инициализирует все свойства

    // TODO: объявить сеттер и геттер для firePower
    void SetFirePower(int f);
    int GetFirePower() const;

    // TODO: переопределить метод attack()
    void attack(Monstr& target) override;

    // TODO: переопределить метод print()
    void print() const override;

    // TODO: добавить метод FireBlast(Monstr& target)
    void FireBlast(Monstr& target);
};
