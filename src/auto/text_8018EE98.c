// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned int unk0;
    unsigned int count;
    char (*entries)[0x78];
} Table;

extern char lbl_8046E058[];
void OSReport(const char *fmt, ...);
void *fn_8018EE98(Table *table, unsigned int index)
{
    if (table->count <= index) {
        OSReport(lbl_8046E058 + 0x2b);
        return 0;
    }
    return &table->entries[index];
}
