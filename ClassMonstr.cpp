#include "ClassMonstr.h"

// Конструктор по умолчанию
Monstr::Monstr() : name("Безымянный"), health(100), ammo(10) {}

// Конструктор с параметрами
Monstr::Monstr(string n, int h, int a) : name(n), health(h), ammo(a) {}

// Сеттер здоровья
void Monstr::SetHealth(int h) { health = (h < 0) ? 0 : h; }

// Геттеры
int Monstr::GetHealth() const { return health; }
string Monstr::GetName() const { return name; }
int Monstr::GetAmmo() const { return ammo; }

// Виртуальный метод специальной атаки (по умолчанию монстр не имеет её)
void Monstr::specialAttack(Monstr& target) {
    // По умолчанию — нет особой атаки
    cout << name << " не имеет специальной атаки.\n";
}

// Метод атаки
void Monstr::attack(Monstr& target) {
    cout << name << " атакует " << target.name << " на " << ammo << " урона!" << endl;
    target.SetHealth(target.GetHealth() - ammo);

    // TODO: дополнить виртуальный метод attack()
    // методом специальной атаки specialAttack()
    // Специальная атака должна запускаться в 20% случаев
    // Для генерации случайного числа корректно используйте rand() и srand()

    
}

// Метод вывода
void Monstr::print() const {
    cout << "Монстр: " << name << " (Здоровье: " << health << ", Атака: " << ammo << ")" << endl;
}

// Виртуальный деструктор
Monstr::~Monstr() {}
