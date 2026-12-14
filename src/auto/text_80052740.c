// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
u8 fn_8014D0B8(void *);
int fn_800B4290(void *, void *);
int fn_800BD888(void *);
void *fn_800AEE70(void);
int fn_80052740(u8 *self) {
    u8 id;
    if (self != 0) {
        id = fn_8014D0B8(*(void **)(self + 0x10));
        if (id < 0x17) return 1;
        if (id == 0x74) return 1;
        fn_800AEE70();
        if (fn_800B4290(self, *(void **)*(void **)(self + 0x3bc)) != 0) return 1;
        if (fn_800BD888(*(void **)*(void **)(self + 0x3bc)) != 0) return 1;
    }
    return 0;
}
