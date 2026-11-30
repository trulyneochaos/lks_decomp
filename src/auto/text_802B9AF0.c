// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { char pad0[0x24]; char e[4][0x1c]; int a94; int a98; float a9c; } S9AF0;

extern const float lbl_8055D8D0;
void fn_802B970C(float *p);
void fn_802B9AF0(S9AF0 *p)
{
    int i = 0;
    do {
        fn_802B970C((float *)&p->e[i][0]);
        i++;
    } while (i < 4);
    p->a94 = 0;
    p->a98 = -1;
    p->a9c = lbl_8055D8D0;
}
