#include<bits/stdc++.h>
using namespace std;
class Library{
    public:
        int bookNum;
        string bookName;
        string AuthorName;
        int price;
    Library(int bookNum,string bookName,string AuthorName,int price){
        this->bookNum = bookNum;
        this->bookName = bookName;
        this->AuthorName = AuthorName;
        this->price = price;
    }
};
class LibraryManagement{
    private:
        vector<Library>library;
        unordered_map<int,int>searchBook;
    public:
        void addBook(){
            int bookNum;
            string bookName;
            string AuthorName;
            int price;
            cout<<"Enter the number of book:"<<endl;
            cin>>bookNum;
            if(searchBook.find(bookNum)!=searchBook.end()){
                cout<<"Book already exist!"<<endl;
                return;
            }
            cout<<"Enter Name of Book:"<<endl;
            cin>>bookName;
            cout<<"Enter Name of Author:"<<endl;
            cin>>AuthorName;
            cout<<"Enter price of Book:"<<endl;
            cin>>price;
            library.push_back(Library(bookNum,bookName,AuthorName,price));
            searchBook[bookNum]=library.size()-1;
            cout<<"Book added successfully!"<<endl;
        }
        void SearchBook(){
            int bookNum;
            cout<<"Enter Book Number:"<<endl;
            cin>>bookNum;
            if(searchBook.find(bookNum)==searchBook.end()){
                cout<<"Book Not Found!"<<endl;
            }
            int index = searchBook[bookNum];
            cout<<"Book Found!!"<<endl;
            cout<<"Book Number is: "<<library[index].bookNum<<endl;
            cout<<"Book Name is: "<<library[index].bookName<<endl;
            cout<<"Book's Author name is: "<<library[index].AuthorName<<endl;
            cout<<"Book's price is: "<<library[index].price<<endl;
        }
        void DisplayLibrary(){
            if(library.empty()){
                cout<<"No Book Available!!"<<endl;
            }
            for(auto&l:library){
                cout<<"Book Number: "<<l.bookNum<<" , "<<"Book Name: "
                <<l.bookName<<" , "<<"Name of Author: "<<l.AuthorName<<" , "
                <<"Price of book: "<<l.price<<endl;
            }
        }
};
int main(){
    LibraryManagement lm;
    int choice;
    while(true){
        cout<<"\n.....LIBRARY MANAGEMENT.....\n";
        cout<<"1. Add Books\n";
        cout<<"2. Search Books\n";
        cout<<"3. Display Library\n";
        cout<<"4. exit\n";
        cout<<"Enter Your choice: "<<endl;
        cin>>choice;
        switch(choice){
            case 1:
            lm.addBook();
            break;
            case 2:
            lm.SearchBook();
            break;
            case 3:
            lm.DisplayLibrary();
            break;
            case 4:
            return 0;
            default:
            cout<<"Choice not available!!";
        }
    }
}