#include<bits/stdc++.h>
using namespace std;

int main() {

    // --------------------------------------------------
    // 1. Declaring and assigning a string
    // --------------------------------------------------
    string name = "manikanta";
    cout << "String: " << name << endl;


    // --------------------------------------------------
    // 2. Finding the length of the string
    // --------------------------------------------------
    int length = name.length();
    cout << "String length: " << length << endl;


    // --------------------------------------------------
    // 3. Append a character to the end of the string
    // push_back() adds one character at the end
    // --------------------------------------------------
    char character = '!';
    name.push_back(character);
    cout << "After push_back: " << name << endl;


    // --------------------------------------------------
    // 4. Remove the last character of the string
    // pop_back() removes the last character
    // --------------------------------------------------
    name.pop_back();
    cout << "After pop_back: " << name << endl;


    // --------------------------------------------------
    // 5. Searching inside a string using find()
    // find() returns the index of the first occurrence
    // If not found, it returns string::npos
    // --------------------------------------------------

    cout << "Index of 'k': " << name.find('k') << endl;

    cout << "Index of \"nta\": " << name.find("nta") << endl;

    // searching a character that does not exist
    cout << "Index of 's': " << name.find("s") << endl;

    // string::npos represents "not found"
    // npos means => no position : This is the maximum value of size_t.
    // npos -> unsigned long long int -> 18446744073709551615 (on a 64-bit system)
    /*
    Why C++ Uses npos ?
    Indexes of strings start from 0.
    So C++ needs a value that cannot be a valid index.
    Therefore it uses the largest possible number (size_t max value) to represent "not found".
    */
   // if you store npos in int, it will wrap around to -1 because npos is an unsigned value and int is signed.
    cout << "Value of string::npos: " << string::npos << endl;


    // --------------------------------------------------
    // 6. Extracting a substring
    // substr(start_index, length)
    // start_index → starting position
    // length → number of characters to extract
    // --------------------------------------------------
    cout << "Substring (3,4): " << name.substr(3,4) << endl;


    // --------------------------------------------------
    // 7. getline()
    // Reads an entire line from the input stream
    // including spaces
    //
    // Syntax:
    // getline(istream& is, string& str)
    //
    // is  → input stream (like cin)
    // str → string variable where the input is stored
    // --------------------------------------------------

    string line;
    getline(cin, line);
    cout << "Line read: " << line << endl;


    // --------------------------------------------------
    // 8. getline with delimiter
    //
    // Syntax:
    // getline(istream& is, string& str, char delimiter)
    //
    // It reads characters until the delimiter appears
    //
    // Example:
    // getline(cin, text, ',');
    // --------------------------------------------------


    // --------------------------------------------------
    // 9. stringstream
    //
    // stringstream allows us to treat a string like a stream
    // so we can read data from the string just like cin
    //
    // Useful for splitting strings
    // --------------------------------------------------

    string str = "12,22,901";
    stringstream ss(str);

    // splitting string using ',' as delimiter
    while(getline(ss, str, ',')) {
        cout << str << endl;
    }

    return 0;
}
