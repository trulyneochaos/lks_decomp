// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void PSMTXIdentity(void *object);
void fn_8012658C(void *object)
{
    *(int *)((char *)object + 4) = 0;
    PSMTXIdentity((char *)object + 8);
}
