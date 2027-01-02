#include <iostream>
#include <fstream>   // Required for ifstream
using namespace std;

int main() {
    ifstream inFile;

    // Notice the DOUBLE backslashes (\\) in the Windows file path
    inFile.open("c:\\Users\\My Computer\\Downloads\\sampleFile.py", ios::in);

    // Check if the file opened successfully
    if (!inFile) {
        cout << "Error: Could not open sampleFile.py!" << endl;
        return 1;
    }

    char line[256];   // Buffer to hold one line at a time

    // Read and print each line until the end of the file
    while (inFile.getline(line, 256)) {
        cout << line << endl;
    }
    // Another Way to do the same
    // while (!inFile.eof()) {  
    // 	inFile.getline(line, 256); 
    //     cout << line << endl;
    // }

    inFile.close();   // Always close the file when done

    return 0;
}
------------OUTPUT---------------------
# Change this query and re-run this cell anytime
user_query = "What does the Quran say about Allah's oneness?"

ask_quran_rag(user_query)
