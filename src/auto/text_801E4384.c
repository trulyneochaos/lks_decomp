// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { const char* n[4]; } NameTbl;
extern const NameTbl lbl_80473358;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void*, char*);
extern void* lbl_805575DC;
extern char* lbl_80555040;
extern const float lbl_8055BED4;
extern int sprintf(char*, const char*, ...);
extern void OSReport(const char*, ...);

static inline float getArgF(int* q)
{
    int type = q[0];
    if (type == 1) {
        return *(float*)(q + 1);
    } else {
        NameTbl t = lbl_80473358;
        char buf[0x40];
        sprintf(buf, lbl_8049D6D8, t.n[type]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        return lbl_8055BED4;
    }
}
