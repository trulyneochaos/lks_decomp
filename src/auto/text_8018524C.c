// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" {
extern char lbl_8046DC1A[];
extern const float lbl_8055B124;
extern void *lbl_80557878;
void OSReport(const char *, ...);
int fn_80052AA4(void *);
void *fn_8007CAA0(void *);
float fn_80052B98(void *);
void fn_80185B88(void *, int, void *, int, int, int, float *, float, float, float, float);
int fn_8018524C(unsigned int, char *);
}
int fn_8018524C(unsigned int count, char *args)
{
    float pos[3];
    int a;
    void *b;
    int c, flag, e;
    float y, z, x, w;

    if (count < 11) {
        OSReport(lbl_8046DC1A + 25, count);
        return 0;
    }
    a = (short)fn_80052AA4(args);
    b = fn_8007CAA0(args + 8);
    c = (short)fn_80052AA4(args + 16);
    flag = (unsigned int)fn_80052AA4(args + 24) > 0;
    e = (signed char)fn_80052AA4(args + 32);
    pos[0] = fn_80052B98(args + 40);
    pos[1] = fn_80052B98(args + 48);
    pos[2] = fn_80052B98(args + 56);
    x = fn_80052B98(args + 64);
    y = fn_80052B98(args + 72);
    z = fn_80052B98(args + 80);
    w = lbl_8055B124;
    if (count >= 12)
        w = fn_80052B98(args + 88);
    fn_80185B88(lbl_80557878, a, b, c, flag, e, pos, x, w, y, z);
    return 1;
}
