// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80399808(void*);
void fn_80283C84(unsigned char* state) {
    if (*state != 0) {
        fn_80399808(state + 8);
        *state = 0;
    }
}
