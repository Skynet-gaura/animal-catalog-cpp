#include <iostream>
#include <string>

using namespace std;

class Animal {
protected:
	string name;
	int age;
public:
	Animal(const string& name, int age) {
		this->name = name;
		this->age = age;
	}
	void makeSound() {
		cout << "The animal makes a sound: ";
	}
	void getInfo() {
		cout << "Name: " << name << endl;
		cout << "Age: " << age << " years" << endl;
	}
};

class Dog : public Animal {
private:
	string dogSound = "Woof-woof";
	string breed;
public:
	Dog(string name, int age, string breed) : Animal(name, age) {
		this->breed = breed;
	}
	void makeSound() {
		Animal::makeSound();
		cout << dogSound << endl << endl;
	}
	void getInfo() {
		Animal::getInfo();
		cout << "Breed: " << breed << endl;
	}
};

class Bird : public Animal {
private:
	string birdSound = "Tweet-tweet";
	string species;
public:
	Bird(string name, int age, string species) : Animal(name,age) {
		this->species = species;
	}
	void makeSound() {
		Animal::makeSound();
		cout << birdSound << endl << endl;
	}
	void getInfo() {
		Animal::getInfo();
		cout << "Species: " << species << endl;
	}
};

class Cat : public Animal {
private:
	string catSound = "Meow-meow";
	string breed;
public:
	Cat(string name, int age, string breed) : Animal(name, age) {
		this->breed = breed;
	}
	void makeSound() {
		Animal::makeSound();
		cout << catSound << endl << endl;
	}
	void getInfo() {
		Animal::getInfo();
		cout << "Breed: " << breed << endl;
	}
};

int main() {

	Dog dog("Rex", 3, "poodle");
	dog.getInfo();
    dog.makeSound();

	Bird bird("Snowflake", 5, "budgie");
	bird.getInfo();
	bird.makeSound();

	Cat cat("Tom", 2, "persian cat");
	cat.getInfo();
	cat.makeSound();

	return 0;
}
