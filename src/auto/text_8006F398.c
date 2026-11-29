// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma scheduling off
void fn_8006F398(const unsigned char *object, unsigned char *bytes)
{
    bytes[0] = object[0xc];
    bytes[1] = object[0xd];
    bytes[2] = object[0xe];
    bytes[3] = object[0xf];
}
#pragma scheduling reset
