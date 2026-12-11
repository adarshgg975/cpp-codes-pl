#include <iostream>

#include <cmath>

using namespace std;

template<typename T> T powerValue(T base,unsigned int exponent) {

    T result=1;

    while(exponent) {

        if(exponent%2)result*=base;

        base*=base;

        exponent/=2;

    }

    return result;

}

template<typename T> double squareRoot(T value) {

    if(value<0)throw invalid_argument("Negative value");

    return sqrt(static_cast<double>(value));

}

int main() {

    cout<<powerValue(2.0,5)<<'\n'<<squareRoot(81)<<'\n';

}
