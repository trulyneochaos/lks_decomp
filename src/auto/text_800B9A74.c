// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned char pad[0x24];
    short (*fn_24)(void *);
} VT;

typedef struct {
    unsigned char pad[0x7c];
    void (*fn_7c)(void *);
} VT2;

extern short lbl_8055AA38;

void fn_800B9A74(char *self, int id)
{
    unsigned int i;
    unsigned int off;
    char *obj;
    char *o;
    void **vt;

    if (id == lbl_8055AA38) {
        obj = 0;
    } else {
        off = 0;
        for (i = 0; i < 0x5f; i++) {
            o = *(char **)(*(int *)(self + 0x77f4) + off);
            if (o != 0) {
                vt = *(void ***)o;
                if (id == ((short (*)(void *))vt[9])(o)) {
                    obj = *(char **)(*(int *)(self + 0x77f4) + i * 4);
                    goto found;
                }
            }
            off += 4;
        }
        obj = 0;
    found:
        ;
    }
    if (obj != 0) {
        vt = *(void ***)obj;
        ((void (*)(void *))vt[0x1f])(obj);
    }
}
