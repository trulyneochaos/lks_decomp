// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0(void *p);
extern float fn_8016F998(void *p);
extern int fn_800651A8(void);
extern void *fn_800FFBE0(void *p, int id);
extern void fn_80126864(void *p, int type, void *arg);
#define lbl_8046D53C (lbl_8046D6FC - 0x1c0)
extern const char lbl_8046D6FC[];
int fn_8017ED10(char *self, int type)
{
    int id;
    int kind;
    float scale;
    float tmp;
    char *obj;
    if (type < 3) {
        return 0;
    }
    id = fn_8016FEB0(self);
    kind = (signed char)fn_8016FEB0(self + 8);
    *(const char **)(self + 0x18) = "anm008_01";
    scale = (float)fn_8016FEB0(self + 0x10);
    if (type == 4) {
        scale = fn_8016F998(self + 0x18);
    } else {
        scale = 0.0f;
    }
    obj = fn_800FFBE0((char *)fn_800651A8() + 4, id);
    switch (kind) {
    case 0:
        if (obj != 0) {
            fn_80126864(obj + 0xa8, 5, &scale);
        }
        break;
    case 1:
        if (obj != 0) {
            fn_80126864(obj + 0xa8, 4, &scale);
        }
        break;
    }
    return 1;
}
