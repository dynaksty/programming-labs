#pragma once

class MyMath {
private:
    static int callCount;

public:
    static double Add(double a, double b);
    static double Sub(double a, double b);
    static double Mult(double a, double b);
    static double Div(double a, double b);

    static int GetCallCount();
};
