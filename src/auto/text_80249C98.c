// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x8bc];
    char unk8bc;
    char pad2;
    char unk8be;
    char pad3;
    float x;
    float y;
    float z;
} Ent;

extern char lbl_80478494[];
extern void fn_8007E62C(void *self, int a);
extern void fn_8031E5A0(void *self, int a);
extern void fn_8007E62C(void *a, int b);
extern void fn_8031E5A0(void *a, int b);
void fn_80249C98(char *self, char *f, int i)
{
    char buf[0x38];
    char *p;
    void *q;

    sprintf(buf, lbl_80478494 + 0x138);
    q = *(void **)(self + 0x540);
    p = self + i * 0x44;
    p[0x8bc] = 0;
    *(float *)(p + 0x8c0) = *(float *)(f + 0);
    *(float *)(p + 0x8c4) = *(float *)(f + 4);
    *(float *)(p + 0x8c8) = *(float *)(f + 8);
    p[0x8be] = 1;
    fn_8007E62C(q, i * 0x44);
    fn_8031E5A0(self, 4);
}
