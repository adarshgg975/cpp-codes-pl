#include <iostream>

#include <string>

using namespace std;

template<typename T> class Printer {

    public:void print(const T&x)const {

        cout<<"Value: "<<x<<'\n';

    }

};

template<> class Printer<bool> {

    public:void print(bool x)const {

        cout<<"Boolean: "<<(x?"true":"false")<<'\n';

    }

};

template<> class Printer<string> {

    public:void print(const string&x)const {

        cout<<"Text: "<<x<<'\n';

    }

};

int main() {

    Printer<int>().print(42);

    Printer<bool>().print(true);

    Printer<string>().print("Hello");

}
