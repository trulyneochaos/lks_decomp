#pragma use_lmw_stmw on
#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_800AEE70(void);
extern void *fn_800B3CE4(void *manager, int id);
extern signed char fn_8011360C(void *object);
extern int fn_80119AE8(void *object);
void fn_800C3824(unsigned char *p, unsigned int value)
{
    *(unsigned int *)(p + 0x28) = value;
    {
        void *object = fn_800B3CE4(fn_800AEE70(), *(unsigned int *)(p + 0x28));
        if (object != 0 && fn_8011360C(object) == 3) {
            *(unsigned int *)(p + 0x3c) = fn_80119AE8(object);
        } else {
            *(unsigned int *)(p + 0x28) = 0xffffffff;
        }
    }
}
