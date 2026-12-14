// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on

extern int fn_800AEE70(void);
extern int fn_80231BAC(unsigned int flags);

#pragma cplusplus on
struct Unk802644B4 {
    virtual unsigned int getId();
};
extern Unk802644B4 *fn_800B3E78(void *self, int idx);

Unk802644B4 *fn_802644B4(Unk802644B4 *self)
{
    Unk802644B4 *found = 0;
    unsigned int i;

    for (i = 0; i < 0x40; i++) {
        Unk802644B4 *p = fn_800B3E78((void *)fn_800AEE70(), i);
        if (p != 0) {
            if (p->getId() == self->getId() && fn_80231BAC(*(unsigned short *)((char *)p + 0x658))) {
                found = p;
                break;
            }
        }
    }
    return found;
}
#pragma cplusplus reset
