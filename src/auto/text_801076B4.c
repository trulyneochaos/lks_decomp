// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern void fn_8012BA28(void *);
extern void fn_80108E74(void *);
extern int fn_80109510(void *);
extern void fn_8010A618(void *);
extern void fn_800FCFA8(void *);
extern void fn_800FB8B8(void *);
#pragma optimize_for_size on
#pragma global_optimizer off
void fn_801076B4(void *table)
{
    int offset;
    char *object;
    unsigned int i;

    fn_8012BA28(table);
    fn_80108E74(table);
    object = *(char **)table;
    i = 0;
    offset = 0;
    do {
        if (fn_80109510(object) && *(unsigned char *)(object + 0x21) == 0) {
            fn_8010A618(object);
            fn_800FCFA8(object + 0x24);
        }
        fn_800FB8B8((char *)table + offset + 4);
        ++i;
        offset += 0x148;
        object += 0x320;
    } while (i < 9);
}
#pragma global_optimizer reset
#pragma optimize_for_size reset
