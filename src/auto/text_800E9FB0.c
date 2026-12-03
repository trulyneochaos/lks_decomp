// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_80559EF0;
extern const float lbl_80559EF4;
extern const float lbl_80559EF8;
extern const float lbl_80559EFC;
typedef struct V3s { float x, y, z; } V3;
extern void fn_80128474(void *p, float *a, float *b);
extern void fn_801284D0(void *p, void *arg);
void fn_800E9FB0(char *self, void *arg)
{
    float buf[6];
    float tmp[3];
    float a;
    float b;

    if ((*(int (**)(char *))(*(int *)self + 0x14))(self) == 0x14) {
        a = lbl_80559EF0;
        b = lbl_80559EF4;
        tmp[0] = lbl_80559EFC;
        tmp[1] = a;
        tmp[2] = b;
        buf[0] = lbl_80559EF8;
        buf[1] = a;
        buf[2] = b;
        buf[3] = lbl_80559EF8;
        buf[4] = lbl_80559EF8;
        buf[5] = a;
        fn_80128474(self, tmp, buf);
        fn_801284D0(self, arg);
    }
}
