// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Unk802644B4 Unk802644B4;
typedef struct Unk802644B4Vtbl {
    char pad[0x23c];
    unsigned int (*unk23C)(Unk802644B4 *);
} Unk802644B4Vtbl;

struct Unk802644B4 {
    Unk802644B4Vtbl *vtbl;
};

#pragma use_lmw_stmw on

extern int fn_800AEE70(void);
extern Unk802644B4 *fn_800B3E78(void *self, int idx);
extern int fn_80231BAC(unsigned int flags);

Unk802644B4 *fn_802644B4(Unk802644B4 *self)
{
    Unk802644B4 *found = 0;
    unsigned int i;

    for (i = 0; i < 0x40; i++) {
        Unk802644B4 *p = fn_800B3E78((void *)fn_800AEE70(), i);
        if (p != 0) {
            unsigned short a = self->vtbl->unk23C(self);
            unsigned short b = p->vtbl->unk23C(p);
            if (b == a && fn_80231BAC(*(unsigned short *)((char *)p + 0x658))) {
                found = p;
                break;
            }
        }
    }
    return found;
}
