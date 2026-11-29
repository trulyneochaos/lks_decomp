// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_801CC71C(void *);
extern int fn_80084044(void *);
extern void fn_800840C8(void *);
void fn_801CC99C(void *object)
{
    void *entry = fn_801CC71C(object);
    if (entry != 0 && fn_80084044(entry))
        fn_800840C8(entry);
}
