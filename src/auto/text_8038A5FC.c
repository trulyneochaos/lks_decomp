// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned int field0;
    unsigned int field4;
} Blk;

typedef struct {
    unsigned int unk0;
    unsigned int flags : 2;
    unsigned int unk1 : 11;
    unsigned int unk2 : 4;
    unsigned int count : 4;
    unsigned int rest : 11;
} SelfFlags;

extern char lbl_804B1B04[];
extern char lbl_804B1AE0[];

extern void TPLBind(void *);
extern char *TPLGet(void *, int);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void fn_8038A5FC(unsigned int *self, unsigned char *a, int b)
{
    unsigned char *blk;
    unsigned char *p;
    unsigned int v;
    unsigned int flag;
    int n;

    if (*(unsigned int *)(a + 8) < 0x80000000u) {
        TPLBind(a);
    }
    blk = (unsigned char *)TPLGet(a, b);
    p = *(unsigned char **)blk;
    self[0] = *(unsigned int *)(p + 8);
    *(unsigned short *)((char *)self + 0xa) = *(unsigned short *)p;
    *(unsigned short *)((char *)self + 0x8) = *(unsigned short *)(p + 2);
    n = *(int *)(p + 4);
    if (n > 0xf) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804B1B04, 0x77, lbl_804B1AE0);
    }
    v = self[6];
    self[6] = (v & 0x0fffffff) | (n << 28);
    p = *(unsigned char **)(blk + 4);
    if (p != 0) {
        self[1] = *(unsigned int *)(p + 8);
        v = self[6];
        self[6] = (v & 0xfff9ffff) | (((*(unsigned int *)(p + 4)) & 3) << 13);
        *(unsigned short *)((char *)self + 0x16) = *(unsigned short *)p;
    } else {
        self[1] = 0;
        self[6] = (self[6] & 0xfff9ffff);
        *(unsigned short *)((char *)self + 0x16) = 0;
    }
}
