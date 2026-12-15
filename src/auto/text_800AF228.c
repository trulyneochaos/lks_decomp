// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef void (*VF)(void *);

typedef struct Unk_800AF228 {
    VF *vt;
} Obj_800AF228;

typedef struct Unk_800AF228A {
    char pad_0[0x164];
    char unk_164[0x2f0];
} Arr_800AF228;

typedef struct Unk_800AF228B {
    char pad_0[0x1a8];
    char unk_1a8;
} Blk_800AF228;

typedef struct Unk_800AF228C {
    char pad_0[0x1b0];
    char unk_1b0[0x14];
} Arr2_800AF228;

typedef struct Unk_800AF228D {
    char pad_0[0x164];
    int unk_164;
} Slot_800AF228;

typedef struct Unk_800AF228E {
    char pad_0[0x7830];
} Pool_800AF228;

typedef struct Unk_800AF228F {
    char pad_0[0x54];
    unsigned int unk_54;
    unsigned char unk_58;
} Ctx_800AF228;

typedef struct Unk_800AF228G {
    char pad_0[0x164];
    char unk_164[0x2f0];
} Ctx_800AF228_G;

typedef struct Unk_800AF228H {
    Slot_800AF228 *unk_0;
    int unk_4;
    int unk_8;
    int unk_c;
} Pair_800AF228;

extern void fn_802317C4(void *);
extern void fn_802317D0(void *, unsigned short);
extern void *fn_80231858(void *);
extern char *strcpy(char *, const char *);
extern int fn_80090AD4(char *, char *);
extern void fn_800E960C(void *);
extern void fn_800E97BC(void *, void *);
extern int fn_800B0218(void *, void *);
extern int fn_800E9D64(void *, void *);
extern void __destroy_arr(void *, void *, int, int);
extern void dtor_800AEC94(void);
extern void dtor_800AECD4(void);
extern void dtor_8004CD58(void);
extern unsigned short lbl_80461D90[];
int fn_800AF228(char *self, char *arg1, char *arg2)
{
    int i;
    char name[0x80];
    char buf[0x90];
    Obj_800AF228 *obj;

    for (i = 0; i < 0x12; i++) {
        int ok;
        if (i >= 0x12) {
            ok = 0;
        } else {
            char local[0x80];
            fn_802317C4(local);
            fn_802317D0(local, lbl_80461D90[i]);
            if (*(int *)(local + 4) != 0) {
                strcpy(name, (char *)fn_80231858(local));
                ok = 1;
            } else {
                ok = 0;
            }
        }
        if (ok) {
            if (fn_80090AD4(arg1, name) == 0) {
                lbl_80461D90[0] = lbl_80461D90[0];
            }
        }
    }
    return 0;
}
