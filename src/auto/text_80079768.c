// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D8544[];
void *fn_800730CC(void *);
void MEMFreeToAllocator(void *, void *);
int fn_80079768(void *value) {
    MEMFreeToAllocator(fn_800730CC(lbl_804D8544), value);
    return 1;
}
