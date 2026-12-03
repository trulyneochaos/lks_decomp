// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short lbl_8055AA38;
void fn_80231710(void *);
void fn_8023163C(void *);
void fn_8023171C(void *, unsigned short);
void fn_80231648(void *, unsigned short);
char *fn_8012D490(char *self)
{
    char *p = self;
    char *q = self;
    fn_80231710(self + 0x10);
    fn_8023163C(self + 0x14);
    *(short *)(q + 8) = lbl_8055AA38;
    *(int *)q = -1;
    *(int *)(q + 4) = 1;
    fn_8023171C(self + 0x10, 0xffff);
    fn_80231648(self + 0x14, 0xffff);
    *(char *)(p + 0x2d) = 0;
    *(char *)(p + 0x44) = 0;
    *(int *)(p + 0x48) = 0;
    *(char *)(p + 0x30) = 0;
    return p;
}
extern short lbl_8055AA38;
void fn_80231710(void *);
void fn_8023163C(void *);
void fn_8023171C(void *, unsigned short);
void fn_80231648(void *, unsigned short);

typedef struct
{
    int a;
    int b;
    short c;
    short pad0;
    int d[2];
    int e;
    int f;
} S;
