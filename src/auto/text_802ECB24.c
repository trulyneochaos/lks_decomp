// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80059AB4(void);
extern void fn_8005EF44(void);
void fn_802ECB24(char *p) {
    *(unsigned char *)(p + 0x8c) = 1;
    fn_80059AB4();
    fn_8005EF44();
}
