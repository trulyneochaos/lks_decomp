// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern char lbl_80472BDD[];
extern void* lbl_80555F58;
char* fn_801CB904(int, void*);
int strcmp(const char*, const char*);
#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_801CA814(int* unk, unsigned char** out)
{
    char* name = fn_801CB904(0, lbl_80555F58);
    unsigned short id;
    if (strcmp(name, lbl_80472BDD + 0x78) == 0) {
        id = 0;
    } else if (strcmp(name, lbl_80472BDD + 0x83) == 0) {
        id = 1;
    } else if (strcmp(name, lbl_80472BDD + 0x89) == 0) {
        id = 2;
    } else if (strcmp(name, lbl_80472BDD + 0x90) == 0) {
        id = 3;
    } else if (strcmp(name, lbl_80472BDD + 0x97) == 0) {
        id = 4;
    } else if (strcmp(name, lbl_80472BDD + 0x9c) == 0) {
        id = 5;
    } else if (strcmp(name, lbl_80472BDD + 0xa4) == 0) {
        id = 6;
    } else if (strcmp(name, lbl_80472BDD + 0xaa) == 0) {
        id = 7;
    } else if (strcmp(name, lbl_80472BDD + 0xb4) == 0) {
        id = 8;
    } else {
        id = 5;
    }
    *(*out) = 0x1c;
    *out += 1;
    *(*out) = 9;
    *out += 1;
    *(unsigned short*)*out = id;
    *out += 2;
}
