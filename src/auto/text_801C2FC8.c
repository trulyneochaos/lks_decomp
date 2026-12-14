// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad0[4];
    char *buf;
    unsigned short unk8;
    unsigned short len;
    float unkc;
    char pad10[0x0a4];
    float unkb4;
    int unkb8;
    char padbc[4];
    int unkc0;
    char padc4[0xc];
    char unkd0;
    char unkd1;
} Buf;

extern float lbl_8055BAE0;
extern float lbl_8055BAE4;
extern void fn_801C9300(void *, void *, void *, int);
extern int fn_801CB2B0(char *);
extern void fn_801CB2F0(void *, char *, int);
void fn_801C2FC8(char *self, char *msg)
{
    void **vt;
    int n;

    if (*(int *)(self + 4) != 0) {
        vt = *(void ***)self;
        (*(void (**)(char *))(vt + 0x40 / 4))(self);
        *(short *)(self + 0xa) = 0;
        *(float *)(self + 0xc) = lbl_8055BAE0;
        if (msg == 0) {
            *(char *)*(int *)(self + 4) = 0;
            *(short *)(self + 0xa) = 0;
            return;
        }
        n = fn_801CB2B0(msg);
        if (*(unsigned short *)(self + 8) > n) {
            if (*(int *)(self + 0xcc) != 0) {
                fn_801C9300(self, msg, *(void **)(self + 4), n);
            } else {
                fn_801CB2F0(*(void **)(self + 4), msg, 0);
            }
            *(unsigned short *)(self + 0xa) = fn_801CB2B0(*(char **)(self + 4));
            *(float *)(self + 0xb4) = lbl_8055BAE4;
            *(int *)(self + 0xb8) = 0;
            *(int *)(self + 0xc0) = 2;
            *(char *)(self + 0xd0) = 0;
            *(char *)(self + 0xd1) = 0;
            vt = *(void ***)self;
            (*(void (**)(char *))(vt + 0x44 / 4))(self);
            return;
        }
    }
}
