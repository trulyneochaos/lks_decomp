// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80464B04[];
int sprintf(char *, const char *, ...);
char *fn_800E0D08(void *object, char *buffer)
{
    return buffer + sprintf(buffer, lbl_80464B04 + 0x24, *(short *)((char *)object + 0x20));
}
