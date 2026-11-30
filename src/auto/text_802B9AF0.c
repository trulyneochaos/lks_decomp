// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { char pad0[0x24]; char e[4][0x1c]; int a94; int a98; float a9c; } S9AF0;

extern float lbl_8055D8D0;
void fn_802B970C(float *p);
void fn_802B9AF0(char *p)
{
    char *q = p + 0x24;
    int i = 0;
    float f;
    do {
        fn_802B970C((float *)q);
        i++;
        q += 0x1c;
    } while (i < 4);
    f = lbl_8055D8D0;
    *(int *)(p + 0x94) = 0;
    *(int *)(p + 0x98) = -1;
    *(float *)(p + 0x9c) = f;
}
