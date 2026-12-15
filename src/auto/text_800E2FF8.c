// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
extern "C" void fn_80154A48(void *, int, int);
extern "C" unsigned int fn_8007A584(void *);
extern "C" void fn_800E2FF8(char *self, int arg);
#pragma use_lmw_stmw on

static inline void Walk2(char *self, int arg)
{
    unsigned int i;
    unsigned int j;
    char *a = self + 0x1bc;
    char *b = self;
    for (i = 0; i < 2; i++) {
        fn_80154A48(a, *(int *)(b + 0x204), arg);
        a += 0x24;
        b += 4;
    }
    if (*(char **)(self + 0x17c) != 0) {
        unsigned int off = 0;
        for (j = 0; j < fn_8007A584(self); j++) {
            char *child = *(char **)(*(char **)(self + 0x17c) + off);
            if (child != 0) {
                fn_800E2FF8(child, arg);
            }
            off += 0x14;
        }
    }
}

static inline void Walk1(char *self, int arg)
{
    unsigned int i;
    unsigned int j;
    char *a = self + 0x1bc;
    char *b = self;
    for (i = 0; i < 2; i++) {
        fn_80154A48(a, *(int *)(b + 0x204), arg);
        a += 0x24;
        b += 4;
    }
    if (*(char **)(self + 0x17c) != 0) {
        unsigned int off = 0;
        for (j = 0; j < fn_8007A584(self); j++) {
            char *child = *(char **)(*(char **)(self + 0x17c) + off);
            if (child != 0) {
                Walk2(child, arg);
            }
            off += 0x14;
        }
    }
}

extern "C" void fn_800E2FF8(char *self, int arg)
{
    unsigned int i;
    unsigned int j;
    char *a = self + 0x1bc;
    char *b = self;
    for (i = 0; i < 2; i++) {
        fn_80154A48(a, *(int *)(b + 0x204), arg);
        a += 0x24;
        b += 4;
    }
    if (*(char **)(self + 0x17c) != 0) {
        unsigned int off = 0;
        for (j = 0; j < fn_8007A584(self); j++) {
            char *child = *(char **)(*(char **)(self + 0x17c) + off);
            if (child != 0) {
                fn_800E2FF8(child, arg);
            }
            off += 0x14;
        }
    }
}
