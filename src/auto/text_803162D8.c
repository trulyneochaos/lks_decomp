// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char __vt__Q34nw4r3g3d6G3dObj[];
void *__dt__Q34nw4r3g3d6G3dObjFv(void *p) {
    if (p != 0) {
        *(void **)p = __vt__Q34nw4r3g3d6G3dObj;
        MEMFreeToAllocator(*(void **)((char *)p + 8), p);
    }
    return p;
}
