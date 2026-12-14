// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct VT_ {
    void *pad[9];
    short (*fn_24)(void *);
    void *pad2[7];
    void (*fn_84)(void *);
} VT;

typedef struct Obj_ {
    VT *vt;
} Obj;

extern short lbl_8055AA38;
typedef struct {
    unsigned char pad[0x24];
    short (*fn_24)(void *);
} VTbl800B;

void fn_800B9C04(char *self, int id)
{
    unsigned int n;
    unsigned int m;
    char *obj;
    int (*vt)(void *);

    if (id == lbl_8055AA38) {
        obj = 0;
    } else {
        n = 0;
        m = 0;
        while (n < 0x5f) {
            obj = *(char **)(*(int *)(self + 0x77f4) + m);
            if (obj != 0) {
                vt = (int (*)(void *))((void **)*(void **)obj)[9];
                if (id == ((short (*)(void *))vt)(obj)) {
                    obj = *(char **)(*(int *)(self + 0x77f4) + n * 4);
                    goto out;
                }
            }
            n++;
            m += 4;
        }
        obj = 0;
    out:
        ;
    }
    if (obj != 0) {
        ((void (*)(void *))((void **)*(void **)obj)[0x21])(obj);
    }
}
