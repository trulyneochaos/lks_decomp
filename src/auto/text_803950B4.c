// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80493E9E[];
void *fn_802CC0A0(void);
void *fn_8033D9FC(void);
void *fn_802E6488(void);
void *fn_802E837C(void);
void fn_802E86C4(void *dst, void *src, int a);
int fn_8029EF30(void *self, int a);
void fn_8033DA04(void *dst, void *src);
int fn_802CA488(void *a, int b);
int fn_802CA498(void *a, int b);
int fn_802CA4A8(void *a, int b);
void *fn_800AE170(void);
void fn_800AE65C(void *a, const char *fmt, ...);
int sprintf(char *buf, const char *fmt, ...);
typedef struct Face {
    int x;
    int y;
    int z;
} Face;

void fn_803950B4(char *self)
{
    char *a;
    char *b;
    int n;
    int i;
    int found;
    int off;
    char box[0x64][0x18];
    int face[3];
    char buf[0x30];
    char tmp[0x18];

    fn_802CC0A0();
    a = (char *)fn_8033D9FC();
    fn_802CC0A0();
    b = (char *)fn_802E6488();
    found = -1;
    n = (int)fn_802E837C();
    for (i = 100; i < n; i++) {
        fn_802E86C4(box, b, i);
        *(int *)((char *)face + sizeof(face) - sizeof(int)) = *(int *)((char *)box + 0x14);
        if (*(unsigned int *)((char *)face + sizeof(face) - sizeof(int)) == 4) {
            found = i;
            break;
        }
    }
    off = fn_8029EF30(self, 0) - 0x924;
    fn_802E86C4(buf, b, found + off);
    fn_8033DA04(tmp, buf);
    *(int *)(self + 0x88) = *(int *)(buf + 0x28);
    *(int *)(self + 0x7c) = fn_802CA488(a, off);
    *(int *)(self + 0x80) = fn_802CA498(a, off);
    *(int *)(self + 0x84) = fn_802CA4A8(a, off);
    sprintf(tmp, lbl_80493E9E + 0x2c, lbl_80493E9E + 0x33, *(int *)(self + 0x84), *(int *)(self + 0x84));
    fn_800AE65C(fn_800AE170(), tmp);
}
