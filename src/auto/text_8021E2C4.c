// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801C6468(void*);
void fn_8021E2C4(int* state, int owner, void* object) {
    state[0] = owner;
    state[1] = (int)object;
    state[3] = -1;
    state[4] = 3;
    state[5] = -1;
    state[6] = 0;
    state[7] = 0;
    state[8] = 0;
    ((unsigned char*)state)[8] = 0;
    ((unsigned char*)state)[9] = 0;
    fn_801C6468(object);
}
