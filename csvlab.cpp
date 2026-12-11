// CSV lab: read "int, int, text" lines, add the ints, print the text that many times.
#include <iostream>
#include <fstream>
#include <sstream>
#include <string>

// Remove leading/trailing whitespace (spaces, tabs, carriage returns)
std::string trim(const std::string& s) {
    const std::string ws = " \t\r\n";
    size_t start = s.find_first_not_of(ws);
    if (start == std::string::npos) return "";
    size_t end = s.find_last_not_of(ws);
    return s.substr(start, end - start + 1);
}

int main(int argc, char* argv[]) {
    std::string filename = (argc > 1) ? argv[1] : "data.csv";

    std::ifstream file(filename);
    if (!file.is_open()) {
        std::cerr << "Could not open " << filename << std::endl;
        return 1;
    }

    std::string line;
    while (std::getline(file, line)) {
        if (trim(line).empty()) continue;   // skip blank lines

        std::stringstream lineStream(line);
        std::string firstText, secondText, word;

        std::getline(lineStream, firstText, ',');
        std::getline(lineStream, secondText, ',');
        std::getline(lineStream, word, ',');
        word = trim(word);

        // Convert the number strings to ints using stringstreams
        int first = 0, second = 0;
        std::stringstream(firstText) >> first;
        std::stringstream(secondText) >> second;

        int total = first + second;
        for (int i = 0; i < total; i++) {
            std::cout << " " << word << " ";
        }
        std::cout << std::endl;
    }

    file.close();
    return 0;
}
