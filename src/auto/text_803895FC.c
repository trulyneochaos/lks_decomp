// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { char pad[0x50]; unsigned char flag : 1; } S50_803895FC;
extern void fn_803A680C(void*, void*, void*);
extern void fn_803C41F8(void*, int);
extern void fn_803C4300(int);
void fn_803895FC(char* a, char* b) {
    char buf[56];
    void* p;
    if (*(signed char*)(b + 0x50) < 0) {
        fn_803A680C(b + 4, a + 0x84, buf);
        p = buf;
    } else {
        p = a + 0x84;
    }
    fn_803C41F8(p, 0);
    fn_803C4300(0);
}

