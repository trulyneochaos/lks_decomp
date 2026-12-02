// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80558258;
extern int fn_803CE228(void *, int, int);
extern double fn_803CE910(int, int (*)(void *, int, int), void *, int *, int *);
double fn_803CFDB4(const char *str)
{
    const char *input[2];
    int range;
    int count;
    double result;
    double magnitude;

    input[0] = str;
    input[1] = 0;
    result = fn_803CE910(0x7fffffff, fn_803CE228, input, &count, &range);
    magnitude = __fabs(result);
    if (range || (0.0 != result && (magnitude < 2.2250738585072014e-308 ||
                                     magnitude > 1.7976931348623157e308)))
        lbl_80558258 = 34;
    return result;
}
