// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8005FE94(int);
extern int fn_80181F60(int, int);
extern void fn_80158654();
extern char* fn_8015DFE0();
void fn_802C7990(char* self) {
    if (fn_80181F60(fn_8005FE94(0) + 0x32030, 0xc1) == 0) {
        char* o;
        fn_80158654();
        o = fn_8015DFE0();
        self[0x290b0] = 1;
        *(float*)(self + 0x290b4) = *(float*)(o + 0x7fc);
    }
}
