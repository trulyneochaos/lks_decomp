// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80558258;
extern const double lbl_8055F1B8;
extern const double lbl_8055F1C0;
extern const double lbl_8055F1C8;
extern int fn_803CE228(void *, int, int);
extern double fn_803CE910(int, int (*)(void *, int, int), void *, int *, int *);
void fn_803CFD04(const char *str, int *endptr)
{
    const char *input[2];
    int range;
    int count;
    double result;
    double magnitude;

    input[0] = str;
    input[1] = 0;
    result = fn_803CE910(0x7fffffff, fn_803CE228, input, &range, &count);
    if (endptr)
        *endptr = (int)str + range;
    magnitude = __fabs(result);
    if (count || (lbl_8055F1B8 != result && (magnitude < lbl_8055F1C0 ||
                                     magnitude > lbl_8055F1C8)))
        lbl_80558258 = 34;
}
