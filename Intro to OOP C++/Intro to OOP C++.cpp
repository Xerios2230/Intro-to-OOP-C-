#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Point {
private:
    double x, y, z;

public:
    void Input() {
        cout << "Введіть координати точки\n";
        cout << "x: ";
        cin >> x;
        cout << "y: ";
        cin >> y;
        cout << "z: ";
        cin >> z;
    }

    void Show() {
        cout << "Точка: (" << x << ", " << y << ", " << z << ")" << endl;
    }

    double GetX() { return x; }
    double GetY() { return y; }
    double GetZ() { return z; }

    void SetX(double value) { x = value; }
    void SetY(double value) { y = value; }
    void SetZ(double value) { z = value; }

    void SaveToFile(string filename) {
        ofstream file(filename);
        if (file.is_open()) {
            file << x << " " << y << " " << z;
            file.close();
        }
    }

    void LoadFromFile(string filename) {
        ifstream file(filename);
        if (file.is_open()) {
            file >> x >> y >> z;
            file.close();
        }
    }
};

class Student {
private:
    string pib;
    string birthDate;
    string phone;
    string city;
    string country;
    string university;
    string universityCity;
    string universityCountry;
    string group;

public:
    void Input() {
        cin.ignore();

        cout << "\nВведіть ПІБ: ";
        getline(cin, pib);

        cout << "Дата народження: ";
        getline(cin, birthDate);

        cout << "Телефон: ";
        getline(cin, phone);

        cout << "Місто: ";
        getline(cin, city);

        cout << "Країна: ";
        getline(cin, country);

        cout << "Навчальний заклад: ";
        getline(cin, university);

        cout << "Місто навчального закладу: ";
        getline(cin, universityCity);

        cout << "Країна навчального закладу: ";
        getline(cin, universityCountry);

        cout << "Група: ";
        getline(cin, group);
    }

    void Show() {
        cout << "\nІнформація про студента:\n";
        cout << "ПІБ: " << pib << endl;
        cout << "Дата народження: " << birthDate << endl;
        cout << "Телефон: " << phone << endl;
        cout << "Місто: " << city << endl;
        cout << "Країна: " << country << endl;
        cout << "Навчальний заклад: " << university << endl;
        cout << "Місто закладу: " << universityCity << endl;
        cout << "Країна закладу: " << universityCountry << endl;
        cout << "Група: " << group << endl;
    }

    string GetPIB() { return pib; }
    string GetPhone() { return phone; }
    string GetGroup() { return group; }

    void SetPhone(string p) { phone = p; }
    void SetGroup(string g) { group = g; }
};

int main() {

    Point p;
    p.Input();
    p.Show();

    p.SaveToFile("point.txt");

    Point p2;
    p2.LoadFromFile("point.txt");

    cout << "Дані точки з файлу:\n";
    p2.Show();


    Student s;
    s.Input();
    s.Show();

}
