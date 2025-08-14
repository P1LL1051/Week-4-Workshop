#include "function-3-2.cpp"
int main(){
    int* arr1=readNumbers();
    int* arr2=reverseArray(arr1,10);
    cout<<(equalsArray(arr1,arr2,10)?"true":"false")<<"\n";
    delete[] arr1;
    delete[] arr2;
    return 0;
}