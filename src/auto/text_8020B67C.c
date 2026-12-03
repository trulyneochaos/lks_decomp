// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Table_s {
    /* 0x00 */ char pad0[0x1c];
    /* 0x1c */ unsigned int count;
    /* 0x20 */ int *data;
} Table_s;

extern Table_s lbl_804DF54C;
extern char lbl_804744A1[];
extern char lbl_805579B0[];

int fn_80052AA4(const int *entry);
void *fn_800733DC(int type, const char *msg);
void OSReport(const char *fmt, ...);

#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8020B67C(int *param_1, int *param_2)
{
    int key = fn_80052AA4(param_2);
    unsigned int offset = 0;
    int *entry;
    unsigned int i;

    for (i = lbl_804DF54C.count; i != 0; i--) {
        entry = (int *)((char *)lbl_804DF54C.data + offset);
        if (key == *(int *)((char *)entry + 4)) {
            goto found;
        }
        offset += 0x2c;
    }
    entry = 0;

found:
    if (entry != 0) {
        short *buf = fn_800733DC(6, lbl_805579B0);
        *(short **)((char *)entry + 0x28) = buf;
        if (buf != 0) {
            (*(short **)((char *)entry + 0x28))[0] = fn_80052AA4(param_1 + 2);
            (*(short **)((char *)entry + 0x28))[1] = fn_80052AA4(param_1 + 4);
            (*(short **)((char *)entry + 0x28))[2] = fn_80052AA4(param_1 + 6);
        } else {
            OSReport(lbl_804744A1 + 0x8e, key);
        }
    }
    return 1;
}
