#include "Merger.hpp"
#include <iostream>
#include <vector>
#include <filesystem>

int main(int argc, char* argv[]){
    if(argc < 3){
        std::cerr << "Usage: " << argv[0] << " <output.pdf> <input1.pdf> [<input2.pdf> ...]\n";
        return 1;
    }

    std::filesystem::path outputPath = argv[1];
    std::vector<std::filesystem::path> inputPaths;

    for (int i = 2; i < argc; ++i) {
        inputPaths.emplace_back(argv[i]);
    }

    PdfTools::Merger merger;
    
    try {
        std::cout << "Merging " << inputPaths.size() << " files into " << outputPath << "...\n";
        merger.merge(inputPaths, outputPath);
        std::cout << "Success!\n";
    } catch (const std::exception& e) {
        std::cerr << "Fatal Error: " << e.what() << std::endl;
        return 1;
    }

    return 0;
}