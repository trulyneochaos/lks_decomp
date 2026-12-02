// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern int fn_8004E370(void *, int);
extern void fn_8007BBFC(void *);
extern int fn_8018E800(void *);
extern void fn_8007D9F4(void *, void *, int);
#pragma global_optimizer off
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_8004DFBC(char *self, unsigned int value, unsigned int *pair)
{
    unsigned int context[14];
    if (value == 0 || pair == 0)
        return;
    if (fn_8004E370(self, 0) == 0)
        return;
    fn_8007BBFC(context);
    context[3] = value;
    context[1] = pair[0];
    context[2] = pair[1];
    fn_8007D9F4(self + 0x18, context, fn_8018E800(pair));
}
#pragma global_optimizer reset
