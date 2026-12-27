// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void ResetPosition__Q34nw4r3snd12Sound3DActorFv(void *state);
void SetPosition__Q34nw4r3snd12Sound3DActorFRCQ34nw4r4math4VEC3(void *o, void *v);
void fn_801B7250(void *param_1, void *param_2)
{
    if (*(void **)((char *)param_1 + 4) != 0) {
        ResetPosition__Q34nw4r3snd12Sound3DActorFv(*(void **)((char *)param_1 + 4));
        SetPosition__Q34nw4r3snd12Sound3DActorFRCQ34nw4r4math4VEC3(*(void **)((char *)param_1 + 4), param_2);
    }
}
