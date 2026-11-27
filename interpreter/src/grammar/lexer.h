#pragma once
#include "token.h"
#include <string>
#include <vector>

class Lexer {
public:
    explicit Lexer(const std::string& source);
    std::vector<Token>scan();
private:
    std::string source_;
    std::size_t position_=0;
    int line_=1;
    int column_=1;
    bool at_end()const;
    char advance();//向前读一个字符
};