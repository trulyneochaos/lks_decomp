// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Entry {
    char pad[0x14];
    const char *key;
} Entry;

void fn_801A96A4(void *arg0, Entry **arr, int len);
