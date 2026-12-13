// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void OSUnlockMutex(void *);
void fn_802EE354(unsigned char *object)
{
    object[4] = 0;
    OSUnlockMutex(object + 8);
}
