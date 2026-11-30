// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int sprintf(char*, const char*, ...);
extern unsigned char fn_802D7728(void);
extern int lbl_804A4BB4[];
extern char lbl_8046FD57[];
extern char lbl_804DEB08[];
char* fn_8019EE48(int a) {
    if (a >= 3) return 0;
    sprintf(lbl_804DEB08, lbl_8046FD57 + 0x3c8, *(int*)((char*)lbl_804A4BB4 + a * 0x18 + (fn_802D7728() & 0xff) * 4));
    return lbl_804DEB08;
}
