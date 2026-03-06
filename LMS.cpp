#include<iostream>
#include<string>
using namespace std;
// BOOK CLASS 
class Book{
    public:
       string Booktitle;
       string Author;
       float price;
       bool Issued=false;
       bool Returned=true;

       // CONSTRUCTOR OF BOOK CLASS
       Book(){
        Booktitle="";
        Author="";
        price=0;
       }  
       
       //FUNCTION TO SHOW EACH BOOK
       void show(){
          cout<<"The title of book : "<<Booktitle<<endl;
          cout<<"The Name of Author : "<<Author<<endl;
          cout<<"the price of book : "<<price<<endl;
       }
};

// LIBRARY CLASS
class Library{
    private:
        Book books[5];
    public:

    // FUNCTION TO SET DETAILS OF BOOKS
    void setdata(){
    for(int i=0;i<5;i++){
        cout<<"Enter title of book : ";
            cin.ignore();
            getline(cin,books[i].Booktitle);
            cout<<"Enter Author name : ";
            cin.ignore();
            getline(cin,books[i].Author);
            cout<<"Enter Price : ";
            cin>>books[i].price;
           }
        } 

    // FUNCTION TO ISSUE BOOKS
    void issueBook(){
        string name;
        cout<<"Enter name of book : ";
        getline(cin,name);

        for(int i=0;i<5;i++){
            if(books[i].Booktitle==name){
                if(!books[i].Issued){
                books[i].Issued=true;
                cout<<"Book issued successfully..."<<endl;
                }
                else{
                cout<<"Book already issued..."<<endl;
                return;
                }
            }
            }
            cout<<"Book not found..."<<endl;
        }   

        // FUNCTION TO RETURN BOOKS
        void returnBook(){
             string name;
             cout<<"Enter name of book to return : ";
             getline(cin,name);

             for(int i=0;i<5;i++){
                if(books[i].Booktitle==name){
                  if(books[i].Issued){
                    books[i].Issued=false;
                    cout<<"Book returned successfully..."<<endl;
                  }
                  else{
                    cout<<"This book is not issued..."<<endl;
                    return;
                  }
             }
            }
            cout<<"Book not found..."<<endl;
        }

        // FUNCTION TO SHOW ALL BOOKS IN LIBRARY    
        void showBook(){
            cout<<"\nLibrary Books : \n";
            for(int i=0;i<5;i++){
                books[i].show();
            }
            }
};
int main(){
    // OBJECT OF LIBRARY CLASS
    cout<<"------- Welcome to the LIBRARY ---------"<<endl;

    Library lib;
    lib.setdata();
    
    int choice;
    do{
        cout<<"1. Show Books"<<endl;
        cout<<"2. Issue Book "<<endl;
        cout<<"3. Return book "<<endl;
        cout<<"4. Exit"<<endl;
        cout<<"Enter choice : ";
        cin>>choice;
        cin.ignore();

        switch (choice)
        {
        case 1:
            lib.showBook();
            break;
        case 2:
            lib.issueBook();
            break;
        case 3:
            lib.returnBook();
            break;
        case 4:
            cout<<"Thank you for coming here  "<<endl;
            break;            
        
        default:
            cout<<"Invalid choice : "<<endl;
            break;
        }
    }while (choice!=4);

    return 0;
}