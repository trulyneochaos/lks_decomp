// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on

extern int fn_800AEE70(void);
extern int fn_80231BAC(unsigned int flags);
struct Unk802644B4;
typedef struct Unk802644B4Vtbl {
    void *pad[0x23C / 4];
    unsigned int (*unk23C)(struct Unk802644B4 *self);
} Unk802644B4Vtbl;
struct Unk802644B4 {
    Unk802644B4Vtbl *vtbl;
};
extern struct Unk802644B4 *fn_800B3E78(void *self, int idx);

struct Unk802644B4 *fn_802644B4(struct Unk802644B4 *self)
{
    struct Unk802644B4 *found = 0;
    unsigned int i;
    unsigned int a, b;

    for (i = 0; i < 0x40; i++) {
        struct Unk802644B4 *p = fn_800B3E78((void *)fn_800AEE70(), i);
        if (p != 0) {
            a = (*(Unk802644B4Vtbl **)p)->unk23C(p);
            b = (*(Unk802644B4Vtbl **)self)->unk23C(self);
            if ((unsigned short)a == (unsigned short)b && fn_80231BAC(*(unsigned short *)((char *)p + 0x658))) {
                found = p;
                break;
            }
        }
    }
    return found;
}
