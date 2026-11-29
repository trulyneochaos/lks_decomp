// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801B7E60(void *object, unsigned char *data);
int fn_8022880C(void *object, unsigned char *data)
{
    return fn_801B7E60(object, data + 0x18);
}
