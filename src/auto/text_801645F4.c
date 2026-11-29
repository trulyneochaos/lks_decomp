// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80164450(int*, void*);
extern void fn_80164634(void*);
int fn_801645F4(void* object)
{
    int result;
    fn_80164450(&result, object);
    fn_80164634(object);
    return result;
}
