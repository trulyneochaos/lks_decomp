// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include <string.h>

void fn_80166804(int);
void fn_8016371C(int);
void fn_801638F4(int);
void fn_80166810(int, int);

typedef struct {
    char pad0[0x30];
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

void fn_8016673C(Struct8016673C *p) {
    int i;

    fn_80166804((int)p->pad0 + 0x20);
    fn_80166804((int)p->pad0 + 0x28);
    for (i = 0; i < 0xc; i++) {
        char *q = p->pad0 + i * 0xc4 + 0x30;
        fn_8016371C((int)q);
        fn_801638F4((int)q);
        fn_80166810((int)p->pad0 + 0x28, (int)q);
    }
    for (i = 0; i < 0x85; i++) {
        p->unk9ac[i] = 5;
    }
    p->unkbc0 = 0;
    p->unkbc4 = 1;
    memset(p->unkbc5, 0, 0x20);
    p->unk9a8 = 0;
    p->unkbe5 = 0;
    p->unkbe6 = 0;
    p->unkbe8 = 0x85;
}
