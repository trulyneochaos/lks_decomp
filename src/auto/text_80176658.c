// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8016F998(void*);
void fn_8008DF50(void);
void fn_8016FB88(void*);
int fn_80176658(void* p, int mode)
{
    if (mode != 2) {
        return 0;
    }
    fn_8016F998((char*)p + 8);
    fn_8008DF50();
    fn_8016FB88(p);
    return 1;
}
