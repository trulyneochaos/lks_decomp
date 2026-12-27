// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A9A84[];
extern char lbl_804A9A54[];
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
extern void ConvertLabelStringToSoundId__Q34nw4r3snd12SoundArchiveCFPCc(int, int);

void fn_80289D8C(char *self, int b)
{
    if (*(int *)(self + 0x10) == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A9A84, 0xb9, lbl_804A9A54);
    }
    ConvertLabelStringToSoundId__Q34nw4r3snd12SoundArchiveCFPCc(*(int *)(self + 0x10), b);
}
