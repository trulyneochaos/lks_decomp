// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* MEMDestroyFrmHeap(void* p);
void DestroyHeap__Q44nw4r3snd6detail8AxfxImplFv(void** p) {
    if (*p != 0) {
        MEMDestroyFrmHeap(*p);
        *p = 0;
    }
}
