// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80207C74(void);
extern int fn_80208E68();
extern unsigned long fn_8005FE94();
extern char *fn_80060420(char *);
void fn_8014CFC0(char *p)
{
    void *manager = fn_80207C74();
    unsigned char *entry = *(unsigned char **)(p + 0xe8);

    if (entry[0xec] == 0)
        fn_80060420((char *)fn_8005FE94(0));
    else
        fn_80208E68(manager, *(short *)(entry + 8));
}
