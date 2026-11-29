// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80181F70(char*, int, char);
void fn_800650E4(void);
void fn_80060430(char* p, unsigned n) {
    if (n >= 3) n = 2;
    fn_80181F70(p + 0x32030, 4, (char)n);
    fn_800650E4();
}
