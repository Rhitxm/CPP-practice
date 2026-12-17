//the child class is displayed only when virtual functions are called
//code without virtual function
class Animal {
  public:
    void animalSound() {
      cout << "The animal makes a sound\n";
    }
};

class Dog : public Animal {
  public:
    void animalSound() {
      cout << "The dog says: bow wow\n";
    }
};
int main() {
  Dog myDog;
  Animal* a = &myDog;  // A pointer to the base class (Animal), pointing to a Dog
  a->animalSound();    // animalSound() is not virtual, so this calls Animal's version
  return 0;
}
//OUTPUT
//The animal makes a sound
//when virtual function is not made, even though the child class is called, the parent class is displayed


//same code using virtual function
class Animal {
  public:
    virtual void animalSound() {
      cout << "The animal makes a sound\n";
    }
};

class Dog : public Animal {
  public:
    void animalSound() override {
      cout << "The dog says: bow wow\n";
    }
};

int main() {
  Dog myDog;
  Animal* a = &myDog;
  a->animalSound();  // The dog says: bow wow
  return 0;
}
//OUTPUT
//The dog says: bow wow
//since virtual function is called, the child class is displyed
