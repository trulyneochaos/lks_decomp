// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

void fn_80100CF8(void*);
void fn_8010014C(void*);
void fn_800FDD60(void* p)
{
    unsigned int n = *(unsigned int*)((char*)p + 8);
    char* e = *(char**)((char*)p + 4);
    unsigned int i = 0;
    while (i < n) {
        fn_80100CF8(e);
        i++;
        e += 0xa54;
    }
    fn_8010014C(p);
}
