#include <iostream>
using namespace std;

// Task 1: Implement Shape Class + Tracing (Lecture 12)

class Shape {
protected:
    int dim1;
    int dim2;

public:
    Shape() {
        dim1 = 0;
        dim2 = 0;
        cout << "Shape Default Constructor\n";
    }

    Shape(int m) {
        dim1 = m;
        dim2 = m;
        cout << "Shape 1-Param Constructor\n";
    }

    Shape(int m, int n) {
        dim1 = m;
        dim2 = n;
        cout << "Shape 2-Param Constructor\n";
    }

    void setDim1(int m) {
        dim1 = m;
        cout << "Shape::setDim1 called\n";
    }

    void setDim2(int n) {
        dim2 = n;
        cout << "Shape::setDim2 called\n";
    }

    int getDim1() {
        return dim1;
    }

    int getDim2() {
        return dim2;
    }

    virtual float Area() {
        return 0;
    }

    // Extra method added
    virtual float Perimeter() {
        return 0;
    }
};

class Circle : public Shape {
public:
    Circle() {
        cout << "Circle Default Constructor\n";
    }

    Circle(int r) : Shape(r) {
        cout << "Circle 1-Param Constructor\n";
    }

    float Area() {
        return 3.14 * dim1 * dim2;
    }

    float Perimeter() {
        return 2 * 3.14 * dim1;
    }
};

class Rectangle : public Shape {
public:
    Rectangle() {
        cout << "Rectangle Default Constructor\n";
    }

    Rectangle(int l, int w) : Shape(l, w) {
        cout << "Rectangle 2-Param Constructor\n";
    }

    float Area() {
        return 1.0 * dim1 * dim2;
    }

    float Perimeter() {
        return 2.0 * (dim1 + dim2);
    }
};

class Triangle : public Shape {
public:
    Triangle() {
        cout << "Triangle Default Constructor\n";
    }

    Triangle(int b, int h) : Shape(b, h) {
        cout << "Triangle 2-Param Constructor\n";
    }

    float Area() {
        return 0.5 * dim1 * dim2;
    }
};

class Square : public Rectangle {
public:
    Square() {
        cout << "Square Default Constructor\n";
    }

    Square(int s) : Rectangle(s, s) {
        cout << "Square 1-Param Constructor\n";
    }
};

int main() {
    // Put a Breakpoint here and use Step Into (F11) to trace:
    cout << "--- Creating Circle c(7) ---\n";
    Circle c(7);
    cout << "Circle Area = " << c.Area() << endl;
    cout << "Circle Perimeter = " << c.Perimeter() << endl;

    cout << "\n--- Modifying Circle dim1 using Base setDim1 ---\n";
    c.setDim1(10);
    c.setDim2(10);
    cout << "New Circle Area = " << c.Area() << endl;

    cout << "\n--- Creating Square s(5) ---\n";
    Square s(5);
    cout << "Square Area = " << s.Area() << endl;

    return 0;
}
