// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include <string.h>

void fn_80166804(int);
void fn_8016371C(int);
void fn_801638F4(int);
void fn_80166810(int, int);

typedef struct {
    char pad0[0x20];
    char unk20[8];
    char pad28[8];
    char sub[0xc4 * 0xc];
    int unk9a8;
    int unk9ac[0x85];
    int unkbc0;
    unsigned char unkbc4;
    unsigned char unkbc5[0x20];
    unsigned char unkbe5;
    unsigned char unkbe6;
    int unkbe8;
} Struct8016673C;

void fn_8016673C(char *p) {
    int i, j;

    fn_80166804((int)(p + 0x20));
    fn_80166804((int)(p + 0x28));
    for (i = 0; i < 0xc; i++) {
        char *q = p + i * 0xc4 + 0x30;
        fn_8016371C((int)q);
        fn_801638F4((int)q);
        fn_80166810((int)(p + 0x28), (int)q);
    }
    j = 0;
    for (i = 0; i < 0x85; i++) {
        *(int *)(p + j + 0x9ac) = 5;
        j += 4;
    }
    *(int *)(p + 0x9a8) = 0;
    *(char *)(p + 0xbc4) = 1;
    memset(p + 0xbc5, 0, 0x20);
    *(int *)(p + 0xbc0) = 0;
    *(char *)(p + 0xbe5) = 0;
    *(char *)(p + 0xbe6) = 0;
    *(int *)(p + 0xbe8) = 0x85;
}
