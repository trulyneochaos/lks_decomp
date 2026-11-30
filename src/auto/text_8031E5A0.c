// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8031E5A0(char *p, unsigned flags) {
    if (flags & 1) p[0x124] |= 1;
    if (flags & 2) p[0x124] |= 2;
    if (flags & 4) p[0x124] |= 4;
}

void fn_8031E5E0(char *p, unsigned flags) {
    if (flags & 1) p[0x124] = (unsigned char)p[0x124] & 0xfe;
    if (flags & 2) p[0x124] &= ~2;
    if (flags & 4) p[0x124] &= ~4;
}

char *fn_8031E620(char *p) { return *(char **)(p + 0xf8) + *(unsigned char *)(p + 0x105) * ((*(unsigned short *)(p + 0x106) * 0x30 + 0x1f) & ~0x1f); }

char *fn_8031E644(char *p) { char *q = *(char **)(p + 0xfc); if (q) return q + *(unsigned char *)(p + 0x105) * ((*(unsigned short *)(p + 0x106) * 0x24 + 0x1f) & ~0x1f); return 0; }

int fn_8031E678(char* p)
{
    if (*(int*)(p + 0x100) != 0) {
        return *(int*)(p + 0x100) + *(unsigned char*)(p + 0x105) * ((*(unsigned short*)(p + 0x106) * 0x30 + 0x1f) & ~0x1f);
    }
    return 0;
}

