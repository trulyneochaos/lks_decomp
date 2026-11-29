// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_800AEE70(void);
extern void *fn_800B3CE4(void *, int);
extern signed char fn_8011360C(void *);
int fn_8011CA8C(void *state)
{
    void *object = fn_800B3CE4(fn_800AEE70(), *(int *)((char *)state + 0x208));
    if (object == 0) {
        return 0;
    }
    return fn_8011360C(object) != 0;
}
