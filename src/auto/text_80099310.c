// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma scheduling off
void fn_80099310(const unsigned char *object, unsigned char *bytes)
{
    bytes[0] = object[5];
    bytes[1] = object[6];
    bytes[2] = object[7];
    bytes[3] = object[8];
}

extern char lbl_804D9964[];
void *fn_80099334(void)
{
    return lbl_804D9964;
}

#pragma scheduling reset
