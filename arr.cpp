 #include<iostream>
 using namespace std;
 int main() {
 int arr[10];
 int n;
 for(int i = 0; i < 10; i++)  {
    cout << "Enter value at index " << i << ":" ;
    cin >> arr [i];
}
 cout << " Enter number : ";
 cin >> n;
 cout << " Array value are : " << endl;
 for(int i = 0; i < n; i++)  {
    cout << arr [i] << " ";
}
 cout << endl;
 return 0;
}
