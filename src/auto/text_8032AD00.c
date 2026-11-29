// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_803A67AC(void *);
void fn_8032AD00(void *obj)
{
    unsigned char *data = obj;

    *(float *)(data + 4) = 1.0f;
    *(float *)(data + 8) = 1.0f;
    *(float *)(data + 0xc) = 1.0f;
    fn_803A67AC(data + 0x1c);
}
