# CSV Lab

Reads `data.csv` (or a file given on the command line), where each line is `int, int, text`. For each line it adds the two ints and prints the text that many times.

Build and run:

    g++ -std=c++17 -Wall -o csvlab csvlab.cpp
    ./csvlab            # uses data.csv
    ./csvlab other.csv  # uses another file

## Algorithm

1. Choose the filename: the first command-line argument if given, otherwise `data.csv`
2. Open the file; if it fails, print an error and stop
3. While a line can be read from the file with getline:
   1. If the line is blank, skip it
   2. Put the line in a stringstream
   3. Use getline with ',' to read the first number as text
   4. Use getline with ',' to read the second number as text
   5. Use getline with ',' to read the word, then trim whitespace from it
   6. Convert each number text to an int using a stringstream
   7. total = first + second
   8. Repeat total times: print " " + word + " "
   9. Print a newline
4. Close the file

## Extra effort

- Accepts any filename on the command line
- Trims whitespace (including Windows line endings) and skips blank lines
