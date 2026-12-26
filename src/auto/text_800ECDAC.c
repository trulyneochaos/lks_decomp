// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_80559F98;
extern const float lbl_80559F84;
void SinCosFIdx__Q24nw4r4mathFPfPff(float *s, float *c, float t);

int fn_800ECDAC(const char *p)
{
    return *(const int *)(p + 0x284);
}

void fn_800ECDB4(float *p, float angle)
{
    p[1] = lbl_80559F84;
    SinCosFIdx__Q24nw4r4mathFPfPff(p, p + 2, lbl_80559F98 * angle);
}

