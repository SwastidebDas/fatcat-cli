#pragma once

#include <string>
#include <vector>

struct ParsedCommand {
    std::string command;
    std::vector<std::string> arguments;
};

ParsedCommand parseArguments(int argc, char* argv[]);
ParsedCommand parseInput(const std::string& input);