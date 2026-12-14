// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *mspAllocator__Q34nw4r3lyt6Layout;
extern void MEMFreeToAllocator(void *, void *);
void FreeStringBuffer__Q34nw4r3lyt7TextBoxFv(unsigned char *self) {
    void *data = *(void **)(self + 0xd8);

    if (data != 0) {
        if (data != 0)
            MEMFreeToAllocator(mspAllocator__Q34nw4r3lyt6Layout, data);
        *(void **)(self + 0xd8) = 0;
        *(unsigned short *)(self + 0xfc) = 0;
    }
}
