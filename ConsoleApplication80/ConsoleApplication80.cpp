#include <iostream>
#include <string>
using namespace std;

class Apet {
protected:
    string name;
    string color;
    int age;
public:
    Apet(string n, string c, int a) : name(n), color(c), age(a) {}
    void ApetInfo() {
        cout << "Name: " << name << ", Color: " << color << ", Age: " << age << endl;
    }
};

class Dog : public Apet {
private:
    string breed;
public:
    Dog(string n, string c, int a, string b) : Apet(n, c, a), breed(b) {}
    void DogInfo() {
        cout << "Dog: " << name << ", Color: " << color << ", Age: " << age
            << ", Breed: " << breed << endl;
    }
};

class Cat : public Apet {
private:
    bool isIndoor;
public:
    Cat(string n, string c, int a, bool indoor) : Apet(n, c, a), isIndoor(indoor) {}
    void CatInfo() {
        cout << "Cat: " << name << ", Color: " << color << ", Age: " << age
            << (isIndoor ? " (Indoor)" : " (Outdoor)") << endl;
    }
};

class Parrot : public Apet {
private:
    string species;
public:
    Parrot(string n, string c, int a, string s) : Apet(n, c, a), species(s) {}
    void ParrotInfo() {
        cout << "Parrot: " << name << ", Color: " << color << ", Age: " << age
            << ", Species: " << species << endl;
    }
};

int main() {
    Dog dog("Bagel", "White", 3, "Pug");
    Cat cat("Eve", "Grey", 2, true);
    Parrot parrot("Kesha", "Green", 5, "Ara");

    dog.DogInfo();
    cat.CatInfo();
    parrot.ParrotInfo();

    return 0;
}
