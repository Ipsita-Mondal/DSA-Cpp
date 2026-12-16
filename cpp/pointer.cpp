// #include<iostream>
// using namespace std;

// struct Node{
//     int data;
//     Node *next;
//     Node(int data1,Node *nxt){
//         data=data1;
//         next=nxt;
    
       
//     }
//     Node(int data1){
//         data=data1;
//         next=nullptr;
//     }
// };
// Node *Converarr2ll(vector<int> arr){
//     Node * head=new Node(arr[0],NULL);
//     Node * temp=head;
//     for(int i=1;i<arr.size();i++){
//         Node * n=new Node(arr[i],NULL);
//         temp->next=n;
//         temp=temp->next;
//     }
//     return head;
    
// }



// int main(){
//     vector<int> arr={10,20,30,40,50};
//     Node * y= new Node(arr[0],NULL);
//     cout<<y->data;
//     Node * head=Converarr2ll(arr);
//     Node * temp=head;
//     while(temp){
//         cout<<temp->data<<" ";
//         temp=temp->next;
//     }
   

   
// }

#include <iostream>
#include <vector>
#include <string>
using namespace std;


struct Book {
    string title;
    int isbn;
};


void addBook(vector<Book> &bookList, string title, int isbn) {
    Book newBook;
    newBook.title = title;
    newBook.isbn = isbn;
    bookList.push_back(newBook);  
}


string searchBook(vector<Book> &bookList, int searchISBN) {
    for (int i = 0; i < bookList.size(); i++) {
        if (bookList[i].isbn == searchISBN) {
            return bookList[i].title;
        }
    }
    return "Book not found.";
}

int main() {
    vector<Book> bookList;
    int n;
    
    cout << "Enter number of books to add: ";
    cin >> n;
    cin.ignore(); 
    for (int i = 0; i < n; i++) {
        string title;
        int isbn;
        cout << "Enter title of book " << (i+1) << ": ";
        getline(cin, title);
        cout << "Enter ISBN of book " << (i+1) << ": ";
        cin >> isbn;
        cin.ignore();
        addBook(bookList, title, isbn);
    }

    int searchISBN;
    cout << "Enter ISBN to search: ";
    cin >> searchISBN;

    string result = searchBook(bookList, searchISBN);
    cout << "Result: " << result << endl;

    return 0;
}
