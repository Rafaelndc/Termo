#include <algorithm>
#include <cctype>
#include <string>

std::string normalizarPalavra(std::string palavra) {
    std::transform(palavra.begin(), palavra.end(), palavra.begin(),
                   [](unsigned char c) { return std::toupper(c); });
    return palavra;
}