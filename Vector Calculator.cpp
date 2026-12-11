#include <iostream>

#include <vector>

using namespace std;

class Vector2D {

    double x,y;

    public:Vector2D(double a=0,double b=0):x(a),y(b) {

    }

    Vector2D operator+(const Vector2D&v)const {

        return {

            x+v.x,y+v.y

        };

    }

    Vector2D operator-(const Vector2D&v)const {

        return {

            x-v.x,y-v.y

        };

    }

    double dot(const Vector2D&v)const {

        return x*v.x+y*v.y;

    }

    void show()const {

        cout<<"("<<x<<", "<<y<<")\n";

    }

};

int main() {

    Vector2D a(2,3),b(4,1);

    (a+b).show();

    (a-b).show();

    cout<<"Dot product: "<<a.dot(b)<<'\n';

}
