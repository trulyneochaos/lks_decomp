// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void AXSetVoicePriority(void *);
void fn_80275398(void **handle)
{
    void *object = *handle;
    if (object != 0) {
        AXSetVoicePriority(object);
    }
}
