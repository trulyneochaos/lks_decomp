// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include <string.h>

typedef struct {
    int id;
    char pad[4];
    const char *name;
    float lo;
    float hi;
} AcRange;

typedef struct {
    int id;
    int pad;
    const char *name;
    float lo;
    float hi;
} AcGroup;

int fn_8007C0BC(void *);
int fn_8007A5D0(void *, char *);
float fn_8007BA5C(void *);

extern char lbl_8049F4D0[];
extern char lbl_8049F560[];
extern char lbl_80466DC0[];
int fn_8012F54C(void *self, char *obj)
{
    int idx = -1;
    int ok = 0;
    int i;
    int g;
    float v;

    if (obj != 0 && self != 0 && fn_8007C0BC(obj) != 0) {
        char *s = ((char * (*)(void *))((*(void ***)obj)[6]))(obj);
        for (i = 0; i < 8; i++) {
            if (strstr(s, ((AcRange *)lbl_8049F4D0)[i].name) != 0) {
                idx = i;
                break;
            }
        }
        if (idx != -1 && fn_8007A5D0(self, lbl_80466DC0) != 0)
            ok = 1;
    }
    if (ok) {
        g = ((int (*)(void *))(*(void ***)self)[13])(self);
        v = fn_8007BA5C(self);
        if (g != 0) {
            for (i = 0; i < 9; i++) {
                if (strstr((char *)g, ((AcRange *)lbl_8049F560)[i].name) != 0) {
                    if (v >= ((AcGroup *)lbl_8049F560)[i].lo && v <= ((AcGroup *)lbl_8049F560)[i].hi) {
                        ok = 1;
                        break;
                    }
                }
            }
        }
    }
    return ok ? idx : -1;
}
