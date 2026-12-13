// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned int strlen(const char*);
extern char* strcpy(char*, const char*);
extern void strncpy(char*, const char*, int);
void fn_8008CE54(char* p, const char* s) {
    if (strlen(s) >= 0x10) {
        strncpy(p + 0x58, s, 0xf);
    } else {
        strcpy(p + 0x58, s);
    }
}
