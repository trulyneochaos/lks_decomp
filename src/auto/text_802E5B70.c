// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802E638C(char *object);
void fn_802E5B70(char *object, int value)
{
    *(int *)(object + 0x126C) = value;
    fn_802E638C(object);
}
