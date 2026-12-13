// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804810C4[];
extern void Panic__Q24nw4r2dbFPCciPCce(char *file, int line, char *str, ...);
extern int GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(void);
extern void fn_8029C5C4(int, int);
extern void fn_80275398(void **, int);

#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma global_optimizer off
void fn_8029A4A4(char *self, int level)
{
    char *row;
    char *cell;
    int i;
    int j;
    int ok;

    ok = 0;
    if (level >= 0 && level <= 0xff) {
        ok = 1;
    }
    if (ok == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804810C4, 0x319, lbl_804810C4 + 0x229, level, 0, 0xff);
    }
    *(int *)(self + 0xa4) = level;
    fn_8029C5C4(GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(), (int)self);
    if (*(int *)(self + 0xa4) == 1) {
        for (row = self, i = 0; i < *(int *)(self + 0x8c); row += 0x10, i++) {
            for (cell = row, j = 0; j < *(int *)(self + 0x90); cell += 4, j++) {
                if (*(void ***)(cell + 0xc) != 0)
                    fn_80275398(*(void ***)(cell + 0xc), 0xf);
            }
        }
    }
}
#pragma global_optimizer reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
