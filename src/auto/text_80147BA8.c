// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801482CC(void *, int *);
#pragma global_optimizer off
int fn_80147BA8(void *context)
{
    int *entry = ((int **)context)[1];
    switch (*entry) {
    case 0xD8:
        return fn_801482CC(context, entry);
    default:
        return -1;
    }
}
