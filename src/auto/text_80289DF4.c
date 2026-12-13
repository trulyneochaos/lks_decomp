// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char __vt__Q34nw4r3snd12SoundArchive[];
void __ct__Q34nw4r3snd12SoundArchiveFv(unsigned char *object)
{
    *(unsigned char **)object = __vt__Q34nw4r3snd12SoundArchive;
    *(unsigned int *)(object + 4) = 0;
    object[8] = '/';
    object[9] = 0;
}
