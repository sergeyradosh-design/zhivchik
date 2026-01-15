// zhivchik.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cstring>

using namespace std;
//1)

//class Student {
//protected:
//    char* name;
//    int age;
//    char* faculty;
//public:
//    Student(const char* n = "", int a = 0, const char* f = "") {
//        name = new char[strlen(n) + 1];
//        strcpy(name, n);
//        age = a;
//        faculty = new char[strlen(f) + 1];
//        strcpy(faculty, f);
//    }
//    virtual void Show() const {
//        cout << "Student: " << name << ", Age: " << age << ", Faculty: " << faculty << endl;
//    }
//    virtual ~Student() {
//        delete[] name;
//        delete[] faculty;
//    }
//};
//class Aspirant : public Student {
//    char* topic;
//public:
//    Aspirant(const char* n, int a, const char* f, const char* t)
//        : Student(n, a, f) {
//        topic = new char[strlen(t) + 1];
//        strcpy(topic, t);
//    }
//    void Show() const override {
//        cout << "Aspirant: " << name << ", Topic: " << topic << endl;
//    }
//    ~Aspirant() {
//        delete[] topic;
//    }
//};

//2)

//class Passport {
//protected:
//    char* fullName;
//    char* birthDate;
//    char* passportNumber;
//public:
//    Passport(const char* fn = "", const char* bd = "", const char* pn = "") {
//        fullName = new char[strlen(fn) + 1];
//        strcpy(fullName, fn);
//        birthDate = new char[strlen(bd) + 1];
//        strcpy(birthDate, bd);
//        passportNumber = new char[strlen(pn) + 1];
//        strcpy(passportNumber, pn);
//    }
//    virtual void Show() const {
//        cout << "Passport: " << fullName << ", Birth: " << birthDate << endl;
//    }
//    virtual ~Passport() {
//        delete[] fullName;
//        delete[] birthDate;
//        delete[] passportNumber;
//    }
//};
//class ForeignPassport : public Passport {
//    char* foreignNumber;
//    int visaCount;
//public:
//    ForeignPassport(const char* fn, const char* bd, const char* pn,
//        const char* fpn, int vc)
//        : Passport(fn, bd, pn) {
//        foreignNumber = new char[strlen(fpn) + 1];
//        strcpy(foreignNumber, fpn);
//        visaCount = vc;
//    }
//    void Show() const override {
//        cout << "Foreign Passport: " << fullName
//            << ", Visas: " << visaCount << endl;
//    }
//    ~ForeignPassport() {
//        delete[] foreignNumber;
//    }
//};

//3)

//class Transport {
//public:
//    virtual double Time(int distance) const = 0;
//    virtual double Cost(int distance) const = 0;
//    virtual ~Transport() {}
//};
//class Car : public Transport {
//public:
//    double Time(int distance) const override {
//        return distance / 60.0;
//    }
//    double Cost(int distance) const override {
//        return distance * 2.5;
//    }
//};
//class Bicycle : public Transport {
//public:
//    double Time(int distance) const override {
//        return distance / 15.0;
//    }
//    double Cost(int distance) const override {
//        return 0;
//    }
//};
//class Cart : public Transport {
//public:
//    double Time(int distance) const override {
//        return distance / 5.0;
//    }
//
//    double Cost(int distance) const override {
//        return distance * 0.5;
//    }
//};


//MAIN
int main() {

    cout << "=== Students ===\n";
    Student s("Ivan", 19, "IT");
    Aspirant a("Oleh", 24, "Math", "AI Research");
    s.Show();
    a.Show();
    cout << "\n=== Passports ===\n";
    Passport p("Petro Ivanov", "01.01.2000", "AB123456");
    ForeignPassport fp("Petro Ivanov", "01.01.2000", "AB123456", "FP987654", 3);
    p.Show();
    fp.Show();
    cout << "\n=== Transport ===\n";
    Transport* t[3];
    t[0] = new Car();
    t[1] = new Bicycle();
    t[2] = new Cart();
    int distance = 120;
    for (int i = 0; i < 3; i++) {
        cout << "Time: " << t[i]->Time(distance)
            << " Cost: " << t[i]->Cost(distance) << endl;
        delete t[i];
    }
    return 0;
}


// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
