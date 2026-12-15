// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
struct IndMtxOp {
    int (*FifoFunc)(struct IndMtxOp *self, unsigned int *flags, void *buf);
};

extern unsigned char lbl_804E17C0[];
extern unsigned char cm2hw__Q34nw4r3g3d4fifo_8055E4A0[8];
extern unsigned char lbl_80557C30;
extern void fn_80335098(int *, unsigned char, unsigned char);
extern int fn_8033512C(void *, int, void *);
extern void GDSetIndTexMtx__Q34nw4r3g3d4fifoFUlRCQ34nw4r4math5MTX34(int, void *);
void LoadResMatIndMtxAndScale__Q34nw4r3g3d8G3DStateFQ34nw4r3g3d20ResMatIndMtxAndScaleRQ44nw4r3g3d8G3DState8IndMtxOp(int *self, int *p, void *op)
{
    unsigned int mode;
    unsigned char previous;
    unsigned int flags;
    unsigned char buf[0x64];
    int mtx[0x64 / 4];

    if (!*p)
        return;
    mode = *(unsigned int *)(lbl_804E17C0 + 8);
    if ((mode & 4) && (mode & 3) == 2) {
        unsigned int index = *(unsigned int *)(lbl_804E17C0 + 4);
        unsigned int format;
        *(volatile unsigned char *)0xcc008000 = 0x61;
        *(volatile unsigned int *)0xcc008000 = 0xfe07fc3f;
        format = cm2hw__Q34nw4r3g3d4fifo_8055E4A0[index];
        *(volatile unsigned char *)0xcc008000 = 0x61;
        *(volatile unsigned int *)0xcc008000 =
            (lbl_804E17C0[3] << 16 | format << 14) |
            ((lbl_804E17C0[2] - 1) << 10 | (lbl_804E17C0[0] | lbl_804E17C0[1] << 4));
        *(unsigned int *)(lbl_804E17C0 + 8) |= 1;
    }
    previous = lbl_80557C30;
    lbl_80557C30 = 0;
    fn_80335098(self, lbl_804E17C0[3], previous);
    *(int *)mtx = *p;
    flags = 0;
    if (fn_8033512C(mtx, 1, mtx + 1))
        flags |= 1;
    if (fn_8033512C(mtx, 2, mtx + 0xc))
        flags |= 2;
    if (fn_8033512C(mtx, 3, mtx + 0x17))
        flags |= 4;
    (*(void (**)(void *, void *, void *))(*(int *)op))(op, &flags, buf);
    if (flags & 1)
        GDSetIndTexMtx__Q34nw4r3g3d4fifoFUlRCQ34nw4r4math5MTX34(0, mtx + 1);
    if (flags & 2)
        GDSetIndTexMtx__Q34nw4r3g3d4fifoFUlRCQ34nw4r4math5MTX34(3, mtx + 0xc);
    if (flags & 4)
        GDSetIndTexMtx__Q34nw4r3g3d4fifoFUlRCQ34nw4r4math5MTX34(6, mtx + 0x17);
}
