// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055C924;
int fn_80236C68(void *object)
{
    char *data = object;
    if (*(float *)(data + 0x778) + *(float *)(data + 0x794) > lbl_8055C924 &&
        *(float *)(data + 0x28) + *(float *)(data + 0x44) > lbl_8055C924) {
        return 1;
    }
    return 0;
}
