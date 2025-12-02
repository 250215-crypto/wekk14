#import <iostream>
using namespace std;
//problem 1
// void swap(int &a, int &b, int &c, int choice1,int choice2) {
//     int *arr[3]={&a, &b, &c};
//     int temp=*arr[choice1];
//     *arr[choice1]=*arr[choice2];
//     *arr[choice2]=temp;
//
// }

//problem 2
// int cmpAsc(int *a,int *b) {
//     return *a>*b;
// }
// int cmpDesc(int *a,int *b) {
//     return *a<*b;
// }
// void sortWithComp(int *arr,int n,int(*cmp)(int*,int*)) {
//     for(int i=0;i<n-1;i++) {
//         for(int j=i+1;j<n-i-1;j++) {
//             if (cmp(&arr[j],&arr[j+1])) {
//                 int temp=arr[j];
//                 arr[j]=arr[j+1];
//                 arr[j+1]=temp;
//             }
//         }
//     }
// }
// int main() {
//     int arr[]={5,2,9,1};
//     int n=4;
//     sortWithComp(arr,n,cmpDesc);
//     for(int i=0;i<n;i++) {
//         cout<<arr[i]<<" ";
//     }
//     cout<<endl;
//     return 0;
// }

//problem 4
// int sumKth(int *arr,int n,int k) {
//     int sum=0;
//     int *ptr=arr;
//     for(int i=0;i<n;i+=k) {
//         sum+=*(ptr+i);
//     }
//     return sum;
// }
// int main() {
//     int arr[]={4,1,7,3,9};
//     int n=5;
//     int k=2;
//     cout<<sumKth(arr,n,k);
// }
//problem 5
// void sorted(int*arr,int n,int v) {
//     int *p=arr+n-2;
//     int*end=arr+n-1;
//     while (p>=arr&&*p>v) {
//         *(p+1)=*p;
//         p--;
//     }
//     *(p+1)=v;
// }
// int main() {
//     int arr[5]={1,4,6,9,0};
//     int n=5;
//     int v=5;
//     sorted(arr,n,v);
//     for (int i=0;i<n;i++) {
//         cout<<arr[i]<<" ";
//     }
// }
//problem 6
// int main() {
//     int arr[]={2,3,5,1,4};
//     int n=5,target=6;
//     int*l=arr,*r=arr;
//     int sum=*arr;
//     while (r<arr+n) {
//         if (sum==target) break;
//         if (sum<target) {
//             r++;
//             if (r<arr+n) sum=*arr;
//             else sum-=*l;
//             l++;
//         }
//     }
//     if (sum==target) cout<<"YES"<<endl;
//     else cout<<"NO"<<endl;
// }
//problem10
// void remove(char*str) {
//     char*read=str;
//     char*write=str;
//     while(read!="\0") {
//         if(*read==' ') {
//             *write=*read;
//             write++;
//         }
//         read++;
//     }
//     *write='\0';
// }
// int main() {
//     char str[]="c++ is fun";
//     remove(str);
//     cout<<str<<endl;
//     return 0;
// }