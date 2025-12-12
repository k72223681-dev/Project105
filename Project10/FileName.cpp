#include <iostream>
#include <vector>
using namespace std;

class Point {
    int x, y;
public:
    Point() { x = y = 0; }
    Point(int a, int b) { x = a; y = b; }
    void Print() {
        cout << "X: " << x << "\tY: " << y << endl;
    }

    friend ostream& operator<<(ostream& os, Point obj);

    bool operator>(int a) {
        return (x > a && y > a);
    }

    Point& operator+=(int a) {
        x += a;
        y += a;
        return *this;
    }
    Point& operator++() {
        x++;
        y++;
        return *this;
    }
    Point operator++(int) {
        Point temp = *this;
        x++;
        y++;
        return temp;
    }
};
ostream& operator<<(ostream& os, Point obj) {
    os << "X: " << obj.x << "\tY: " << obj.y << endl;
    return os;
}

int main() {
    setlocale(0, "ru");

    vector<Point> arr;
    arr.push_back(Point(1, 2));
    arr.push_back(Point(-3, -4));
    arr.push_back(Point(5, 3));
    arr.push_back(Point(10, 20));
    arr.push_back(Point(-1, 5));

    cout << "Изначальные точки:\n";
    for (auto ptr = arr.begin(); ptr != arr.end(); ptr++) {
        cout << *ptr;
    }
    cout << endl;

    arr.push_back(Point(12, 455));
    cout << "После добавления Point(12, 455):\n";
    for (auto ptr = arr.begin(); ptr != arr.end(); ptr++) {
        cout << *ptr;
    }
    cout << endl;

    cout << "Проверка на > 0:\n";
    for (auto ptr = arr.begin(); ptr != arr.end(); ptr++) {
        if (*ptr > 0) {
            cout << "Координаты больше 0\n";
        }
        else {
            cout << "Координаты не больше 0\n";
        }
    }
    cout << endl;
    for (auto ptr = arr.begin(); ptr != arr.end(); ptr++) {
        *ptr += 10;
    }

    cout << "После += 10:\n";
    for (auto ptr = arr.begin(); ptr != arr.end(); ptr++) {
        cout << *ptr;
    }
    cout << endl;
    for (auto ptr = arr.begin(); ptr != arr.end(); ptr++) {
        ++(*ptr);
    }

    cout << "После ++:\n";
    for (auto ptr = arr.begin(); ptr != arr.end(); ptr++) {
        cout << *ptr;
    }
    cout << endl;

    return 0;
}
