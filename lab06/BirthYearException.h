#pragma once

#include <exception>

enum class BirthYearError {
    NEGATIVE,
    TOO_OLD,
    FUTURE,
    INVALID_INPUT
};

class BirthYearException : public std::exception {
private:
    BirthYearError code;

public:
    explicit BirthYearException(BirthYearError code);
    BirthYearError GetCode() const;
    const char* what() const noexcept override;
};
