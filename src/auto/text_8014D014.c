// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_80207C74(void);
unsigned long fn_8005FE94();
char *fn_80060428(char *);
char *fn_80208EE0();
char *fn_8014D014(const void *self) {
    void *manager = fn_80207C74();
    const unsigned char *entry = *(const unsigned char *const *)((const char *)self + 0xe8);

    if (entry[0xec] == 0) {
        return fn_80060428((char *)fn_8005FE94(0));
    }
    return fn_80208EE0(manager, *(const short *)(entry + 6));
}
