// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

float fn_8016F998(void*);
void fn_801703C8(void*, int);
int fn_80176598(char* obj, int event)
{
    if (event != 2) {
        return 0;
    }
    fn_801703C8(obj, (int)fn_8016F998(obj + 8));
    return 1;
}
