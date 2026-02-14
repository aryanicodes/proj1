#include<bits/stdc++.h>
using namespace std;
int Selection_sort(int arr[],int n){
    int min;
    for(i=0;i<n-2;i++){
        min=i;
        for(j=0;j<=n-1;j++){
            if(arr[j]<arr[i]){
                min=j;
            }swap(arr[min],arr[i])

        }
    }

}
int main(){
 int n;
 cin >> n;
 int arr[n];
 for(int i=0;i<n;i++)
 cin >> arr[i];
Selection_sort(arr,n);
 for(int i=0;i<n;i++)
 cout << arr[i];
}