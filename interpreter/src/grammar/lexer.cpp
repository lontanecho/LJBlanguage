#include "lexer.h"
#include <cstddef>
#include <stdexcept>

Lexer::Lexer(const std::string& source): source_(source){}

std::vector<Token> Lexer::scan(){
    std::vector<Token> tokens;

    while(!at_end()){
        int start_column = column_;
        int start_line = line_;
        char ch = advance();

        if(ch == ' '){
            continue;
        }

        TokenType type;

        switch(ch){
            case '+':
                type = TokenType::Plus;
                break;
            case '-':
                type = TokenType::Minus;
                break;
            case ';':
                type = TokenType::Semicolon;
                break;
            case '\n':
                type = TokenType::Newline;
                break;
            default:
                throw std::runtime_error(
                    "LexError at column "
                    + std::to_string(start_column)
                    + ": unsupported character"
                );
        }

        tokens.push_back(Token{
            type,
            std::string(1,ch),
            start_line,
            start_column
        });
    }
    return tokens;
}          

bool Lexer::at_end() const{
    return position_ >= source_.size();
}

char Lexer::advance(){
    char ch = source_[position_];
    ++position_;

    if(ch == '\n'){
        ++line_;
        column_=1;
    }
    else{
        ++column_;
    }
    return ch;
}