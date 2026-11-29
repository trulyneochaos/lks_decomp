// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80064C08(char *);
void fn_80064BC0(char **pp) {
    char *p = *pp;
    if (p != 0) {
        while (*(int *)(p + 0xe4) != 0) {
            fn_80064C08(p);
        }
    }
}
