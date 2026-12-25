
#include "operation.h"

#include <iostream>
#include <filesystem>
#include <fstream>

namespace fs = std::filesystem;
using namespace std;

// List current directory contents
void listItems()
{
    try
    {
        for (const auto& entry : fs::directory_iterator(fs::current_path()))
        {
            if (entry.is_directory())
                cout << "[DIR]  ";
            else
                cout << "[FILE] ";

            cout << entry.path().filename().string() << '\n';
        }
    }
    catch (const fs::filesystem_error& e)
    {
        cout << "Error: " << e.what() << '\n';
    }
}

// Change current working directory
void enterDirectory(const string& dirName)
{
    try
    {
        fs::current_path(fs::current_path() / dirName);
    }
    catch (const fs::filesystem_error& e)
    {
        cout << "Error: " << e.what() << '\n';
    }
}

// Display file contents
void displayFileContent(const string& fileName)
{
    fs::path filePath = fs::current_path() / fileName;

    if (!fs::exists(filePath) || !fs::is_regular_file(filePath))
    {
        cout << "File does not exist!\n";
        return;
    }

    ifstream file(filePath);

    if (!file.is_open())
    {
        cout << "Unable to open file!\n";
        return;
    }

    string line;

    while (getline(file, line))
        cout << line << '\n';
}
