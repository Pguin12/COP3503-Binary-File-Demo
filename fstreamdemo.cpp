#include <fstream>
#include <iostream>
#include <vector>
using namespace std;


// In slots commented "/* FILL IN */" fill in the blank!


vector<string> readFromText(string path) {
    vector<string> lines;
    ifstream file(path);
    if (!(file.is_open())) {
        cout << "not valid!" << endl;
        return lines;
    }
    string line;
    while (getline(file, line)) {
        lines.push_back(line);
    }
    return lines;
}

void writeToBinary(vector<string> lines, string path) {
    ofstream toWrite(path, /* FILL IN */);
    int totallines = lines.size();
    toWrite.write(reinterpret_cast</* FILL IN */>(&totallines), sizeof(/* FILL IN */));
    for (string& line : lines) {
        int length = /* FILL IN */; // what should we account in addition to the string size?
        char* buffer = new char[/* FILL IN*/];
        toWrite.write(reinterpret_cast<char*>(/* FILL IN */), sizeof(/* FILL IN */));
        toWrite.write(&line[0], length);
        // we need a char* to write, and &line[0] gives the address of the string's array of characters
    }
}

vector<string> readFromBinary(string path) {
    vector<string> res;
    ifstream toRead(path, /* FILL IN */);
    if (!toRead.is_open()) {
        cout << "not valid!" << endl;
        return res;
    }
    int totallines;
    toRead.read(reinterpret_cast<char*>(&totallines), sizeof(int));
    for (int i = 0; i < totallines; i++) {
        int length;
        toRead.read(reinterpret_cast<char*>(&length), sizeof(int));
        char* buffer = /* FILL IN */ char[length];
        toRead.read(buffer, length);
        string line = buffer;
        delete[] /* FILL IN */;
        res.push_back(/* FILL IN */);
    }
    return res;
}

void writeToText(vector<string> lines, string path) {
    ofstream toWrite(path);
    for (string line : lines) {
        /* FILL IN */ /* FILL IN */ /* FILL IN */; // how do we write to a text file?
    }
}

int main() {
    string choice;
    int num;
    while (true) {
        cout << "Choose:\n(1) Create .bin\n(2) read from .bin?\n(3) exit" << endl;
        getline(cin, choice);
        try {
            num = stoi(choice);
        } catch (const std::invalid_argument& e) {
            cout << "why would you do this" << endl;
            num = 0;
        }
        string inputFile;
        string outputFile;

        if (num == 1) {
            cout << "input .txt file? (Make sure its in inputs/ !)" << endl;
            getline(cin, inputFile);
            cout << "output .bin name?" << endl;
            getline(cin, outputFile);
            vector<string> res = readFromText("text/" + inputFile);
            writeToBinary(res, outputFile);
        } else if (num == 2) {
            string inputFile;
            string outputFile;
            cout << "input .bin file?" << endl;
            getline(cin, inputFile);
            cout << "output .txt name?" << endl;
            getline(cin, outputFile);
            vector<string> res = readFromBinary("binary" + inputFile);
            writeToText(res, outputFile);
        } else if (num == 3) {
            cout << "Goodbye!" << endl;
            break;
        }
    }
    return 0;
}