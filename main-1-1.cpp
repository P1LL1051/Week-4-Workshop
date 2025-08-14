#include "function-1-1.cpp"
int main(){
    int* arr=readNumbers();
    printNumbers(arr,10);
    delete[] arr;
    return 0;
}