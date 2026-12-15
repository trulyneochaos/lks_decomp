// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void DVDClose(void *);
extern void Shutdown__Q34nw4r3snd12SoundArchiveFv(void *);
void Close__Q34nw4r3snd15DvdSoundArchiveFv(unsigned char *self) {
    if (self[0x188] != 0) {
        DVDClose(self + 0x14c);
        self[0x188] = 0;
    }
    Shutdown__Q34nw4r3snd12SoundArchiveFv(self);
}
