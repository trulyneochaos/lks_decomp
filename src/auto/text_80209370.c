// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int sprintf(char *, const char *, ...);
extern signed char fn_80060340(void);
extern void *lbl_804A69B8[];
extern char lbl_8047416C[];
void fn_80209370(int param_1, char *param_2)
{
    sprintf(param_2, lbl_8047416C, lbl_804A69B8[fn_80060340()]);
}
