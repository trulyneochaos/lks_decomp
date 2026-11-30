// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8008D868(void *, void *);
void fn_8008D7CC(void *, void *, void *);
void fn_802B95FC(void *param_1, void *param_2, void *param_3)
{
    fn_8008D7CC(param_2, param_3, (char *)param_1 + 0x14c0);
}

void fn_802B9610(void *param_1, void *param_2)
{
    fn_8008D868(param_2, (char *)param_1 + 0x14c0);
}
