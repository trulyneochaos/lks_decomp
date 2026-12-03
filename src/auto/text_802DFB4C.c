// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801CB2F0(char *self, int a, int b);
extern void fn_801C66E4(void *self);
extern void fn_801C6274(void *self);
extern void fn_801C6190(void *self, int a, int b);
extern void fn_801C6640(void *self, int a);
extern void fn_801C2FC8(void *self, int a);
extern void fn_801C66D8(void *self);

typedef struct Self802DFB4C Self802DFB4C;
struct Self802DFB4C {
    char pad[0x3c];
    int unk3c;
    char pad2[0x140 - 0x40];
    void *vt;
    char pad3[0x1129 - 0x144];
    unsigned char flag;
};
void fn_802DFB4C(char *self, int id, int a, int b)
{
    if (id != 0) {
        void *vt;
        fn_801CB2F0(self + 0x3c, id, 0);
        fn_801C66E4(self + 0x140);
        vt = *(void **)(self + 0x140);
        (*(void (**)(void *))(*(char **)vt + 0x48))(self + 0x140);
        fn_801C6274(self + 0x140);
        self[0x1129] = 1;
        fn_801C6190(self + 0x140, a, b);
        fn_801C6640(self + 0x140, 1);
        fn_801C2FC8(self + 0x140, id);
        fn_801C66D8(self + 0x140);
    }
}
