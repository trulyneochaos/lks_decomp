// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

extern "C" int fn_800733DC(int size, int arg);
extern int lbl_80557B28;
extern char lbl_804AB408[];

struct Unk {
    char *field_0;
    int field_4;
    int field_8;
};

extern "C" void fn_802A625C(int a)
{
    int *alloca_buf[4];

    if (lbl_80557B28 == 0) {
        int p = fn_800733DC(0xc, a);
        if (p != 0) {
            *(char **)(p + 0x0) = lbl_804AB408;
            *(int *)(p + 0x4) = 0;
            *(int *)(p + 0x8) = 0;
            alloca_buf[2] = (int *)0;
        }
        lbl_80557B28 = p;
    }
}
