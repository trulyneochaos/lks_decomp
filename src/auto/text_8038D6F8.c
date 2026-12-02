// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_803A680C(void *, void *, void *);
extern void fn_803A67D8(void *, void *);
extern void fn_803C41F8(void *, int);
extern void fn_803C4300(int);
void fn_8038D6F8(char *self, void *entry)
{
    struct EntryFlags {
        char pad[0x50];
        unsigned char flag : 1;
    };
    float matrix[3][4];
    if (((struct EntryFlags *)entry)->flag) {
        fn_803A680C((char *)entry + 4, self + 0x84, matrix);
    } else {
        fn_803A67D8(self + 0x84, matrix);
    }
    matrix[0][1] = -matrix[0][1];
    matrix[1][1] = -matrix[1][1];
    matrix[2][1] = -matrix[2][1];
    fn_803C41F8(matrix, 0);
    fn_803C4300(0);
}
