// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

/* a per-object entry of the list fn_801011B8 returns */
typedef struct Entry801197B4 {
    char pad0[0x16];
    unsigned char prm;
} Entry801197B4;

typedef struct List801197B4 List801197B4;
struct List801197B4 {
    char pad0[0xc];
    unsigned char count;
    char pad1[0x2];
    Entry801197B4 entries[1];
};

/* one of the object's 0x32 registered handles */
typedef struct Handle801197B4 {
    void *id;
} Handle801197B4;

/* what fn_800EC4AC returns */
typedef struct Slot801197B4 {
    char pad0[0x10];
    void *obj;
} Slot801197B4;

typedef struct Unk801197B4 {
    char pad0[0x14];
    unsigned char count;
    char pad1[0x758 - 0x15];
    Handle801197B4 handles[0x32];
    char pad2[0xaf0 - 0x758 - 0x32 * 4];
    void *unk_af0;
} Unk801197B4;

extern unsigned long fn_800AEE70(void);
extern void *fn_800B3E98(void *, void *);
extern void *fn_800EC4AC(void *);
extern unsigned char fn_8014D0B8(void *);
extern void *fn_801011B8(void *);
#pragma use_lmw_stmw on
int fn_801197B4(Unk801197B4 *self)
{
    Entry801197B4 *list;
    void *other;
    Slot801197B4 *slot;
    int prm;
    int found;
    int i;
    unsigned int j;

    if (self->unk_af0 != 0) {
        if ((*(unsigned int (**)(void *))(*(int *)self->unk_af0 + 0x34))(self->unk_af0) != 0) {
            list = (Entry801197B4 *)fn_801011B8(self->unk_af0);
            if (list != 0) {
                other = (void *)fn_800AEE70();
                found = 0;
                for (j = 0; j < self->count; j++) {
                    prm = (signed char)(unsigned char)list[j].prm;
                    if (prm > 0) {
                        for (i = 0; i < 0x32; i++) {
                            if ((unsigned int)self->handles[i].id == 0xffff0000) {
                                continue;
                            }
                            slot = (Slot801197B4 *)fn_800B3E98(other, self->handles[i].id);
                            if (slot == 0) {
                                continue;
                            }
                            slot = (Slot801197B4 *)fn_800EC4AC((char *)slot + 0x10);
                            if (slot == 0) {
                                continue;
                            }
                            if ((unsigned int)prm == (unsigned int)fn_8014D0B8(slot->obj)) {
                                found = 1;
                                break;
                            }
                        }
                        if (found) {
                            break;
                        }
                    }
                }
                if (found != 0) {
                    return 0;
                }
            }
        }
    }
    return 1;
}
