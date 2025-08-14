#include "function-3-1.cpp"
int main(){
    int* arr1=readNumbers();
    int* arr2=readNumbers();
    cout<<(equalsArray(arr1,arr2,10)?"true":"false")<<"\n";
    delete[] arr1;
    delete[] arr2;
    return 0;
}