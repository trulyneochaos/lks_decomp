// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
void OSReport(const char *fmt, ...);
int fn_8023E494(void);
int fn_80242864(int a, unsigned short id);
int fn_8020CF34(void);
int fn_8020DBD4(int a, int b);
int fn_8005FE94(int a);
int fn_80191278(void);
void fn_8016CFC8(int a, int b);

typedef struct {
    int count;
    int unk_04[3];
    int unk_10;
} Entry;

typedef struct {
    int count;
    int ptrs[3];
} Table;
