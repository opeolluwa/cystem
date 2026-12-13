export module math;

export int square(int x) {
    return x * x;
}

export const char* lambda = "something";

export enum class Oddity { Even, Odd };

export Oddity getOddity(int x) {
    return x % 2 ? Oddity::Odd : Oddity::Even;
}