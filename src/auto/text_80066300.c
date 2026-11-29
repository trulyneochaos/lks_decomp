// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80072A80(void*);
extern void fn_800728E4(void*, int, int, int);
void fn_80066300(char* p)
{
    if (*(int*)(p + 0xac) != 0) {
        fn_80072A80(p + 0xa4);
    }
    fn_800728E4(p + 0xa4, *(int*)(p + 0x9c), *(int*)(p + 0xa0), 2);
}
