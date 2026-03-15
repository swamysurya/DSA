#include<bits/stdc++.h>
using namespace std;

int main() {

    // --------------------------------------------------
    // 1. Declaring and assigning a string
    // --------------------------------------------------
    string name = "manikanta";
    cout << "Name: " << name << endl;


    // --------------------------------------------------
    // 2. Reading a single word using cin >>
    // cin >> stops reading when it encounters space
    // --------------------------------------------------
    string name2;
    cin >> name2;
    cout << "Name2: " << name2 << endl;


    // --------------------------------------------------
    // 3. Reading space separated input with cin >>
    // Only the first word will be read
    // Example input: "manikanta swamy"
    // Output: "manikanta"
    // --------------------------------------------------
    string name3;
    cin >> name3;
    cout << "Name3: " << name3 << endl;


    // --------------------------------------------------
    // 4. Clearing leftover characters from input buffer
    // After cin >> name3, the remaining part (" swamy\n")
    // still exists in the input buffer.
    // If we directly call getline(), it will read that leftover part.
    //
    // To avoid this we clear the entire remaining line.
    // --------------------------------------------------
    cin.ignore(numeric_limits<streamsize>::max(), '\n');


    // --------------------------------------------------
    // 5. Reading a full line (including spaces)
    // getline() reads until newline '\n'
    // --------------------------------------------------
    string name4;
    getline(cin, name4);
    cout << "Name4: " << name4 << endl;


    cout << endl;


    // --------------------------------------------------
    // 6. Reading multiple lines when number of lines is known
    // --------------------------------------------------
    int noOfLines;
    cin >> noOfLines;

    // remove leftover newline after reading integer
    cin.ignore();

    string line;

    for(int i = 0; i < noOfLines; i++) {
        getline(cin, line);
        cout << line << endl;
    }


    cout << endl;


    // --------------------------------------------------
    // 7. Reading lines until a specific word appears
    // Loop stops when "END" is entered
    //
    // IMPORTANT NOTE:
    // This loop stops printing when the word "END" is read.
    // However, if there is more input after "END", that input
    // is NOT deleted from the input stream. It will still
    // remain in the input buffer.
    //
    // Example input:
    //
    // line1
    // line2
    // END
    // text
    //
    // The loop will print:
    //
    // line1
    // line2
    //
    // When "END" is read, the loop stops. But the word
    // "text" is still present in the input buffer.
    //
    // If some other part of the program reads input again,
    // it will read "text".
    //
    // If you want to completely ignore everything after END,
    // you can stop the program using:
    //     return 0;
    //
    // Example:
    //
    // if(line2 == "END") {
    //     return 0;   // program stops completely
    // }
    // --------------------------------------------------

    string line2;

    while(getline(cin, line2)) {
        if(line2 == "END")
            return 0;
    
        cout << line2 << endl;
    }

    cout << endl;


    // --------------------------------------------------
    // 8. Reading input until EOF (End Of File)
    //
    // IMPORTANT NOTE:
    // This code is usually used in competitive programming
    // when input comes from a file or when EOF is explicitly provided.
    //
    // This loop keeps reading input until the input stream ends.
    //
    // ❗ Problem in Online Compilers:
    // Most online compilers do NOT automatically send EOF after
    // the input you provide. Because of this, the program keeps
    // waiting for more input and never terminates.
    //
    // Result: The program runs forever and may produce
    // "Time Limit Exceeded (TLE)".
    //
    // ✔ Solution:
    // Instead of relying on EOF in online compilers,
    // use a stopping condition like a special word (e.g., STOP).
    //
    // Example solution:
    //
    // while(getline(cin, line3) && line3 != "STOP") {
    //     cout << line3 << endl;
    // }
    //
    // This way the program stops when the word "STOP" appears.
    // below code commented beacause it reaises TLE
    // --------------------------------------------------

    // string line3;

    // while(getline(cin, line3)) {
    //     cout << line3 << endl;
    // }

    return 0;
}
