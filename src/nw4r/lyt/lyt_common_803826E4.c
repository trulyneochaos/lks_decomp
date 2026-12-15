// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *mspAllocator__Q34nw4r3lyt6Layout;
extern void MEMFreeToAllocator(void *, void *);
void Free__Q44nw4r3lyt6detail11TexCoordAryFv(unsigned char *self) {
    void *data = *(void **)(self + 4);

    if (data != 0) {
        if (data != 0)
            MEMFreeToAllocator(mspAllocator__Q34nw4r3lyt6Layout, data);
        *(void **)(self + 4) = 0;
        *self = 0;
        self[1] = 0;
    }
}
