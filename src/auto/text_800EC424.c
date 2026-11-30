// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800EC424(char *p) {
    if (*(int *)(p + 0x24) > 0) *(int *)(p + 0x24) = *(int *)(p + 0x24) - 1;
    if (*(unsigned short *)(p + 0x276) != 0) *(unsigned short *)(p + 0x276) = *(unsigned short *)(p + 0x276) - 1;
    *(int *)(p + 0x18) = *(int *)(p + 0x18) + 1;
}

int fn_800EC45C(char *p) { return *(unsigned short *)(p + 0x276) != 0; }

void fn_800EC470(void *self, void *arg) {
    *(void **)((char *)self + 0x24) = arg;
}

int fn_800EC478(char *p) {
    if (*(int *)(p + 0x24) > 0 || (*(unsigned int *)(p + 0x214) & 0x40000) != 0) return 1;
    return 0;
}

void fn_800EC4A0(char *p, int a, unsigned char b) { *(int *)(p + 0x260) = a; *(unsigned char *)(p + 0x25c) = b; }

int fn_800EC4AC(char *p) { if (*(int *)(p + 8) == 2) return *(int *)(p + 0x10); return 0; }

char *strcpy(char *, const char *);
#pragma scheduling off
void fn_800EC528(char *p, char *s) {
    p[0x221] = '\0';
    if (s) strcpy(p + 0x221, s);
}
#pragma scheduling reset
char *fn_800EC544(char *p)
{
    if (p[0x221] == 0) {
        return 0;
    }
    return p + 0x221;
}

