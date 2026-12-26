extern "C" {
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8047AEE8[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void AXFXDelayExpCallback(char *, char *);
void fn_8027FA04(char *self, int pre, int *info, unsigned int len, int preMax, int fused)
{
    int buf[3];

    if (*(unsigned char *)(self + 0xc) != 0 && fused != 2) {
        if (pre < 3) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8047AEE8, 0x104, lbl_8047AEE8 + 0x197);
        }
        if (len != 0x180) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8047AEE8, 0x105, lbl_8047AEE8 + 0x1be);
        }
        if (preMax != 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8047AEE8, 0x106, lbl_8047AEE8 + 0x1f2);
        }
        buf[0] = info[0];
        buf[1] = info[1];
        buf[2] = info[2];
        AXFXDelayExpCallback((char *)buf, self + 0x2c);
    }
}

}
