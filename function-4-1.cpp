#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int* readNumbers(){
    int* arr=new int[10];
    for(int i=0;i<10;i++)cin>>arr[i];
    return arr;
}
int secondSmallestSum(int* numbers,int length){
    vector<int> sums;
    for(int i=0;i<length;i++){
        int sum=0;
        for(int j=i;j<length;j++){
            sum+=numbers[j];
            sums.push_back(sum);
        }
    }
    sort(sums.begin(),sums.end());
    return sums[1];
}