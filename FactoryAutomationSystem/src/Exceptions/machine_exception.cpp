#include "Exceptions/machine_exception.h"

MachineException::MachineException(const std::string& message)
    : std::runtime_error(message) {
}