#include <iostream>
using namespace std;

class Bird
{
public:
  virtual void eat() = 0;
  virtual ~Bird() = default;
};

// LSP: a subtype should work anywhere its parent type is expected.
class Flyable
{
public:
  virtual void fly() = 0;
  virtual ~Flyable() = default;
};

class Duck : public Bird, public Flyable
{
public:
  void fly() override
  {
    cout << "Duck is flying!" << endl;
  }

  void eat() override
  {
    cout << "Duck is eating!" << endl;
  }
};

class Ostrich : public Bird
{
public:
  void eat() override
  {
    cout << "Ostrich is eating!" << endl;
  }
};

int main()
{
  Duck duck;
  duck.fly();

  Ostrich ostrich;
  ostrich.eat();

  return 0;
}