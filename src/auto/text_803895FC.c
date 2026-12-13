// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { char pad[0x50]; unsigned char flag : 1; } S50_803895FC;
extern void fn_803A680C(void*, void*, void*);
extern void GXLoadPosMtxImm(void*, int);
extern void GXSetCurrentMtx(int);
void LoadMtx__Q34nw4r3lyt4PaneFRCQ34nw4r3lyt8DrawInfo(char* a, S50_803895FC* b) {
    char buf[56];
    void* p;
    if (b->flag) {
        fn_803A680C((char*)b + 4, a + 0x84, buf);
        p = buf;
    } else {
        p = a + 0x84;
    }
    GXLoadPosMtxImm(p, 0);
    GXSetCurrentMtx(0);
}

