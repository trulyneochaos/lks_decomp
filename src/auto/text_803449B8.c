// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct VTObj VTObj;
typedef struct VT { char pad[0x80]; float (*f)(VTObj *); } VT;
struct VTObj { VT *vt; };

extern char *fn_802644B4(char *self);
extern int fn_80264564(char *self);
extern void fn_80116DB4(void *out, char *p, float f);
void fn_803449B8(void *out, char *self)
{
    char *p = fn_802644B4(self);
    float f = 1.5f * ((float (*)(char *))((char *)(*(char **)p) + 0x80))(p);
    int i;

    for (i = 0; i < fn_80264564(self); i++) {
        char *q = 0;
        if (*(int *)(self + 0x668) != 0) {
            q = *(char **)(*(int *)(self + 0x668) + i * 4 + 0x2c);
        }
        if (q != 0) {
            f += 0.3f * (0.5f + ((float (*)(char *))((char *)(*(char **)q) + 0x80))(q));
        }
    }
    fn_80116DB4(out, p, f);
}
