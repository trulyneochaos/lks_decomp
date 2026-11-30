// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char *fn_8031E620(char *p) { return *(char **)(p + 0xf8) + *(unsigned char *)(p + 0x105) * ((*(unsigned short *)(p + 0x106) * 0x30 + 0x1f) & ~0x1f); }
