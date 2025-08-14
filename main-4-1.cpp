#include "function-4-1.cpp"
int main(){
    int* arr=readNumbers();
    cout<<secondSmallestSum(arr,10)<<"\n";
    delete[] arr;
    return 0;
}