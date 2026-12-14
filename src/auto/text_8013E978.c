// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char *, ...);
extern const short lbl_8055AA38;
extern unsigned int lbl_805575CC;
extern int fn_801336B4(char *self, int **cursor);
extern int fn_80133804(char *self, int **p);
extern int fn_80139F24(char *self, short id);
extern int fn_8014D1B0(char *a);
extern unsigned long fn_800651A8(void);
extern int fn_80068010(char *p, int b, int c);
extern int fn_80067F60(void *owner, int a, int id, int b, int c);
extern void fn_8013C20C(int *p, float f);
extern unsigned int fn_8012EDDC(void);

typedef struct {
    int type;
    float f[4];
} Arg;

int fn_8013E978(char *self, int a, unsigned short id)
{
    int *cursor = &a;
    int *p;
    int v0, v1, v2, v3, v4;
    int n, d, r;
    float f[4];

    if (id != 5)
        return -1;
    v0 = fn_801336B4(self, &cursor);
    v1 = fn_80133804(self, &cursor);
    v2 = fn_80133804(self, &cursor);
    v3 = fn_80133804(self, &cursor);
    v4 = fn_80133804(self, &cursor);
    fn_80139F24(self, lbl_8055AA38);
    d = (short)fn_8014D1B0(self);
    p = (int *)fn_800651A8();
    n = fn_80068010((char *)p, d, v0);
    r = fn_8012EDDC() % (unsigned int)n;
    fn_80067F60(p, d, v0, r, 0);
    fn_8013C20C((int *)(p[2] + v1 * 8), f[0]);
    fn_8013C20C((int *)(p[2] + v2 * 8), f[1]);
    fn_8013C20C((int *)(p[2] + v3 * 8), f[2]);
    fn_8013C20C((int *)(p[2] + v4 * 8), f[3]);
    return 0;
}
