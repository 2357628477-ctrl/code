#include <bits/stdc++.h>
using namespace std;

class animal
{
private:
    int num;
    string name;

public:
    animal(int n, string n_name) : num(n), name(n_name) {}
    int getnum()
    {
        return num;
    }
    string getname()
    {
        return name;
    }

    virtual void eat() = 0;
};

class Dog : public animal
{
public:
    Dog(int n, string n_name) : animal(n, n_name) {}
    void eat()
    {
        cout << getnum() << "ºÅ" << getname() << "¿Ð¹ÇÍ·" << endl;
    }
};

class Cat : public animal
{
public:
    Cat(int n, string n_name) : animal(n, n_name) {}
    void eat()
    {
        cout << getnum() << "ºÅ" << getname() << "³ÔÐ¡Óã" << endl;
    }
};

int main()
{
    int num;
    string name;
    for (int i = 0; i < 2; i++)
    {
        cin >> num >> name;
        if (i == 0)
        {
            Dog dog(num, name);
            dog.eat();
        }
        else
        {
            Cat cat(num, name);
            cat.eat();
        }
    }
        return 0;
}