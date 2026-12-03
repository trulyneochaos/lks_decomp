// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Table_s {
    /* 0x00 */ char pad0[0x1c];
    /* 0x1c */ int count;
    /* 0x20 */ int *data;
} Table_s;

extern Table_s lbl_804DF54C;
extern char lbl_804744A1[];
extern char lbl_805579B0[];

int fn_80052AA4(const int *entry);
void *fn_800733DC(int type, const char *msg);
void OSReport(const char *fmt, ...);
