#include<iostream>
using namespace std;

template<typename T, int n>
class Vector {
    public:
        Vector() {
            components = new T[n];
        }
        ~Vector() {
            delete[] components;
        }
        T GetComponent(int i) const {
            return components[i];
        }
        void SetComponent(int i, T val) {
            components[i] = val;
        }
        Vector operator+(const Vector &other) const {
            Vector res;
            for (int i = 0; i < n; i++) {
                res.components[i] = this->components[i] + other.components[i];
            }
            return res;
        }

    private:
        T *components;
};

int main() {
    Vector<float, 3> v1, v2;
    Vector<float, 2> v4;

    v1.SetComponent(0, 2);
    v1.SetComponent(1, 3);
    v1.SetComponent(2, 4);

    v2.SetComponent(0, 5);
    v2.SetComponent(1, 6);
    v2.SetComponent(2, 7);

    Vector<float, 3> v3 = v1 + v2;

    cout << v3.GetComponent(0) << ", " << v3.GetComponent(1) << ", " << v3.GetComponent(2);
}