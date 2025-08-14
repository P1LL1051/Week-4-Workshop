#include "function-2-1.cpp"
int main(){
    int* arr=readNumbers();
    hexDigits(arr,10);
    delete[] arr;
    return 0;
}