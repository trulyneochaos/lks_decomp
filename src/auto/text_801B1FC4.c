// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void OSReport(const char *fmt, ...);
extern char lbl_80471391[];
extern char lbl_804A5379[];
int fn_8016FEB0();
int fn_8015371C();
void *fn_80153EB4(int, short);
void fn_802C5084(short);

typedef struct {
    int (*vt)(void *);
} Vtbl;
