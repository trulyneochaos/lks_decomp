// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_802ECE7C(void *object);
void fn_802ECB1C(void *object, unsigned char value)
{
    ((unsigned char *)object)[0x7D] = value;
    fn_802ECE7C(object);
}
