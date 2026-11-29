// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long fn_8020CF34(void);
extern void *fn_8004F18C(void *);
extern int fn_8020D1E4(void *, void *);
void fn_8011F254(void *object)
{
    void *value = fn_8004F18C(*(void **)((char *)object + 0x10));
    fn_8020D1E4((void *)fn_8020CF34(), value);
}
