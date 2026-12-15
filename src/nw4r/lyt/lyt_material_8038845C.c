#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80381B90(void *);
// nw4r::lyt::Material::FindAnimationLink(nw4r::lyt::AnimTransform*)
void FindAnimationLink__Q34nw4r3lyt8MaterialFPQ34nw4r3lyt13AnimTransform(char *p)
{
    fn_80381B90(p + 4);
}

void fn_80381C98(void *);
// nw4r::lyt::Material::FindAnimationLink(const nw4r::lyt::AnimResource&)
void FindAnimationLink__Q34nw4r3lyt8MaterialFRCQ34nw4r3lyt12AnimResource(char *p)
{
    fn_80381C98(p + 4);
}

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#include "../src/auto/dispatch_8038846C.h"

#pragma cplusplus on
// nw4r::lyt::Material::SetAnimationEnable(nw4r::lyt::AnimTransform*, bool)
extern "C" void SetAnimationEnable__Q34nw4r3lyt8MaterialFPQ34nw4r3lyt13AnimTransformb(Dispatch* self, int a, int b)
{
    Returned* o = self->v20(a);
    if (o != 0) {
        o->unk_0xE = (b == 0);
    }
}
#pragma cplusplus reset
#pragma pop
#pragma push
#include "../src/auto/dispatch_8038846C.h"
#pragma cplusplus reset

#pragma cplusplus on
// nw4r::lyt::Material::SetAnimationEnable(const nw4r::lyt::AnimResource&, bool)
extern "C" void SetAnimationEnable__Q34nw4r3lyt8MaterialFRCQ34nw4r3lyt12AnimResourceb(Dispatch* self, int a, int b)
{
    Returned* o = self->v24(a);
    if (o != 0) {
        o->unk_0xE = (b == 0);
    }
}
#pragma cplusplus reset
#pragma pop
