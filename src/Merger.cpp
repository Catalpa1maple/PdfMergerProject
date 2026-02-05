#include "Merger.hpp"
#include <qpdf/QPDF.hh>
#include <qpdf/QPDFPageDocumentHelper.hh>
#include <qpdf/QPDFPageObjectHelper.hh>
#include <qpdf/QPDFWriter.hh>
#include <iostream>
#include <vector>
#include <string>

namespace PdfTools {

void Merger::merge(const std::vector<std::filesystem::path>& inputFiles, const std::filesystem::path& outputFile) {
    try {
        QPDF mergedPdf;
        mergedPdf.emptyPDF();

        QPDFPageDocumentHelper mergedHelper(mergedPdf);

        for (const auto& filename : inputFiles) {
            QPDF inputPdf;
            inputPdf.processFile(filename.c_str());

            QPDFPageDocumentHelper inputHelper(inputPdf);
            std::vector<QPDFPageObjectHelper> pages = inputHelper.getAllPages();

            for (auto& page : pages) {
                mergedHelper.addPage(page, false);
            }
        }

        QPDFWriter writer(mergedPdf, outputFile.c_str());
        writer.setStaticID(true); 
        writer.write();
        
        std::cout << "Successfully merged " << inputFiles.size() << " files into " << outputFile << std::endl;

    } catch (std::exception& e) {
        std::cerr << "Error during merge: " << e.what() << std::endl;
    }
}

}