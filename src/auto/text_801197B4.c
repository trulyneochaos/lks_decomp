// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

/* a per-object entry of the list fn_801011B8 returns */
typedef struct Entry801197B4 {
    char pad0[0x16];
    unsigned short prm;
} Entry801197B4;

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
int fn_801197B4(char *self)
{
    char *list;
    char *entry;
    void *other;
    void *unk;
    void *obj;
    int prm;
    int found;
    int i;
    int j;

    unk = *(void **)(self + 0xaf0);
    if (unk != 0) {
        if ((*(unsigned int (**)(void *))(*(int *)unk + 0x34))(unk) != 0) {
            list = (char *)fn_801011B8(*(void **)(self + 0xaf0));
            if (list != 0) {
                list += 0xc;
                other = (void *)fn_800AEE70();
                found = 0;
                j = 0;
                while (j < (unsigned int)*(unsigned char *)(list - 0xc + 0x14)) {
                    prm = (signed char)(unsigned char)*(short *)(list + j * 2 + 0x16);
                    if (prm > 0) {
                        for (i = 0; i < 0x32; i++) {
                            if (*(unsigned int *)(self + 0x758 + i * 4) == 0xffff0000) {
                                continue;
                            }
                            obj = fn_800B3E98(other, *(void **)(self + 0x758 + i * 4));
                            if (obj == 0) {
                                continue;
                            }
                            obj = fn_800EC4AC((char *)obj + 0x10);
                            if (obj == 0) {
                                continue;
                            }
                            if ((unsigned int)prm == (unsigned int)fn_8014D0B8(*(void **)((char *)obj + 0x10))) {
                                found = 1;
                                break;
                            }
                        }
                        if (found) {
                            break;
                        }
                    }
                    j++;
                }
                if (found) {
                    return 0;
                }
            }
        }
    }
    return 1;
}
