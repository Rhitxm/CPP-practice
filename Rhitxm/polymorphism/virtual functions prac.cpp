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


