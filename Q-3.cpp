#include<iostream>
using namespace std;

class Device
{
    string brand;
    int power;

public:
    void set(string b, int p)
    {
        brand = b;
        power = p;
    }

    string getBrand()
    {
        return brand;
    }

    int getPower()
    {
        return power;
    }
};

class Laptop : public Device
{
public:
    void display()
    {
        cout << "Laptop: " << getBrand() << endl;
        cout << "Power = " << getPower() << endl;
    }
};

class Smartphone : public Device
{
public:
    void display()
    {
        cout << "Phone: " << getBrand() << endl;
        cout << "Power = " << getPower() << endl;
    }
};

int main()
{
    Laptop l;
    Smartphone s;

    l.set("HP", 60);
    s.set("SMASANG", 20);

    l.display();
    cout << endl;
    s.display();

    return 0;
}