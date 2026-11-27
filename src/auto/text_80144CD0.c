// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80151144(void *p);
extern int fn_80152884(void *p);
int fn_80151144(void *p);
int fn_80152884(void *p);
int fn_80144CD0(char *p)
{
    if (fn_80151144(p + 0x1c) != 0) {
        return fn_80152884(p + 0x1c) != 0 ? -1 : 2;
    }
    return 1;
}
