#include <iostream>
using namespace std;

class Person
{
    char* _name;
    int _age;
    int _id;
public:
    Person(const char* name, int age,
        int id)
        : _name{ name ? new char[strlen(name) + 1] :
        nullptr },
        _age{ age },
        _id{ id }
    {
        if (name)
        {
            strcpy_s(_name, strlen(name) + 1, name);
        }
        std::cout << "Person constructed\n";
    }
    Person() : Person{ nullptr, 0, 0 } {}

    Person(const char* nameP) : Person{ nameP, 0, 0 } {}
    Person(const char* nameP, uint16_t ageP) :
        Person{ nameP, ageP, 0 } {
    }
    ~Person()
    {
        delete[] _name;
        cout << "Person destructed\n";
    }
    void print()
    {
        if (_name)
        {
            cout << "Name: " << _name << '\n'
                << "Age: " << _age << '\n'
                << "SocialID: " << _id
                << '\n';
        }
        else
        {
            cout << "[empty person]" << '\n';
        }
    }
};




int main()
{
    Person nobody;
    nobody.print();
    Person person1{ "Petro Petrenko" };
    person1.print();
    Person person2{ "Ivan Ivanenko", 25 };
    person2.print();
    Person person3{ "Pavlo Pavlenko", 42, 123456789 };
	person3.print();
}


