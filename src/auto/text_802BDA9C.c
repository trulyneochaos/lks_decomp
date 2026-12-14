// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_802BD68C(void *);
extern void fn_802BD66C(void *);
extern void *fn_800733DC(int size, void *heap);
extern void *fn_80073194(void *heap);
extern int fn_80073208(void *heap);
extern int fn_80073208(void *);
extern char lbl_80483B88[];
extern void OSReport(const char *fmt, ...);

typedef struct _Vec {
    float x, y, z;
} Vec;

typedef struct {
    float unk0;
    float unk4[9];
} Mtx;

typedef struct {
    Vec up;
    Vec fwd;
    Vec right;
    Mtx m;
} HBMW;
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_802BDA9C(char *self, int index, short value, float f)
{
    char *entry;
    char *node;

    if (index < 0 || (int)*(unsigned short *)(self + 0xaa0) <= index) {
        return 0;
    }
    entry = (char *)fn_802BD68C(self + index * 16);
    if (*(short *)entry == -1) {
        *(short *)entry = value;
        *(float *)(entry + 4) = f;
    } else {
        node = (char *)fn_800733DC(0x10, *(void **)(self + 0xaa4));
        if (node != 0) {
            fn_802BD66C(node);
        }
        if (node == 0) {
            OSReport(lbl_80483B88 + 0x80, fn_80073208(*(void **)(self + 0xaa4)),
                     fn_80073194(*(void **)(self + 0xaa4)));
            return 0;
        }
        *(short *)node = value;
        *(float *)(node + 4) = f;
        *(char **)(entry + 0xc) = node;
        *(char **)(node + 8) = entry;
    }
    return 1;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
