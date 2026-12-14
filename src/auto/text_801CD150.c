// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { int values[4]; } TypeTable;
extern int lbl_80472DE8[4];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char* lbl_80555040;
extern float lbl_8055BD10;
extern void (*lbl_805575D8)(void*, char*);
extern void* lbl_805575DC;
void OSReport(const char*, ...);
int sprintf(char*, const char*, ...);
float fn_8007235C(float);
int fn_801CD150(int* self)
{
    int valid;
    float value;
    if (self[2] == 1) {
        value = *(float*)&self[3];
    } else {
        char buf[64];
        int types[4];
        types[0] = lbl_80472DE8[0];
        types[1] = lbl_80472DE8[1];
        types[2] = lbl_80472DE8[2];
        types[3] = lbl_80472DE8[3];
        sprintf(buf, lbl_8049D6D8, types[self[2]]);
        if (lbl_805575D8) lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        value = lbl_8055BD10;
    }
    value = fn_8007235C(value);
    valid = self[0] == 3 && self[1];
    if (valid) {
        int* dest = (int*)self[1];
        if (*dest == 1) *(float*)(dest + 1) = value;
    }
    return 1;
}
