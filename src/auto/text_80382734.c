// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80492970[];
extern char mspAllocator__Q34nw4r3lyt6Layout;
void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg);
extern int MEMFreeToAllocator(void *);
extern int fn_803827D4(int);
void fn_80382734(unsigned char *self, unsigned int n)
{
    if (n > 8) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80492970, 0x58, lbl_80492970 + 0xf);
    }
    if (self[0] < n) {
        if (*(int *)(self + 4) != 0) {
            MEMFreeToAllocator(&mspAllocator__Q34nw4r3lyt6Layout);
            *(int *)(self + 4) = 0;
            self[0] = 0;
            self[1] = 0;
        }
        *(int *)(self + 4) = fn_803827D4(n << 2);
        if (*(int *)(self + 4) != 0) {
            self[0] = n;
        }
    }
}
