#include <iostream>
#include <cmath>     // pentru funcția fabs()
#include <stdexcept> // pentru excepții

using namespace std;

class Vector3D {
private:
    double x, y, z; // atribute private

public:
    // --- Constructori ---
    Vector3D() : x(0), y(0), z(0) {}
    Vector3D(double x, double y, double z) : x(x), y(y), z(z) {}

  
    double getX() const { return x; }
    double getY() const { return y; }
    double getZ() const { return z; }

    void setX(double val) { x = val; }
    void setY(double val) { y = val; }
    void setZ(double val) { z = val; }

    
    Vector3D operator+(const Vector3D& v) const {
        return Vector3D(x + v.x, y + v.y, z + v.z);
    }

  
    Vector3D operator-(const Vector3D& v) const {
        return Vector3D(x - v.x, y - v.y, z - v.z);
    }

    // --- Operator * (produs scalar) ---
    double operator*(const Vector3D& v) const {
        return x * v.x + y * v.y + z * v.z;
    }


    bool operator==(const Vector3D& v) const {
        const double EPS = 1e-9;
        return (fabs(x - v.x) < EPS &&
                fabs(y - v.y) < EPS &&
                fabs(z - v.z) < EPS);
    }


    bool operator!=(const Vector3D& v) const {
        return !(*this == v);
    }


    double operator[](int index) const {
        switch (index) {
            case 0: return x;
            case 1: return y;
            case 2: return z;
            default:
                throw out_of_range("Index invalid! Folosește 0, 1 sau 2.");
        }
    }

   
    friend ostream& operator<<(ostream& out, const Vector3D& v) {
        out << "(" << v.x << ", " << v.y << ", " << v.z << ")";
        return out;
    }
};


int main() {
    Vector3D a(1.5, 2.0, -3.5);
    Vector3D b(0.5, -1.0, 4.0);

    cout << "Vector a = " << a << endl;
    cout << "Vector b = " << b << endl;

    cout << "\nAdunare: a + b = " << (a + b) << endl;
    cout << "Scadere: a - b = " << (a - b) << endl;
    cout << "Produs scalar: a * b = " << (a * b) << endl;

    cout << "\na == b ? " << (a == b ? "Da" : "Nu") << endl;
    cout << "a != b ? " << (a != b ? "Da" : "Nu") << endl;

    cout << "\nComponente a: "
         << "x=" << a[0] << ", y=" << a[1] << ", z=" << a[2] << endl;

    return 0;
}