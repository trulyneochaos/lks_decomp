// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_801009C0(void *);
extern void *fn_800FBB6C(void *);
extern unsigned int fn_80336DCC(void **, const char *);
unsigned int fn_8011AD58(char *object, const char *name)
{
    void *resource = fn_800FBB6C(fn_801009C0(*(void **)(object + 0xaf0)));

    return fn_80336DCC(&resource, name);
}
