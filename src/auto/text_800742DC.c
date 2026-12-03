// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct StateRunner;
typedef int (StateRunner::*StateHandler)();
extern "C" const StateHandler lbl_8045F5A0[];

extern "C" int fn_800742DC(StateRunner *runner)
{
    unsigned char *self = (unsigned char *)runner;
    const StateHandler *handlers;

    if (self[0x146] == 0) {
        return 0;
    }
    self[0x148] = 1;
    handlers = lbl_8045F5A0;
    while (self[0x148] != 0) {
        const int *state = *(const int **)(self + 0x14) + *(int *)(self + 0x10);
        *(int *)(self + 0x10) = (runner->*reinterpret_cast<int (StateRunner::*)(const int *)>(handlers[*state]))(state);
    }
    if (self[0x149] != 0) {
        return 0;
    }
    return (*(int **)(self + 8))[-1];
}
