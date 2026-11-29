// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char fn_8014D0B8(void *);
extern void *fn_80207C74(void);
extern void fn_80208F20(void *, short);
void fn_8004B50C(void *object)
{
    short index = (unsigned char)fn_8014D0B8(*(void **)((char *)object + 0x10));
    void *manager = fn_80207C74();
    fn_80208F20(manager, index);
}
