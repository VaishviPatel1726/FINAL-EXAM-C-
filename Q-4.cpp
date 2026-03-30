#include<iostream>
using namespace std;

class Device
{
    string brand;
    int power;

public:
    void setData(string b, int p)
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

    virtual float calculateDiscount()
    {
        return 0;   
    }
};

class Laptop : public Device
{
public:
    float calculateDiscount()
    {
        return getPower() * 0.1; 
    }
};

class Smartphone : public Device
{
public:
    float calculateDiscount()
    {
        return getPower() * 0.05;  
    }
};

int main()
{
    Laptop l;
    Smartphone s;

    l.setData("Dell", 70);
    s.setData("Oppo", 30);

    Device *arr[2];

    arr[0] = &l;
    arr[1] = &s;

    for(int i=0; i<2; i++)
    {
        cout << "Brand: " << arr[i]->getBrand() << endl;
        cout << "Discount: " << arr[i]->calculateDiscount() << endl;
        cout << endl;
    }

    return 0;
}