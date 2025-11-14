#include <iostream>
#include <vector>

using namespace std;

class Ticket {
    int seatNumber;
public:
    Ticket(int seat) : seatNumber(seat) {};
    int GetSeatNumber() const { return seatNumber; }
    Ticket& SetSeatNumber(int n) {
		seatNumber = n;
        return *this;
    }
};

class CoffeMachine {
    int cup;
public:
    explicit CoffeMachine(int c) : cup(c) {};
    int GetNumCup() const { return cup; }
};

class Car {
    double speed;
public:
    explicit Car(double s) : speed(s) {};
    double GetSpeed() const { return speed; }
};

class PhoneNumber {
    string number;
public:
    explicit PhoneNumber(string s) : number(s) {};
    string GetNumber() const { return number; }
};

class Clock {
    int hour, minute;
public:
    Clock(int h, int m) {
        try {
            if (h > 24 or h < 0 or m > 60 or m < 0) {
                throw invalid_argument("Invalid time");
            }
        }
        catch (const invalid_argument& e) {
            hour = 0;
            minute = 0;
            cout << e.what() << endl;
        }
    };
    void getTime() const{
		cout << hour << ":" << minute << endl;
    }
};

class TV {
    int volume;
public:
    TV(int v) : volume(v) {};
    int GetVolume() const { return volume; }
    TV& SetVolume(int v) {
        volume = v;
        return *this;
    }
};

class Book {
	string title;
public:
    Book(string t) : title(t) {};
	string GetTitle() const { return title; }
};

class Library {
private:
	vector<Book> books;
public:
	Library(const vector<Book>& nbooks) : books(nbooks) {};
	int getBookCount() const { return books.size(); }
};

class Items {
    string title;
public:
    Items(string t) : title(t) {};
    string GetTitle() const { return title; }
};

class Cart {
private:
    vector<Items> items;
public:
    Cart(const vector<Items>& nitems) : items(nitems) {};
    int getItemCount() const { return items.size(); }
};

class Movie {
private:
    string title;
    double rating;
public:
	Movie(string t, double r) : title(t), rating(r) {};
    string GetTitle() const { return title; }
    double GetRating() const { return rating; }
};

class ATM {
    int balance;
public:
    ATM(int b) : balance(b) {};
    int GetBalance() const { return balance; }
    ATM& WithdrawMoney(int w) {
        balance = balance - w;
        return *this;
    }
};

class Animal {
    string name;
    int age;
public:
    Animal(string n, int a) : name(n), age(a) {};
    Animal& SetAge(int a) {
        age = a;
        return *this;
	}
    string GetName() const { return name; }
	int GetAge() const { return age; }
};

class Zoo {
private:
    vector < Animal > Animals;
public:
    Zoo(const vector<Animal>& nanimals) : Animals(nanimals) {};
    int getAnimalCount() const { return Animals.size(); }
};

class Student {
    string name;
    int age;
public:
    Student(string n, int a) : name(n), age(a) {};
    Student& SetAge(int a) {
        age = a;
        return *this;
    }
    string GetName() const { return name; }
    int GetAge() const { return age; }
};

class University {
private:
    vector < Student > Students;
public:
    University(const vector<Student>& nStudent) : Students(nStudent) {};
    int getStudentsCount() const { return Students.size(); }
};

class Photo {
    string title, description;
public:
    Photo(string t, string d) : title(t), description(d) {};
    string GetTitle() const { return title; }
    string GetDesc() const { return description; }
};

class Album {
private:
    vector < Photo > Photos;
public:
    Album(const vector<Photo>& nPhotos) : Photos(nPhotos) {};
    int getPhotoCount() const { return Photos.size(); }
};

class ShoppingList {
private:
    vector<Items> items;
public:
    ShoppingList(const vector<Items>& nitems) : items(nitems) {};
    void ShowItems() const {
        for (const auto& item : items) {
            cout << item.GetTitle() << endl;
        }
	}
};

class distanceToOrigin {
private:
    double x, y;
public:
    distanceToOrigin(double nx, double ny) : x(nx), y(ny) {};
    double GetY() const { return y; }
    double GetX() const { return x; }
    distanceToOrigin& SetX(double nx) {
        x = nx;
        return *this;
	}
    distanceToOrigin& SetY(double ny) {
        y = ny;
        return *this;
	}
};

class Account {
    string numberOfAccount;
	double balance;
public:
    Account(string n, double b) : numberOfAccount(n), balance(b) {};
    string GetNumberOfAccount() const { return numberOfAccount; }
	double GetBalance() const { return balance; }
};

class Bank {
private:
    vector<Account> accounts;
public:
    Bank(const vector<Account>& naccounts) : accounts(naccounts) {};
    double getTotalBalance() const {
		double result = 0;
        for (const auto& account : accounts) {
			result = result + account.GetBalance();
        }
		return result;
    }
};