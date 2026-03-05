#include <iostream>
#include <fstream>
using namespace std;

class Point {
private:
    double x;
    double y;
    double z;

public:
    Point(double x = 0, double y = 0, double z = 0) {
        this->x = x;
        this->y = y;
        this->z = z;
    }

    void Input() {
        cout << "Введіть x: ";
        cin >> x;
        cout << "Введіть y: ";
        cin >> y;
        cout << "Введіть z: ";
        cin >> z;
    }

    void Show() {
        cout << "Точка: (" << x << ", " << y << ", " << z << ")" << endl;
    }

    // Аксесори (get)
    double GetX() { return x; }
    double GetY() { return y; }
    double GetZ() { return z; }

    void SetX(double x) { this->x = x; }
    void SetY(double y) { this->y = y; }
    void SetZ(double z) { this->z = z; }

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

int main() {
    Point p;

    p.Input();
    p.Show();

    p.SaveToFile("point.txt");

    Point p2;
    p2.LoadFromFile("point.txt");

    cout << "Дані з файлу:" << endl;
    p2.Show();

}