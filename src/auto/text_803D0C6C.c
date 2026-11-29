// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern double fn_803D48F0(double, int *);
extern double fn_803D4978(double, int);

double fn_803D0C6C(double value, int offset)
{
    int exponent;
    double fraction = fn_803D48F0(value, &exponent);

    exponent += offset;
    return fn_803D4978(fraction, exponent);
}
