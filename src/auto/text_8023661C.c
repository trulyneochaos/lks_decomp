// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long fn_802322A0(void);
extern char *fn_802332D4(void *, int);
extern float lbl_8055C938;
void fn_8023661C(char *self)
{
    char *p = (char *)fn_802322A0();
    float c = lbl_8055C938;
    unsigned short i;

    for (i = 0; i < 0x28; i++) {
        if (*(float *)(self + i * 0x30 + 0x28) > c) {
            char *q = fn_802332D4(p, i);
            if (q != 0) {
                q[4] = 0;
                *(int *)(q + 0x0) = -1;
                *(int *)(q + 0x130) = 0x270f;
            }
        }
    }
}
