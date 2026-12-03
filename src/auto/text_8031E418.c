// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma global_optimizer off
int fn_8031E418(char *self, int idx)
{
    switch (idx) {
    case 0: return *(int *)(self + 0x128);
    case 1: return *(int *)(self + 0x12c);
    case 2: return *(int *)(self + 0x130);
    case 3: return *(int *)(self + 0x134);
    case 4: return *(int *)(self + 0x138);
    case 5: case 6: default: break;
    }
    return 0;
}

int fn_8031E480(char *self, int idx)
{
    switch (idx) {
    case 0: return *(int *)(self + 0x128);
    case 1: return *(int *)(self + 0x12c);
    case 2: return *(int *)(self + 0x130);
    case 3: return *(int *)(self + 0x134);
    case 4: return *(int *)(self + 0x138);
    case 5: case 6: default: break;
    }
    return 0;
}

#pragma global_optimizer reset
