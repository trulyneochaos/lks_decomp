// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char name[32];
    int index;
    float value;
} Entry82210;

typedef struct {
    unsigned char count;
    Entry82210 entries[64];
} List82210;

extern float lbl_80558AC8;
extern char *strcpy(char *, const char *);
int fn_80082210(unsigned char *p, const char *name, float value)
{
    char *entry;
    if (!name) return 0;
    if (*p >= 64) return 0;
    entry = (char *)p + *p * 40 + 4;
    entry[0] = 0;
    *(int *)(entry + 32) = -1;
    *(float *)(entry + 36) = lbl_80558AC8;
    strcpy(entry, name);
    *(float *)(entry + 36) = value;
    (*p)++;
    return 1;
}
