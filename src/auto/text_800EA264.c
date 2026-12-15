// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_801571A4(void);
extern void fn_80157AA0(void *, void *, int, int, void *);
extern void fn_801267B8(int *, void (*)(void *, void *), void *);
extern void fn_80126864(void *, int, void *);
extern void fn_800E9FB0(void *, void *);
extern char lbl_80464D68[];
typedef struct { int unk0; void *ptr; } TabEnt;
typedef struct { short type; short pad; void *desc; } TypedPos;
void fn_800EA264(char *self, int arg)
{
    char *e;
    char *m;
    int node;
    char *data[3];
    void *base;

    if (arg == 0 || *(int *)(self + 0x160) == 0) {
        return;
    }
    for (e = lbl_80464D68; ; e += 8) {
        if (*(short *)e == *(int *)(*(int *)(self + 0x160) + 0x34)) {
            break;
        }
    }
    if (*(int *)(e + 4) != 0) {
        *(float *)(data) = *(float *)(self + 0x154);
        *(float *)((char *)data + 4) = *(float *)(self + 0x158);
        *(float *)((char *)data + 8) = *(float *)(self + 0x15c);
        base = fn_801571A4();
        fn_80157AA0(base, *(void **)(e + 4), 1, 0, data);
    }
    *(int *)(self + 0x170) = *(int *)(self + 0x16c);
    for (node = *(int *)(self + 0x170); node != 0; node = *(int *)(self + 0x170)) {
        *(int *)(self + 0x170) = *(int *)(node + 8);
        if ((*(int (**)(int))(*(int *)node + 0x14))(node) == 0x64) {
            break;
        }
    }
    fn_801267B8((int *)(self + 0x16c), fn_800E9FB0, (void *)node);
    if (*(unsigned int *)(*(int *)(self + 0x160) + 0x34) == 0x41a) {
        char *p = *(char **)(self + 0x18c);
        if (p != 0) {
            p += 0x16c;
            if (p != 0) {
                fn_80126864(p, 1, 0);
            }
        }
    }
}
