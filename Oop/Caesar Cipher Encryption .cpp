#include <iostream>
#include <string>
using namespace std;

class CaesarCipher{
private:
    string message;
    int shiftKey;
    static int count;

public:

    //Setters
    void setMessage(){
        cout<<"Please Enter Message : ";
        cin>>message;
    }

    void setShiftKey(){
        cout<<"Please Enter a ShiftKey : ";
        cin>>shiftKey;
    }

    //Getters & const member function
    string getMessage()const{
        return message;
    }

    int getShiftKey()const{
        return shiftKey;
    }
    //Default constructor
    CaesarCipher(){
        message="Unknown";
        shiftKey=0;
        count++;
    }
    //Parameterized Constructor & This pointer
    CaesarCipher(string message,int shiftKey){
        this->message=message;
        this->shiftKey=shiftKey;
    }
    //Copy Constructor
    CaesarCipher(CaesarCipher &obj){
        message=obj.message;
        shiftKey=obj.shiftKey;
    }
    //Destructor
    ~ CaesarCipher(){
        cout<<" \n object "<<getMessage()<<" has been destroyed \n";
    }
    //static member function to count objects
    static int num_of_created_objects(){
        return count;
    }
    //member functions inside class

    //Encryption of upperCase text
    void encrypt_upper(){
        string encrypted_message;
        int pos,new_pos;
        for(int i=0; i<message.length(); i++){
            pos=message[i]-'A';
            if(message[i]>='A' && message[i]<='Z'){
                new_pos=(pos+shiftKey)%26;
            }
            else{
                new_pos=pos;
            }

            encrypted_message+=(char)(new_pos+'A');
        }
        message=encrypted_message;
    }
    //Decryption of upperCase text
    void decrypt_upper(){
        string decrypted_message;
        int pos,new_pos;
        for(int i=0; i<message.length(); i++){
            pos=message[i]-'A';
            if(message[i]>='A' && message[i]<='Z'){
                new_pos=((pos-shiftKey)%26+26)%26;
            }
            else{
                new_pos=pos;
            }
            decrypted_message+=(char)(new_pos+'A');
        }
        message=decrypted_message;
    }
    //Nested class
    class CipherSettings{
    public:
        int defaultShift=3;
        string mode="Standard";
    };
    //Declaration of member functions outside class

    //Encryption of lowerCase text
     void encrypt_lower();

    //Decryption of lowerCase text
    void decrypt_lower();

   //friend function
  friend void compare_2shiftkeys (CaesarCipher obj1,CaesarCipher obj2) ;


  //friend class
 friend class CipherAnalyzer ;

};
//initialization of static data member
int CaesarCipher::count=0;

//Implementation of member functions outside class

 //Encryption of lowerCase text
 void  CaesarCipher::encrypt_lower(){
        string encrypted_message;
        int pos,new_pos;
        for(int i=0; i<message.length(); i++){
            pos=message[i]-'a';
            if(message[i]>='a' && message[i]<='z'){
                new_pos=(pos+shiftKey)%26;
            }
            else{
                new_pos=pos;
            }
            encrypted_message+=(char)(new_pos+'a');
        }
        message=encrypted_message;
    }
  //Decryption of lowerCase text
 void  CaesarCipher::decrypt_lower(){
        string decrypted_message;
        int pos,new_pos;
        for(int i=0; i<message.length(); i++){
            pos=message[i]-'a';
            if(message[i]>='a' && message[i]<='z'){
                new_pos=((pos-shiftKey)%26+26)%26;
            }
            else{
                new_pos=pos;
            }
            decrypted_message+=(char)(new_pos+'a');
        }
        message=decrypted_message;
    }
  //friend function to compare 2 shift keys
  void compare_2shiftkeys (CaesarCipher obj1,CaesarCipher obj2) {
      if (obj1.shiftKey>obj2.shiftKey){
        cout<<"shiftKey1 > shiftKey2 \n";
      }
      else if(obj1.shiftKey>obj2.shiftKey){
            cout<<"shiftKey1 < shiftKey2 \n";
      }
      else{
            cout<<"shiftKey1 = shiftKey2 \n";
      }

      }
      //friend class to Analyze private data
      class CipherAnalyzer{
      public:
          void length_of_message(CaesarCipher obj){
            cout<<"this message has "<<obj.message.length()<<" letters\n";
          }

      };


int main()
{

    CaesarCipher c1("HELLO",3);
    c1.encrypt_upper();
    cout<<c1.getMessage()<<"\n";
    cout<<"\n****************************************************\n";

    //testing copy constructor
     CaesarCipher c2(c1);
     cout<<"Message : "<<c2.getMessage()<<"\n";
     cout<<"ShiftKey :"<<c2.getShiftKey()<<"\n";
     cout<<"\n****************************************************\n";

     //const object
     const CaesarCipher c3;
     cout<<c3.getMessage()<<"\n";
     cout<<c3.getShiftKey()<<"\n";
     cout<<"\n****************************************************\n";

    //Array of objects
    CaesarCipher c[5];

    for(int i=0; i<5; i++){
        c[i].setMessage();
        c[i].setShiftKey();
    }
    cout<<"\n****************************************************\n";

    c[0].encrypt_lower();
    cout<<c[0].getMessage()<<"\n";
    c[1].encrypt_upper();
    c[1].decrypt_upper();
    cout<<c[1].getMessage()<<"\n";
    c[2].encrypt_lower();
    cout<<c[2].getMessage()<<"\n";
    c[3].encrypt_upper();
    c[3].decrypt_upper();
    cout<<c[3].getMessage()<<"\n";
    c[4].encrypt_lower();
    cout<<c[4].getMessage()<<"\n";
    cout<<"\n****************************************************\n";


    //Testing nested class
    CaesarCipher::CipherSettings s1;
    cout<<"defaultShift= "<<s1.defaultShift<<"\n";
    cout<<"Mode : "<<s1.mode<<"\n";
    cout<<"\n****************************************************\n";



    return 0;
}
