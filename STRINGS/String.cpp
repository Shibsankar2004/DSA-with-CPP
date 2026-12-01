// #include<iostream>
// #include<cstring>
// using namespace std;
// int main(){
//     // char str[]={'a','b','c','\0'};
//     char str[]="collage";
//     cout<<str<<endl;
//     cout<<strlen(str)<<endl;
//     return 0;
// }


// #include<iostream>
// #include<cstring>
// using namespace std;
// int main(){
//    char str[16];
//    cout<<"enter char array:";
//    cin.getline(str,16);
//    for(char ch:str){
//     cout<<ch<<" ";
//    }
//    cout<<endl;
//     return 0;
// }

// #include<iostream>
// #include<cstring>
// using namespace std;
// int main(){
//    char str[]="shib sankar dandi";
//   int len=0;
//    for(int i=0;i<str[i]!='\0';i++){
//     len++;
//    }
//    cout<<"string length:"<<len<<endl;
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     string str1="shib";
//     string str2="shib";
//     string str3=str1+str2;
//     cout<<str3<<endl;
//     return 0;

// }

// #include<iostream>
// using namespace std;
// int main(){
//     string str1="shib";
//     string str2="shib";

//     cout<<(str1==str2)<<endl;
//     return 0;

// }

// #include<iostream>
// using namespace std;
// int main(){
//     string str="shib sankar";
// //    for(int i=0;i<str.length();i++){
// //     cout<<str[i]<<" ";
// //    }
// for(char ch:str){
//     cout<<ch<<" ";
// }
// cout<<endl;
//     return 0;

// }

#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    string str="shib sankar.";
    reverse(str.begin(),str.end());
    cout<<str<<endl;
    return 0;

}