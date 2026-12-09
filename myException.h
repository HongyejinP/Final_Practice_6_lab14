#pragma once
#include <exception>

namespace hongyejin2649058
{
    class myException : public std::exception
    {
        std::string message;

    public:
        myException(const string& m = "Exception Message")
        :message{m}{}
        const std::string& getMessage() const {return message;};
    };
}