#include<iostream>
using namespace std;

class Animal
{
public:
    virtual void makeSound() = 0;
    virtual void move() = 0;
};

class Lion : public Animal
{
public:
    void makeSound()
    {
        cout << "Roar" << endl;
    }

    void move()
    {
        cout << "Runs on land" << endl;
    }
};

class Fish : public Animal
{
public:
    void makeSound()
    {
        cout << "No loud sound" << endl;
    }

    void move()
    {
        cout << "Swims in water" << endl;
    }
};

int main()
{
    Lion l;
    Fish f;

    Animal *arr[2];

    arr[0] = &l;
    arr[1] = &f;

    for(int i=0; i<2; i++)
    {
        arr[i]->makeSound();
        arr[i]->move();
        cout << endl;
    }

    return 0;
}