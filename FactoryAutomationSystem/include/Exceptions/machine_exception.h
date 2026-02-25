#pragma once

#include <stdexcept> // runtime_error için
#include <string>

class MachineException : public std::runtime_error {
public:
    explicit MachineException(const std::string& message);
};