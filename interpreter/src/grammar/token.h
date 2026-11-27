#pragma once
#include <string>

enum class TokenType{
    //名字与字面量
    Identifier,
    Integer,
    String,

     // 关键字
    KwInt, KwBool, KwString, KwVoid, KwFunc,
    KwIf, KwElse, KwWhile,
    KwBreak, KwContinue, KwReturn,
    KwTrue, KwFalse,
    KwInput, KwOutput,

    // 算术运算符
    Plus, Minus, Star, Slash, Percent,

    // 赋值、比较和逻辑运算符
    Assign,
    Equal, NotEqual,
    Less, LessEqual, Greater, GreaterEqual,
    And, Or, Not,

    // 输入输出符号
    InputArrow, OutputArrow,

    // 标点
    LeftParen, RightParen,
    Comma, Colon, Semicolon,

    // 行与代码块边界
    Newline, Indent, Dedent,

    // 文件结束
    EndOfFile  
};

struct Token{
    TokenType type;
    std::string lexeme;
    int line;
    int column;
};

