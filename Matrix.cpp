#include <iostream>
using namespace std;
int main() {
    int r,c,i,j,k=0,s,sr,sc;
    auto input= [](string a){
        cout<<a;
        int x;
        cin>>x;
        return x; 
    };
    r = input("Enter number of rows ");
    if(r<=0){
        cout<<"Rows must be greater than 0 ";
        return 0;
    }
    c= input("Enter number of Columns ");
    if(c<=0){
        cout<<"Columns must be greater than 0 ";
        return 0;
    }
    int arr[r][c];
    cout<<"Enter Matrix\n";
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            cin>>arr[i][j];}}
    
    while(k!=7){
        k=input("Press 1 for Display Matrix\nPress 2 for Row Sums\nPress 3 for Column Sums\nPress 4 to Find Maximum Element\nPress 5 to Count Even Numbers\nPress 6 to Transpose Matrix\nPress 7 to Exit\n\nEnter your number ");
        switch(k){
            case 1:
                for(i=0;i<r;i++){
                    for(j=0;j<c;j++)
                        cout<<arr[i][j]<<" ";
                    cout<<"\n";
                }
                        break;
                case 2:
                for(i=0;i<r;i++){
                    s = 0;
                    for(j=0;j<c;j++){
                        s += arr[i][j];
                    }
                    cout << "Row " << i+1 << " " << s << "\n";
                }
                cout << "\n";
                break;
            case 3:
                for(j=0;j<c;j++){
                    s = 0;
                    for(i=0;i<r;i++){
                        s += arr[i][j];   // ✔ correct
                    }
                    cout << "Column " << j+1 << " " << s << "\n";
                }
                cout << "\n";
                break;
            case 4:
            sr=0,sc=0;
            for(i=0;i<r;i++)
                for(j=0;j<c;j++)
                    if(arr[sr][sc]<arr[i][j]){
                        sr=i;
                        sc=j;
                    }
                    cout<<"Maximum number "<<arr[sr][sc]<<" Row "<<sr+1<<" Column "<<sc+1<<"\n";
                cout<<"\n";
                break;
                
                
                case 5:
                s=0;
                for(i=0;i<r;i++)
                    for(j=0;j<c;j++)
                        if(arr[i][j]%2==0) s++;
                        cout<<"Total Even numbers "<<s<<"\n\n";
                break;

                case 6:
                for(j=0;j<c;j++){
                    for(i=0;i<r;i++)
                        cout<<arr[i][j]<<" ";
                    cout<<"\n";
                }
                cout<<"\n";
                break;
                
                case 7:
                cout<<"Exit";
        }
    }
    return 0;
}