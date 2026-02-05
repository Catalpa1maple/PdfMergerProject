#ifndef PDF_MERGER_HPP
#define PDF_MERGER_HPP

#include <vector>
#include <filesystem>
#include <string>

namespace PdfTools {

/**
 * @brief Handles merging of multiple PDF documents into one.
 * Follows the Single Responsibility Principle.
 */
class Merger {
public:
    Merger() = default;

    /**
     * @param inputs List of paths to source PDFs
     * @param output Path where the merged PDF will be saved
     * @throw std::runtime_error if merging fails
     */

    void merge(const std::vector<std::filesystem::path>& inputFiles, 
               const std::filesystem::path& outputFile);
               

private:
    // Helper to validate if files exist
    bool validateInputs(const std::vector<std::filesystem::path>& inputs) const;
};

} // namespace PdfTools

#endif