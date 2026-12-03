// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char* fn_8020A620(void);
extern short fn_8020CB88(void*);
extern int fn_8020CF34(void);
extern char* fn_8020DC30(int, int);
extern char* fn_8005FE94(int);
extern int fn_8016D254(char*, int);
#pragma optimize_for_size on
int fn_8016E0DC(int unused, int id)
{
    char* base = fn_8020A620();
    char* e;
    char* found;
    unsigned i;
    unsigned off = 0;
    for (i = 0; i < *(unsigned*)(base + 0x1c); i++) {
        char* c = *(char**)(base + 0x20) + off;
        if (id == *(int*)(c + 4)) { e = c; goto done; }
        off += 0x2c;
    }
    e = 0;
done:
    if (e != 0) {
        short s = fn_8020CB88(e);
        int t = fn_8020CF34();
        found = fn_8020DC30(t, s);
        if (found != 0) {
            char* g = fn_8005FE94(0);
            unsigned r = fn_8016D254(g + 0x32a4c, *(short*)(found + 2));
            return r == 0 ? 1 : 2;
        }
    }
    return 0;
}
