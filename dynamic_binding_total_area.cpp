#include <iostream>
using namespace std;

// Task 2: Dynamic Binding and Types of Objects (Lecture 12)

class Shape {
protected:
    int dim1;
    int dim2;

public:
    Shape() {
        dim1 = 0;
        dim2 = 0;
    }

    Shape(int m) {
        dim1 = m;
        dim2 = m;
    }

    Shape(int m, int n) {
        dim1 = m;
        dim2 = n;
    }

    void setDim1(int m) { dim1 = m; }
    void setDim2(int n) { dim2 = n; }
    int getDim1() { return dim1; }
    int getDim2() { return dim2; }

    virtual float Area() = 0; // Pure virtual function -> Shape is Abstract
};

class Circle : public Shape {
public:
    Circle() {}
    Circle(int r) : Shape(r) {}

    float Area() {
        return 3.14 * dim1 * dim2;
    }
};

class Rectangle : public Shape {
public:
    Rectangle() {}
    Rectangle(int l, int w) : Shape(l, w) {}

    float Area() {
        return 1.0 * dim1 * dim2;
    }
};

class Triangle : public Shape {
public:
    Triangle() {}
    Triangle(int b, int h) : Shape(b, h) {}

    float Area() {
        return 0.5 * dim1 * dim2;
    }
};

class Square : public Rectangle {
public:
    Square() {}
    Square(int s) : Rectangle(s, s) {}
};

class GeoShape {
private:
    Shape** ptr; // Dynamic array of Shape pointers
    int count;   // Added attribute for number of user-defined objects

public:
    GeoShape(Shape** p, int c) {
        count = c;
        ptr = new Shape*[count];
        for (int i = 0; i < count; i++) {
            ptr[i] = p[i];
        }
    }

    ~GeoShape() {
        delete[] ptr;
    }

    float TotalArea() {
        float sum = 0;
        for (int i = 0; i < count; i++) {
            sum += ptr[i]->Area(); // Dynamic (Late) Binding
        }
        return sum;
    }
};

int main() {
    int n;
    cout << "Enter number of shapes: ";
    cin >> n;

    if (n <= 0) {
        cout << "Invalid number of shapes." << endl;
        return 0;
    }

    Shape** arr = new Shape*[n];

    for (int i = 0; i < n; i++) {
        int choice;
        cout << "\nShape " << (i + 1) << " - Choose type:\n";
        cout << "1. Circle\n2. Rectangle\n3. Triangle\n4. Square\nChoice: ";
        cin >> choice;

        if (choice == 1) {
            int r;
            cout << "Enter radius: ";
            cin >> r;
            arr[i] = new Circle(r);
        } else if (choice == 2) {
            int l, w;
            cout << "Enter length and width: ";
            cin >> l >> w;
            arr[i] = new Rectangle(l, w);
        } else if (choice == 3) {
            int b, h;
            cout << "Enter base and height: ";
            cin >> b >> h;
            arr[i] = new Triangle(b, h);
        } else {
            int s;
            cout << "Enter side: ";
            cin >> s;
            arr[i] = new Square(s);
        }
    }

    GeoShape g(arr, n);
    cout << "\nTotal Area of all shapes = " << g.TotalArea() << endl;

    // Free allocated shapes
    for (int i = 0; i < n; i++) {
        delete arr[i];
    }
    delete[] arr;

    return 0;
}
