#include <iostream>
#include <vector>
using namespace std;

class Lesson {
public:
    int id;
    string name;

    Lesson(int id, string name) {
        this->id = id;
        this->name = name;
    }
};

class Exam {
public:
    int id;
    Lesson lesson;
    int point;

    Exam(int id, Lesson lesson, int point)
        : lesson(lesson) {
        this->id = id;
        this->point = point;
    }
};

class BankCard {
public:
    int id;
    string long_code;
    string password;
    double balance;
    int expired_month;
    int expired_year;

    BankCard(int id, string code, string pass, double bal,
        int month, int year) {
        this->id = id;
        long_code = code;
        password = pass;
        balance = bal;
        expired_month = month;
        expired_year = year;
    }
};

class Student {
public:
    int id;
    string name;
    string surname;
    string speciality;
    double score;
    double money;
    BankCard card;
    vector<Exam> exams;

    Student(int id, string name, string surname,
        string speciality, double score,
        double money, BankCard card)
        : card(card) {
        this->id = id;
        this->name = name;
        this->surname = surname;
        this->speciality = speciality;
        this->score = score;
        this->money = money;
    }

    void showBalance() {
        cout << "Balance: " << card.balance << endl;
    }
};

class Group {
public:
    int id;
    string name;
    vector<Student> students;
    vector<Lesson> lessons;

    Group(int id, string name) {
        this->id = id;
        this->name = name;
    }
};

class Teacher {
public:
    int id;
    string name;
    string surname;
    int age;
    string department;
    double salary;
    BankCard card;
    vector<Group> groups;

    Teacher(int id, string name, string surname,
        int age, string department,
        double salary, BankCard card)
        : card(card) {
        this->id = id;
        this->name = name;
        this->surname = surname;
        this->age = age;
        this->department = department;
        this->salary = salary;
        this->card = card;
    }
};

class Bank {
public:
    int id;
    vector<BankCard> bankCards;
};

class University {
public:
    int id;
    string name;
    vector<Teacher> teachers;
    vector<Student> students;

    University(int id, string name) {
        this->id = id;
        this->name = name;
    }

    double getUniversityScore() {
        double sum = 0;

        for (auto s : students)
            sum += s.score;

        if (students.size() == 0)
            return 0;

        return sum / students.size();
    }

    void showAllStudents() {
        for (auto s : students) {
            cout << s.name << " " << s.surname << endl;
        }
    }

    void getPayment() {
        cout << "Students and teachers are paid." << endl;
    }
};

int main() {

    BankCard card1(1, "1111222233334444", "1234", 500, 12, 2028);

    Student st1(1, "Ali", "Mammadov",
        "IT", 90, 100, card1);

    University uni(1, "ADNSU");

    uni.students.push_back(st1);

    uni.showAllStudents();

    cout << "Average score: "
        << uni.getUniversityScore() << endl;

    st1.showBalance();

    return 0;
}