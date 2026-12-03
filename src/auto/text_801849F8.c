// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8046DC1A[];
extern float lbl_8055B120;
extern float lbl_8055B124;
void strcpy(char *dst, const char *src);
float *fn_8004CCE0(float *p, float a, float b, float c);
void fn_8004BDB4(float *dst, const float *src);
void fn_8008D74C(unsigned int bit, int set, unsigned int *arr);

typedef struct {
    char unk0[0x14];
    unsigned short f0;
    unsigned short unk16;
    unsigned char unk18;
    char name[0xc];
    unsigned int flags;
    float pos[3];
    float dir[3];
    short unk34;
    short unk36;
    float unk38;
} Obj_801849F8;
void fn_801849F8(char *self)
{
    unsigned short *sp;
    unsigned int *ip;
    unsigned char *cp;
    float v[3];
    float *q;
    sp = (unsigned short *)self;
    sp[0xa] = 0;
    strcpy(self + 2, lbl_8046DC1A);
    cp = (unsigned char *)self;
    cp[0x17] = 0;
    cp[0x16] = 0;
    ip = (unsigned int *)self;
    ip[6] = 0;
    q = fn_8004CCE0(v, lbl_8055B120, lbl_8055B120, lbl_8055B120);
    fn_8004BDB4((float *)(self + 0x1c), q);
    q = fn_8004CCE0(v, lbl_8055B120, lbl_8055B120, lbl_8055B120);
    fn_8004BDB4((float *)(self + 0x28), q);
    fn_8008D74C(2, 0, ip + 6);
    sp[0x1a] = 0xffff;
    sp[0x1b] = 0;
    *(float *)(self + 0x38) = lbl_8055B124;
}
