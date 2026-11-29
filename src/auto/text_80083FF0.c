// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80372564(void*);
void fn_80372514(void*, void*);
int fn_80372590(void*);
int fn_80083FF0(char* p)
{
    char buf[16];
    if (fn_80372564(p + 4) == 0) {
        return 0;
    }
    fn_80372514(buf, p + 4);
    return fn_80372590(buf);
}
