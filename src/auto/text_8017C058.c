// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char *, ...);
extern const char lbl_8046D53C[];
extern char *fn_80059AB4(void);
extern char *fn_80224698(void *);
extern float fn_8016F998(void *);
extern const float lbl_8055AF6C;
extern const float lbl_8055AF70;
int fn_8017C058(char *self, int count)
{
    char *object;
    float angle;

    if (count != 1) {
        OSReport(lbl_8046D53C + 0xcb);
        return 0;
    }
    object = fn_80224698(fn_80059AB4() + 0x2524);
    if (object != 0) {
        angle = fn_8016F998(self);
        if (angle > lbl_8055AF6C && angle < lbl_8055AF70) {
            *(float *)(object + 0xe4) = fn_8016F998(self);
        }
    }
    return 1;
}
