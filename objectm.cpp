#include <iostream>
using namespace std;

class Vector2 {
    public:
        Vector2() : x(0), y(0) {
            cout << this << " :Vector2()" << endl;
        }

        Vector2(float x, float y) : x(x), y(y) {
            cout << this << " :Vector2(float, float)" << endl;
        }

        ~Vector2() {
            cout << this << " :~Vector2()" << endl;
        }
    
        float GetX() const {return x;}
        float GetY() const {return y;}

    private:
        float x, y;
};

int main() {
    cout << "main 시작" << endl;
};