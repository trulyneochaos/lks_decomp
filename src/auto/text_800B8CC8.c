// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct VTable_800B8CC8 {
    char pad[0x23c];
    unsigned short (*get)(void);
} VTable_800B8CC8;

void fn_800B8CC8(char *self, unsigned short id)
{
    void **p;
    void *obj;
    unsigned int i;
    unsigned short (*fp)(void *);

    for (i = 0; i < 0x40; i++) {
        p = (void **)self;
        obj = p[i + 0x1db9];
        if (obj != 0) {
            fp = *(unsigned short (**)(void *))((char *)*(int **)obj + 0x23c);
            if (fp(obj) == id) {
                fn_80115534(obj);
                fn_802529F8(obj, 0xb);
            }
        }
    }
}
