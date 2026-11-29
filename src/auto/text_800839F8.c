// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_804535A4(void*);
extern void fn_80453414(void*, int);
void fn_800839F8(char* p, int a)
{
    char* q = *(char**)(p + 0x20);
    if (q != 0) {
        fn_804535A4(q + 0x10);
        fn_80453414(q + 4, a);
    }
}
