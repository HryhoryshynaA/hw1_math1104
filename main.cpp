#include <iostream>
#include <cstdint>
using namespace std;


// TASK 1

uint32_t floatToBits(float value) {
    uint32_t inBits;
    memcpy(&inBits, &value, sizeof(inBits));
    return inBits;
}

uint64_t doubleToBits(double value) {
    uint64_t inBits;
    memcpy(&inBits, &value, sizeof(inBits));
    return inBits;
}

float bitsToFloat(uint32_t inBits) {
    float value;
    memcpy(&value, &inBits, sizeof(value));
    return value;
}

double bitsToDouble(uint64_t inBits) {
    double value;
    memcpy(&value, &inBits, sizeof(value));
    return value;
}

//  TASK 2
bool isFiniteValue(float value) {
    return isfinite(value);
}

bool isFiniteValue(double value) {
    return isfinite(value);
}

bool isAnyInfinity(float value) {
    return isinf(value);
}

bool isAnyInfinity(double value) {
    return isinf(value);
}

bool isPositiveInfinity(float value) {
    return isinf(value) && value > 0;
}

bool isPositiveInfinity(double value) {
    return isinf(value) && value > 0;
}

bool isNegativeInfinity(float value) {
    return isinf(value) && value < 0;
}

bool isNegativeInfinity(double value) {
    return isinf(value) && value < 0;
}
bool isZero(float value) {
    return value == 0.0f;
}

bool isZero(double value) {
    return value == 0.0;
}

bool isPositiveZero(float value) {
    return value == 0.0f && !signbit(value);
}

bool isPositiveZero(double value) {
    return value == 0.0 && !signbit(value);
}

bool isNegativeZero(float value) {
    return value == 0.0f && signbit(value);
}

bool isNegativeZero(double value) {
    return value == 0.0 && signbit(value);
}

bool isNaN(float value) {
    return isnan(value);
}

bool isNaN(double value) {
    return isnan(value);
}

bool isNormal(float value) {
    return isnormal(value);
}

bool isNormal(double value) {
    return isnormal(value);
}

bool isSubnormal(float value) {
    return fpclassify(value) == FP_SUBNORMAL;
}

bool isSubnorma(double value) {
    return fpclassify(value) == FP_SUBNORMAL;
}

bool isSigned(float value) {
    return signbit(value);
}

bool isSigned(double value) {
    return signbit(value);
}

void classifyValue(double value) {
    int type = std::fpclassify(value);

    switch (type) {
        case FP_INFINITE:
            cout << "Infinity";
            break;
        case FP_NAN:
            cout << "NaN";
            break;
        case FP_ZERO:
            cout << "Zero";
            break;
        case FP_SUBNORMAL:
            cout << "Subnormal";
            break;
        case FP_NORMAL:
            cout << "Normal";
            break;
        default:
            cout << "Unknown";
    }
}

void classifyValue(float value) {
    int type = std::fpclassify(value);

    switch (type) {
        case FP_INFINITE:
            cout << "Infinity";
            break;
        case FP_NAN:
            cout << "NaN";
            break;
        case FP_ZERO:
            cout << "Zero";
            break;
        case FP_SUBNORMAL:
            cout << "Subnormal";
            break;
        case FP_NORMAL:
            cout << "Normal";
            break;
        default:
            cout << "Unknown";
    }
}

// TASK 3

float absFloat(float value) {
    return abs(value);
}

double absDouble(double value) {
    return abs(value);
}

float minFloat(float a, float b) {
    return min(a, b);
}

double minDouble(double a, double b) {
    return min(a, b);
}

float maxFloat(float a, float b) {
    return max(a, b);
}

double maxDouble(double a, double b) {
    return max(a, b);
}

float clampFloat(float value, float minVal, float maxVal) {
    return clamp(value, minVal, maxVal);
}

double clampDouble(double value, double minVal, double maxVal) {
    return clamp(value, minVal, maxVal);
}

// TASK 4

bool equalPrecision(float a, float b, float epsilon) {
    return fabs(a - b) <= epsilon;
}

bool equalPrecision(double a, double b, double epsilon) {
    return fabs(a - b) <= epsilon;
}

bool equalFloat(float a, float b) {
    return a == b;
}

bool equalDouble(double a, double b) {
    return a == b;
}

bool lessPrecision(float a, float b, float epsilon) {
    return (b - a) > epsilon;
}

bool lessPrecision(double a, double b, double epsilon) {
    return (b - a) > epsilon;
}

bool lessFloat(float a, float b) {
    return a < b;
}

bool lessDouble(double a, double b) {
    return a < b;
}

bool greaterPrecision(float a, float b, float epsilon) {
    return (a - b) > epsilon;
}

bool greaterPrecision(double a, double b, double epsilon) {
    return (a - b) > epsilon;
}

bool greaterFloat(float a, float b) {
    return a > b;
}

bool greaterDouble(double a, double b) {
    return a > b;
}

// TASK 6

// a) 00111111000110011001100110011010-> 00111111 00011001 10011001 10011010 -> 10011010 10011001 00011001 00111111 -> 0x3F19999A -> (used online converter) 0.6
// b) 01000010111101110011100110010011 -> 01000010 11110111 00111001 10010011 -> 10010011 00111001 11110111 01000010 -> 0x42F73993 -> (used online converter)  approx 123.62
// c) 11000011010111101001110011001010 -> 11000011 01011110 10011100 11001010 -> 11001010 10011100 01011110 11000011 -> 0xCA9C5EC3 -> (used online converter)-5.12 * 10^6

// TASK 7
// d) yes, if x is NaN
// e) no, because if X is NaN then when multiply by zero we can't be sure it will give us zero
// f) yes, when Y zero or відносно Y is very small
// g) no, because rounding can be different

// I understood way to late that I could have used templetes so I didn't need to do methods for both double and float
int main() {
    return 0;
}