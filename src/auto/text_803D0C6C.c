// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern double frexp(double, int *);
extern double ldexp(double, int);

double scalbn(double value, int offset)
{
    int exponent;
    double fraction = frexp(value, &exponent);

    exponent += offset;
    return ldexp(fraction, exponent);
}
