#include <ProjMainLib/Core/Logger.hpp>

#include <iostream>

int main() {
#ifndef NDEBUG
    TesTriste::Logger::setLogLevel(TesTriste::Logger::LogLevel::Debug);
#else
    TesTriste::Logger::setLogLevel(TesTriste::Logger::LogLevel::Debug);
#endif

    TesTriste::Logger::logInfo("Program started!");

    return 0;
}