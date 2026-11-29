// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8019E070(void);
extern void *fn_8019BAA0(void);
extern void fn_8019F070(void *, int);
void fn_80271418(void *object, int enabled)
{
    ((unsigned char *)object)[0x7d] = enabled;
    if (!(unsigned char)enabled && fn_8019E070()) {
        fn_8019F070(fn_8019BAA0(), 1);
    }
}
