// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern char lbl_80472BDD[];
extern void* lbl_80555F58;
char* fn_801CB904(int, void*);
int strcmp(const char*, const char*);
unsigned long strtoul(const char*, char**, int);
void fn_801C99F0(void* unused, unsigned char** out)
{
    char* name = fn_801CB904(0, lbl_80555F58);
    unsigned short id;
    if (strcmp(name, lbl_80472BDD + 0x13) == 0) {
        id = 16;
    } else if (strcmp(name, lbl_80472BDD + 0x1e) == 0) {
        id = 17;
    } else if (strcmp(name, lbl_80472BDD + 0x26) == 0) {
        id = 18;
    } else if (strcmp(name, lbl_80472BDD + 0x2d) == 0) {
        id = 19;
    } else if (strcmp(name, lbl_80472BDD + 0x39) == 0) {
        id = 20;
    } else if (strcmp(name, lbl_80472BDD + 0x44) == 0) {
        id = 21;
    } else if (strcmp(name, lbl_80472BDD + 0x50) == 0) {
        id = 30;
    } else {
        id = strtoul(name, 0, 10);
    }
    if (id >= 32) id = 31;
    *(*out)++ = 29;
    *(*out)++ = 1;
    *(unsigned short*)*out = id;
    *out += 2;
}
