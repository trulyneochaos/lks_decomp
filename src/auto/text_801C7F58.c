// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801C7960(int);
extern void fn_801C4094(char*);
extern void fn_8039168C(char*);
void fn_801C7F58(char* p) {
    char* q = p;
    unsigned i = 0;
    do {
        fn_801C7960(*(int*)(q + 0x10));
        i++;
        q += 4;
    } while (i < 5);
    fn_801C4094(p);
    fn_8039168C(p + 0x8b4);
}
