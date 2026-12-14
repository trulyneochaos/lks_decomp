// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x8];
    short count;
    char pad2[0x6];
    short field10;
} Blk;

union FU {
    unsigned int u;
    float f;
};

extern char lbl_80483DB0[];
unsigned int fn_8012EDDC(void);
int OSReport(const char *fmt, ...);
int fn_802BE820(char *);
int fn_802BE85C(char *);
char *fn_802BFAF0(int, short);
extern unsigned char lbl_80557B83;
char *fn_802BF788(int arg0, short arg1, int arg2, int arg3)
{
    Blk *list;
    Blk *e;
    char *p;
    Blk *out[0x180];
    int n;
    int v;
    int i;

    n = 0;
    v = -1;
    list = (Blk *)fn_802BFAF0(arg0, arg1);
    while (list != 0) {
        if (list->count <= arg2) {
            v = -2;
            break;
        }
        if (arg2 >= 0) {
            e = (Blk *)(*(char **)((char *)list + 4) + arg2 * 0x48);
            p = (char *)e;
            v = e->field10;
            break;
        }
        p = *(char **)((char *)list + 4);
        for (i = 0; i < list->count; i++, p += 0x48) {
            if (arg3 >= 0 && *(short *)(p + 0x10) != arg3)
                continue;
            switch (arg2) {
            case -1:
                if ((unsigned short)(arg3 + 2) <= 1) {
                    if (!fn_802BE85C(p))
                        continue;
                    out[n++] = (Blk *)p;
                    if (n >= 0x180) {
                        OSReport(lbl_80483DB0, 0x180);
                    }
                } else {
                    out[n++] = (Blk *)p;
                    if (n >= 0x180) {
                        OSReport(lbl_80483DB0, 0x180);
                    }
                }
                break;
            case -2:
                if (fn_802BE820(p) != 1)
                    continue;
                out[n++] = (Blk *)p;
                if (n >= 0x180) {
                    OSReport(lbl_80483DB0, 0x180);
                }
                break;
            case -3:
                if (fn_802BE820(p) != 1)
                    continue;
                if (p != 0) {
                    out[n++] = (Blk *)p;
                    if (n >= 0x180) {
                        OSReport(lbl_80483DB0, 0x180);
                    }
                }
                break;
            }
        }
        out[n] = (Blk *)p;
        if (n <= 0 || arg2 >= 0 || arg2 < -3)
            break;
        {
            unsigned int r = fn_8012EDDC() % n + 0;
            p = (char *)out[r];
            v = *(short *)(p + 0x10);
        }
        break;
    }
    return p;
}
