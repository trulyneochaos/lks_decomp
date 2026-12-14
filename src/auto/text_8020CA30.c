// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80181F60(void *, int);
int fn_8020CA30(void *param_1, void *param_2)
{
    if (*(int *)((char *)param_1 + 4) < 0)
        return 0;
    if (*(short *)((char *)param_1 + 0x1c) > 0 && fn_80181F60(param_2, *(short *)((char *)param_1 + 0x1c)) != 0)
        return 0;
    if (*(short *)((char *)param_1 + 0x1a) > 0 && fn_80181F60(param_2, *(short *)((char *)param_1 + 0x1a)) == 0)
        return 0;
    if (*(short *)((char *)param_1 + 8) == 0x28b1 && fn_80181F60(param_2, 0x214) == 0)
        return 0;
    if (*(short *)((char *)param_1 + 8) == 0x28b3 && fn_80181F60(param_2, 0x1e0) == 0)
        return 0;
    return 1;
}
