// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void OSInitMutex();
int __ct__Q44nw4r3snd6detail18SoundArchiveLoaderFRCQ34nw4r3snd12SoundArchive(int p, int a) {
    *(int*)(p + 0x18) = a;
    *(int*)(p + 0x21c) = 0;
    OSInitMutex();
    return p;
}
