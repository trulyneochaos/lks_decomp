// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int unk0;
    int count;
    void *array;
} Mgr;

extern int fn_80052AA4(const int *);
extern unsigned char *fn_8020AC50(const void *table, unsigned int index);
extern void fn_8006464C(char *arg, const void *value);
extern Mgr lbl_804DF54C;
extern unsigned short lbl_805579B4;
extern unsigned char *lbl_805579B8;

#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8020AB88(int a, const int *entry)
{
    unsigned char *o;
    int t8, t10, t20, t28;
    int v[3];

    o = fn_8020AC50(&lbl_804DF54C, lbl_805579B4++);
    lbl_805579B8 = o;
    *(int *)(o + 4) = fn_80052AA4(entry);
    *(unsigned char *)(o + 0xd) = fn_80052AA4(entry + 2);
    *(unsigned char *)(o + 0xc) = fn_80052AA4(entry + 4);
    t28 = fn_80052AA4(entry + 0xa);
    t20 = fn_80052AA4(entry + 8);
    v[0] = t20;
    v[1] = 1;
    v[2] = t28;
    fn_8020C7A8((char *)o, v);
    if ((unsigned int)a >= 6) {
        *(unsigned short *)(o + 0x1c) = fn_80052AA4(entry + 0xc);
        *(unsigned short *)(o + 0x1e) = fn_80052AA4(entry + 0xe);
    }
    return 1;
}
