// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma push
#pragma optimize_for_size on
void fn_8016D160(char* dst)
{
    int i;
    for (i = 0; i < 64; i++) {
        *(short*)(dst + i * 2 + 0x408) = 0;
    }
}
#pragma pop
