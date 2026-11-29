// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8022C9C0(void);
extern void *fn_8020CF34(void);
extern void fn_8020D368(void *, void *);
void fn_801C8E44(void *object)
{
    *(void **)((char *)fn_8022C9C0() + 0x181c) = object;
    fn_8020D368(fn_8020CF34(), object);
}
