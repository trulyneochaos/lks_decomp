// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *strcpy(char *, const char *);
extern char *strstr(const char *, const char *);
extern int fn_80090AD4(char *, char *);
extern char *lbl_80467F58[8];
int fn_8015BDD0(char *self, char *name)
{
    char buf[0x100];
    char tmp[0x100];
    char *table[8];
    int i;

    strcpy(buf, name);
    for (i = 0; i < *(unsigned int *)(self + 0x2730); i++) {
        strcpy(tmp, *(char **)(self + 0x2734 + i * 4));
        if (fn_80090AD4(buf, tmp) == 0)
            return i;
    }
    {
        char **p = (char **)lbl_80467F58;
        for (i = 0; i < 8; i++) {
            table[i] = p[i];
        }
    }
    for (i = 0; i < 8; i++) {
        if (strstr(name, table[i]) != 0) {
            if (*(char *)(self + 0x10b5) != 0)
                return 0xff00000f;
            if (*(char *)(self + 0x10b6) != 0)
                return 0xff000010;
            if (*(char *)(self + 0x10b7) != 0)
                return 0xff000011;
        }
    }
    return -1;
}
