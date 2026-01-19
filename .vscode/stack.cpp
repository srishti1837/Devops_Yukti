#include<iostream>
using namespace std;

class Stack{
    private:
    int top=-1;
    int cap;
    int* arr;
    public:
    Stack(int c){
        cap=c;
        arr= new int[cap];
    }
    bool is_empty(){
        if (top==-1){
            return true;

        }else{return false;}
    }
    bool is_full(){
        if (top==cap-1){
            return true;
        }else{return false;}
    }
    void push(int i){
        if (is_full()){
            cout<< "Stack overloaded"<<endl;
        }else{
            top+=1;
            arr[top]=i;
            cout<< "Element pushed successfully"<<endl;
            cout<<"top: "<<top<<endl;
        }
    }
    void pop(){
        if(is_empty()){
            cout<<"Empty stack";
        }else{
            cout<<"Popped element: "<<arr[top]<<endl;
            top-=1;
            cout<<"top: "<<top<<endl;
        }
    }
    void display(){
        if(is_empty()){
            cout<<"Empty stack"<<endl;
        }else{
            for(int i=0;i<=top;i++){
                cout<<arr[i]<<"  ";
            }
        }
    }
};
int main(){
    int n;
    cout<<"Enter the capacity: ";
    cin>>n;
    Stack st(n);
    while(true){
        int q;
        cout<<"Enter element: ";
        cin>>q;
        st.push(q);
        char ch;
        cout<<"Continue(y/n)?: ";
        cin>>ch;
        if (ch=='n'){break;}

    }
    st.display();
    cout<<endl;
    while(true){
        st.pop();
        char ch;
        cout<<"   Continue(y/n)?: ";
        cin>>ch;
        if (ch=='n'){break;}  
    }

}