// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_800AEE70(void);
extern int fn_800E9CC8(char*, int);
extern int fn_800E9BC4(int, int);
int fn_80114554(char* p, int a) {
    int r = fn_800E9CC8((char*)fn_800AEE70() + 0x7830, *(int*)(p + 0x4ac));
    if (r != 0) {
        return fn_800E9BC4(r, a);
    }
    return 0;
}
