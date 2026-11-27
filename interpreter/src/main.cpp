#include "grammar/lexer.h"
#include <iostream>
int main(){
    try{
        Lexer lexer("+ -\n+;");
        auto tokens = lexer.scan();

        for(auto token : tokens){
            if(token.type == TokenType::Newline){
                continue;
            }
            std::cout
                << "[" << token.lexeme << "]"
                << " "<< token.line <<":"
                << token.column <<std::endl;
        }

    }catch(const std::exception& error){
        std::cerr << error.what() << '\n';
        return 1;
    }
    return 0;
}