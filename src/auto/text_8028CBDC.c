// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int IsAvailable__Q34nw4r3snd12SoundArchiveCFv(void *);
int fn_8028CBDC(void *p) {
    void *q = *(void **)((char *)p + 0x10);
    if (q == 0) {
        return 0;
    }
    return IsAvailable__Q34nw4r3snd12SoundArchiveCFv(q);
}
