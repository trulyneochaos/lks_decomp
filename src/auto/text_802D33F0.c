// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20[23];
} Obj_802D33F0;

char *fn_802CC0A0(void);
int fn_802D49EC(Obj_802D33F0 *, char *, int);
int fn_802D33F0(unsigned char *self)
{
    Obj_802D33F0 local;
    unsigned int kind;

    if (self[0] != 0) {
        fn_802D49EC(&local, fn_802CC0A0() + 0x2b0, *(unsigned int *) (self + 4));
        kind = local.unk0;
        if (kind == 2)
            return 0;
        if (kind == 1 || kind == 3 || kind == 6 || kind == 7 || kind == 9)
            return self[0xc];
    }
    return 1;
}
