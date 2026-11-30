// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8016A370(void *self);
void fn_8016A638(unsigned char *self, unsigned char flag)
{
    unsigned char *obj;

    if (self[8] == 0)
        fn_8016A370(self);
    obj = *(unsigned char **)(self + 0x10);
    if (obj != 0)
        obj[0xbb] = (obj[0xbb] & 0xfe) | flag;
}
