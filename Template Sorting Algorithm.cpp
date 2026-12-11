#include <iostream>

#include <vector>

using namespace std;

template<typename T> void bubbleSort(vector<T>& a) {

    for(size_t i=0;i<a.size();i++)for(size_t j=0;j+1<a.size()-i;j++)if(a[j]>a[j+1])swap(a[j],a[j+1]);

}

int main() {

    vector<int>a= {

        5,2,8,1,3

    };

    bubbleSort(a);

    for(auto x:a)cout<<x<<" ";

}
