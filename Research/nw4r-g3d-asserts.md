# NW4R g3d assert sites in retail LKS

Decoded from the retail code (every `nw4r::db::Panic`/`Warning` call in the
nw4r and auto asm of the split): file argument, line, message, and for
`%s::%s: Object not valid.` the class and function-name arguments.
LKS links the assert-enabled NW4R, so rebuilt g3d sources and headers must
reproduce these exactly.

## Resource accessor headers (`*_ac.h`)

| header | line | message | class | func | sites | example caller |
|---|---|---|---|---|---|---|
| g3d_resanmamblight_ac.h | 37 | `%s::%s: Object not valid.` | ResAnmAmbLight |  | 10 | fn_801B8E60 |
| g3d_resanmamblight_ac.h | 37 | `NW4R:Failed assertion !((u32)p & 0x3)` |  |  | 1 | fn_8032D090 |
| g3d_resanmcamera_ac.h | 125 | `%s::%s: Object not valid.` | ResAnmCamera |  | 2 | fn_80300534 |
| g3d_resanmcamera_ac.h | 125 | `NW4R:Failed assertion !((u32)p & 0x3)` |  |  | 1 | fn_8032D984 |
| g3d_resanmchr_ac.h | 39 | `%s::%s: Object not valid.` | ResAnmChr |  | 15 | fn_800850CC |
| g3d_resanmchr_ac.h | 39 | `NW4R:Failed assertion !((u32)p & 0x3)` |  |  | 1 | fn_80331250 |
| g3d_resanmclr_ac.h | 39 | `%s::%s: Object not valid.` | ResAnmClr |  | 8 | fn_800850CC |
| g3d_resanmclr_ac.h | 39 | `NW4R:Failed assertion !((u32)p & 0x3)` |  |  | 1 | fn_80331740 |
| g3d_resanmfog_ac.h | 62 | `%s::%s: Object not valid.` | ResAnmFog |  | 2 | fn_801B8EE8 |
| g3d_resanmfog_ac.h | 62 | `NW4R:Failed assertion !((u32)p & 0x3)` |  |  | 1 | fn_8032D768 |
| g3d_resanmlight_ac.h | 143 | `%s::%s: Object not valid.` | ResAnmLight |  | 4 | fn_801BA7C4 |
| g3d_resanmlight_ac.h | 143 | `NW4R:Failed assertion !((u32)p & 0x3)` |  |  | 1 | fn_80066E50 |
| g3d_resanmscn_ac.h | 40 | `%s::%s: Object not valid.` | ResAnmScn |  | 24 | fn_802FD804 |
| g3d_resanmscn_ac.h | 40 | `NW4R:Failed assertion !((u32)p & 0x3)` |  |  | 1 | fn_801B9FFC |
| g3d_resanmshp_ac.h | 167 | `%s::%s: Object not valid.` | ResAnmShp |  | 7 | fn_800850CC |
| g3d_resanmshp_ac.h | 167 | `NW4R:Failed assertion !((u32)p & 0x3)` |  |  | 1 | fn_80331F18 |
| g3d_resanmtexpat_ac.h | 92 | `%s::%s: Object not valid.` | ResAnmTexPat |  | 8 | fn_800850CC |
| g3d_resanmtexpat_ac.h | 92 | `NW4R:Failed assertion !((u32)p & 0x3)` |  |  | 1 | fn_80331A2C |
| g3d_resanmtexsrt_ac.h | 38 | `%s::%s: Object not valid.` | ResAnmTexSrt |  | 8 | fn_800850CC |
| g3d_resanmtexsrt_ac.h | 38 | `NW4R:Failed assertion !((u32)p & 0x3)` |  |  | 1 | fn_80331D14 |
| g3d_resanmvis_ac.h | 39 | `%s::%s: Object not valid.` | ResAnmVis |  | 8 | fn_800850CC |
| g3d_resanmvis_ac.h | 39 | `NW4R:Failed assertion !((u32)p & 0x3)` |  |  | 1 | fn_80331454 |
| g3d_rescommon_ac.h | 123 | `NW4R:Failed assertion ofs != 0` |  |  | 4 | fn_80330518 |
| g3d_rescommon_ac.h | 140 | `NW4R:Pointer must not be NULL (mpData)` |  |  | 58 | fn_80089B7C |
| g3d_rescommon_ac.h | 143 | `NW4R:Pointer must not be NULL (mpData)` |  |  | 57 | GetCameraMtx__Q34nw4r3g3d6CameraCFPQ34nw4r4math5MTX34 |
| g3d_rescommon_ac.h | 337 | `%s::%s: Object not valid.` | ResTagDL |  | 3 | fn_80338A88 |
| g3d_rescommon_ac.h | 337 | `NW4R:Failed assertion !((u32)p & 0x3)` |  |  | 1 | fn_80338990 |
| g3d_resdict_ac.h | 42 | `idx is out of bounds(%d)\n%d <= idx <= %d not satisfied.` |  |  | 3 | fn_802F8F34 |
| g3d_resdict_ac.h | 84 | `%s::%s: Object not valid.` |  |  | 13 | fn_802F8F34 |
| g3d_resdict_ac.h | 84 | `NW4R:Failed assertion !((u32)p & 0x3)` |  |  | 43 | fn_802F92A8 |
| g3d_resfile_ac.h | 60 | `%s::%s: Object not valid.` |  |  | 40 | fn_80103390 |
| g3d_resfile_ac.h | 60 | `NW4R:Failed assertion !((u32)p & 0x1f)` |  |  | 19 | fn_8004CFEC |
| g3d_reslightset_ac.h | 39 | `%s::%s: Object not valid.` | ResLightSet |  | 19 | fn_801B9200 |
| g3d_reslightset_ac.h | 39 | `NW4R:Failed assertion !((u32)p & 0x3)` |  |  | 1 | fn_801BA658 |
| g3d_reslightset_ac.h | 113 | `index is out of bounds(%d)\n%d <= index <= %d not satisfied.` |  |  | 4 | fn_801BA6AC |
| g3d_reslightset_ac.h | 114 | `NW4R:Failed assertion ref().lightId[index] != DataType::INVALID_ID` |  |  | 5 | fn_801BA6AC |
| g3d_reslightset_ac.h | 121 | `NW4R:Failed assertion ref().ambLightId != DataType::INVALID_ID` |  |  | 1 | fn_802FEA68 |
| g3d_resmat_ac.h | 40 | `NW4R:Failed assertion !((u32)p & 0x3)` |  |  | 11 | fn_80091364 |
| g3d_resmat_ac.h | 74 | `%s::%s: Object not valid.` | ResTlutObj |  | 1 | fn_80333F4C |
| g3d_resmat_ac.h | 74 | `NW4R:Failed assertion !((u32)p & 0x3)` |  |  | 8 | fn_8030C2AC |
| g3d_resmat_ac.h | 107 | `%s::%s: Object not valid.` | ResTexSrt |  | 30 | fn_803251BC |
| g3d_resmat_ac.h | 107 | `NW4R:Failed assertion !((u32)p & 0x3)` |  |  | 9 | fn_80091364 |
| g3d_resmat_ac.h | 113 | `NW4R:Failed assertion IsValid()` |  |  | 3 | fn_803251BC |
| g3d_resmat_ac.h | 175 | `%s::%s: Object not valid.` | ResGenMode |  | 1 | fn_8033442C |
| g3d_resmat_ac.h | 175 | `NW4R:Failed assertion !((u32)p & 0x3)` |  |  | 6 | fn_80091364 |
| g3d_resmat_ac.h | 195 | `NW4R:Failed assertion IsValid()` |  |  | 7 | fn_800917BC |
| g3d_resmat_ac.h | 202 | `NW4R:Failed assertion IsValid()` |  |  | 6 | fn_80323FE0 |
| g3d_resmat_ac.h | 209 | `NW4R:Failed assertion IsValid()` |  |  | 7 | fn_800917BC |
| g3d_resmat_ac.h | 216 | `NW4R:Failed assertion IsValid()` |  |  | 6 | fn_80323FE0 |
| g3d_resmat_ac.h | 223 | `NW4R:Failed assertion IsValid()` |  |  | 6 | fn_80323FE0 |
| g3d_resmat_ac.h | 243 | `%s::%s: Object not valid.` | ResMatMisc |  | 1 | fn_80334830 |
| g3d_resmat_ac.h | 243 | `NW4R:Failed assertion !((u32)p & 0x3)` |  |  | 9 | fn_8007AF6C |
| g3d_resmat_ac.h | 340 | `%s::%s: Object not valid.` | ResMatPix |  | 6 | fn_80333270 |
| g3d_resmat_ac.h | 340 | `NW4R:Failed assertion !((u32)p & 0x1f)` |  |  | 12 | fn_8007AF6C |
| g3d_resmat_ac.h | 378 | `%s::%s: Object not valid.` | ResMatTevColor |  | 6 | fn_803332F0 |
| g3d_resmat_ac.h | 378 | `NW4R:Failed assertion !((u32)p & 0x1f)` |  |  | 9 | fn_800915AC |
| g3d_resmat_ac.h | 413 | `%s::%s: Object not valid.` | ResMatIndMtxAndScale |  | 4 | fn_80333370 |
| g3d_resmat_ac.h | 413 | `NW4R:Failed assertion !((u32)p & 0x1f)` |  |  | 8 | fn_8030C2AC |
| g3d_resmat_ac.h | 465 | `%s::%s: Object not valid.` | ResMatChan |  | 16 | fn_802FC504 |
| g3d_resmat_ac.h | 465 | `NW4R:Failed assertion !((u32)p & 0x3)` |  |  | 15 | fn_800E2280 |
| g3d_resmat_ac.h | 513 | `%s::%s: Object not valid.` | ResMatTexCoordGen |  | 3 | fn_803333F0 |
| g3d_resmat_ac.h | 513 | `NW4R:Failed assertion !((u32)p & 0x1f)` |  |  | 6 | fn_80091364 |
| g3d_resmat_ac.h | 560 | `%s::%s: Object not valid.` | ResTexPlttInfo |  | 13 | fn_800E159C |
| g3d_resmat_ac.h | 560 | `NW4R:Failed assertion !((u32)p & 0x3)` |  |  | 3 | fn_800E159C |
| g3d_resmat_ac.h | 621 | `%s::%s: Object not valid.` |  |  | 93 | fn_8004FD90 |
| g3d_resmat_ac.h | 621 | `NW4R:Failed assertion !((u32)p & 0x3)` |  |  | 1 | fn_8007C3FC |
| g3d_resmat_ac.h | 726 | `NW4R:Failed assertion idx < GetNumResTexPlttInfo()` |  |  | 3 | fn_800E159C |
| g3d_resmat_ac.h | 728 | `NW4R:Pointer must not be NULL (p)` |  |  | 3 | fn_800E159C |
| g3d_resmdl_ac.h | 57 | `%s::%s: Object not valid.` | ResMdlInfo |  | 31 | fn_8030CF08 |
| g3d_resmdl_ac.h | 57 | `NW4R:Failed assertion !((u32)p & 0x3)` |  |  | 18 | fn_8030D04C |
| g3d_resmdl_ac.h | 97 | `NW4R:Failed assertion mtxID < GetNumPosNrmMtx()` |  |  | 3 | fn_8030CF08 |
| g3d_resmdl_ac.h | 114 | `%s::%s: Object not valid.` |  |  | 55 | fn_8007C114 |
| g3d_resmdl_ac.h | 114 | `NW4R:Failed assertion !((u32)p & 0x1f)` |  |  | 2 | fn_803307A4 |
| g3d_resnode_ac.h | 44 | `%s::%s: Object not valid.` |  |  | 80 | fn_800563E4 |
| g3d_resnode_ac.h | 44 | `NW4R:Failed assertion !((u32)p & 0x3)` |  |  | 17 | fn_8007C260 |
| g3d_resnode_ac.h | 56 | `NW4R:Failed assertion IsValid()` |  |  | 57 | fn_8004FA6C |
| g3d_resnode_ac.h | 83 | `NW4R:Failed assertion IsValid()` |  |  | 19 | fn_8007DE44 |
| g3d_resnode_ac.h | 90 | `NW4R:Failed assertion IsValid()` |  |  | 2 | fn_8030F2F4 |
| g3d_resnode_ac.h | 165 | `NW4R:Failed assertion IsValid()` |  |  | 10 | fn_800563E4 |
| g3d_resnode_ac.h | 175 | `NW4R:Failed assertion IsValid()` |  |  | 15 | fn_800E1BA8 |
| g3d_respltt_ac.h | 42 | `%s::%s: Object not valid.` |  |  | 19 | fn_800F1E5C |
| g3d_respltt_ac.h | 42 | `NW4R:Failed assertion !((u32)p & 0x1f)` |  |  | 1 | fn_80330A90 |
| g3d_resshp_ac.h | 44 | `%s::%s: Object not valid.` | ResShpPrePrim |  | 2 | fn_80338B00 |
| g3d_resshp_ac.h | 44 | `NW4R:Failed assertion !((u32)p & 0x3)` |  |  | 1 | fn_803389E4 |
| g3d_resshp_ac.h | 58 | `%s::%s: Object not valid.` |  |  | 32 | fn_803127EC |
| g3d_resshp_ac.h | 58 | `NW4R:Failed assertion !((u32)p & 0x3)` |  |  | 1 | fn_80337D4C |
| g3d_restev_ac.h | 37 | `%s::%s: Object not valid.` |  |  | 14 | fn_800917BC |
| g3d_restev_ac.h | 37 | `NW4R:Failed assertion !((u32)p & 0x1f)` |  |  | 4 | fn_8012C574 |
| g3d_restex_ac.h | 38 | `%s::%s: Object not valid.` |  |  | 31 | fn_800F1E5C |
| g3d_restex_ac.h | 38 | `NW4R:Failed assertion !((u32)p & 0x1f)` |  |  | 1 | fn_80330E70 |
| g3d_resvtx_ac.h | 39 | `%s::%s: Object not valid.` | ResVtxPos |  | 10 | fn_8007F2BC |
| g3d_resvtx_ac.h | 39 | `NW4R:Failed assertion !((u32)p & 0x3)` |  |  | 3 | fn_80314BE0 |
| g3d_resvtx_ac.h | 98 | `%s::%s: Object not valid.` | ResVtxNrm |  | 6 | fn_8033ABD4 |
| g3d_resvtx_ac.h | 98 | `NW4R:Failed assertion !((u32)p & 0x3)` |  |  | 2 | fn_80314BE0 |
| g3d_resvtx_ac.h | 154 | `%s::%s: Object not valid.` | ResVtxClr |  | 6 | fn_8033ADD4 |
| g3d_resvtx_ac.h | 154 | `NW4R:Failed assertion !((u32)p & 0x3)` |  |  | 3 | fn_80314BE0 |
| g3d_resvtx_ac.h | 211 | `%s::%s: Object not valid.` | ResVtxTexCoord |  | 4 | fn_8033AFEC |
| g3d_resvtx_ac.h | 211 | `NW4R:Failed assertion !((u32)p & 0x3)` |  |  | 1 | fn_80337618 |
| g3d_resvtx_ac.h | 270 | `%s::%s: Object not valid.` | ResVtxFurVec |  | 2 | fn_8033B3F0 |
| g3d_resvtx_ac.h | 270 | `NW4R:Failed assertion !((u32)p & 0x3)` |  |  | 1 | fn_803377F8 |
| g3d_resvtx_ac.h | 318 | `%s::%s: Object not valid.` | ResVtxFurPos |  | 2 | fn_8033B4B8 |
| g3d_resvtx_ac.h | 318 | `NW4R:Failed assertion !((u32)p & 0x3)` |  |  | 1 | fn_8033794C |
| res_emitter_ac.h | 95 | `NW4R:Pointer Error\nmData(=%p) is not valid pointer.` |  |  | 2 | fn_8036D528 |
| res_emitter_ac.h | 102 | `NW4R:Pointer Error\nmData(=%p) is not valid pointer.` |  |  | 1 | fn_80157758 |

## g3d source files

| file | line | call | message | function |
|---|---|---|---|---|
| g3d_anmchr.cpp | 45 | Panic | `NW4R:Failed assertion resMdl.IsValid()` | fn_802F4320 |
| g3d_anmchr.cpp | 48 | Panic | `NW4R:Failed assertion targetNode.IsValid()` | fn_802F4320 |
| g3d_anmchr.cpp | 95 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802F4624 |
| g3d_anmchr.cpp | 96 | Panic | `int(nodeId) is out of bounds(%d)\nint(nodeId) <= %d not satisfied.` | fn_802F4624 |
| g3d_anmchr.cpp | 104 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802F477C |
| g3d_anmchr.cpp | 105 | Panic | `int(nodeId) is out of bounds(%d)\nint(nodeId) <= %d not satisfied.` | fn_802F477C |
| g3d_anmchr.cpp | 113 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802F48D0 |
| g3d_anmchr.cpp | 131 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802F4A20 |
| g3d_anmchr.cpp | 132 | Panic | `NW4R:Pointer Error\npObj(=%p) is not valid pointer.` | fn_802F4A20 |
| g3d_anmchr.cpp | 138 | Warning | `AnmObjChr::Attach(%d, %p(%s)) called with %s. Maybe uninteded call.` | fn_802F4A20 |
| g3d_anmchr.cpp | 147 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802F4CF0 |
| g3d_anmchr.cpp | 153 | Warning | `AnmObjChr::Detach(%d) called with %s. Maybe uninteded call.` | fn_802F4CF0 |
| g3d_anmchr.cpp | 163 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802F4E3C |
| g3d_anmchr.cpp | 169 | Warning | `AnmObjChr::Attach(%d, %f) called with %s. Maybe uninteded call.` | fn_802F4E3C |
| g3d_anmchr.cpp | 176 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802F4F94 |
| g3d_anmchr.cpp | 182 | Warning | `AnmObjChr::GetWeight(%d) called with %s. Maybe uninteded call.` | fn_802F4F94 |
| g3d_anmchr.cpp | 190 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802F50E8 |
| g3d_anmchr.cpp | 196 | Warning | `AnmObjChr::DetachAll() called with %s. Maybe uninteded call.` | fn_802F50E8 |
| g3d_anmchr.cpp | 215 | Panic | `NW4R:Pointer Error\npHeap(=%p) is not valid pointer.` | fn_802F5228 |
| g3d_anmchr.cpp | 216 | Panic | `NW4R:Pointer Error\npBindingBuffer(=%p) is not valid pointer.` | fn_802F5228 |
| g3d_anmchr.cpp | 217 | Panic | `NW4R:Pointer Error\npChildrenArray(=%p) is not valid pointer.` | fn_802F5228 |
| g3d_anmchr.cpp | 228 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | dtor_802F55A0 |
| g3d_anmchr.cpp | 235 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802F56E8 |
| g3d_anmchr.cpp | 236 | Panic | `idx is out of bounds(%d)\n%d <= idx <= %d not satisfied.` | fn_802F56E8 |
| g3d_anmchr.cpp | 237 | Panic | `NW4R:Pointer Error\npObj(=%p) is not valid pointer.` | fn_802F56E8 |
| g3d_anmchr.cpp | 266 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802F59E8 |
| g3d_anmchr.cpp | 267 | Panic | `idx is out of bounds(%d)\n%d <= idx <= %d not satisfied.` | fn_802F59E8 |
| g3d_anmchr.cpp | 274 | Panic | `NW4R:Pointer Error\npOld(=%p) is not valid pointer.` | fn_802F59E8 |
| g3d_anmchr.cpp | 314 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802F5D10 |
| g3d_anmchr.cpp | 325 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802F5E50 |
| g3d_anmchr.cpp | 339 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802F5FA0 |
| g3d_anmchr.cpp | 340 | Panic | `NW4R:Floating Point Value Error(%f)\nframe is infinite or nan.` | fn_802F5FA0 |
| g3d_anmchr.cpp | 354 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802F614C |
| g3d_anmchr.cpp | 370 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802F62A0 |
| g3d_anmchr.cpp | 371 | Panic | `NW4R:Floating Point Value Error(%f)\nrate is infinite or nan.` | fn_802F62A0 |
| g3d_anmchr.cpp | 385 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802F644C |
| g3d_anmchr.cpp | 401 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802F65A0 |
| g3d_anmchr.cpp | 402 | Panic | `NW4R:Failed assertion resMdl.IsValid()` | fn_802F65A0 |
| g3d_anmchr.cpp | 441 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802F6798 |
| g3d_anmchr.cpp | 442 | Panic | `NW4R:Failed assertion resMdl.IsValid()` | fn_802F6798 |
| g3d_anmchr.cpp | 478 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802F69A0 |
| g3d_anmchr.cpp | 499 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802F6AF8 |
| g3d_anmchr.cpp | 500 | Panic | `NW4R:Failed assertion resMdl.IsValid()` | fn_802F6AF8 |
| g3d_anmchr.cpp | 539 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802F6D04 |
| g3d_anmchr.cpp | 560 | Warning | `AnmObjChrNode::G3dProc(G3DPROC_CHILD_DETACHED,%p,%p)\nThe child not found.` | fn_802F6D04 |
| g3d_anmchr.cpp | 566 | Panic | `NW4R:Failed assertion GetParent()` | fn_802F6D04 |
| g3d_anmchr.cpp | 573 | Panic | `NW4R:Failed assertion !GetParent()` | fn_802F6D04 |
| g3d_anmchr.cpp | 618 | Panic | `NW4R:Pointer Error\npSize(=%p) is not valid pointer.` | fn_802F6F2C |
| g3d_anmchr.cpp | 627 | Panic | `NW4R:Pointer Error\npHeap(=%p) is not valid pointer.` | fn_802F6F2C |
| g3d_anmchr.cpp | 637 | Panic | `NW4R:Pointer Error\nbuf(=%p) is not valid pointer.` | fn_802F6F2C |
| g3d_anmchr.cpp | 638 | Panic | `NW4R:Alignment Error(0x%x)\nbuf must be aligned to 4 bytes boundary.` | fn_802F6F2C |
| g3d_anmchr.cpp | 661 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802F730C |
| g3d_anmchr.cpp | 672 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802F746C |
| g3d_anmchr.cpp | 673 | Panic | `NW4R:Pointer Error\npResult(=%p) is not valid pointer.` | fn_802F746C |
| g3d_anmchr.cpp | 674 | Panic | `int(nodeId) is out of bounds(%d)\nint(nodeId) <= %d not satisfied.` | fn_802F746C |
| g3d_anmchr.cpp | 688 | Panic | `NW4R:Failed assertion weight > 0.0f` | fn_802F746C |
| g3d_anmchr.cpp | 751 | Panic | `NW4R:Failed assertion pMyResult->flags & ChrAnmResult::FLAG_ANM_EXISTS` | fn_802F746C |
| g3d_anmchr.cpp | 758 | Panic | `NW4R Internal error\nff[^ðgpµ½LN^Aj[VÌuhÍ¢ÀÅ·B` | fn_802F746C |
| g3d_anmchr.cpp | 945 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802F7D18 |
| g3d_anmchr.cpp | 946 | Panic | `idx is out of bounds(%d)\n%d <= idx <= %d not satisfied.` | fn_802F7D18 |
| g3d_anmchr.cpp | 947 | Panic | `weight is out of bounds(%f)\n%f <= weight not satisfied.` | fn_802F7D18 |
| g3d_anmchr.cpp | 954 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802F7ED4 |
| g3d_anmchr.cpp | 955 | Panic | `idx is out of bounds(%d)\n%d <= idx <= %d not satisfied.` | fn_802F7ED4 |
| g3d_anmchr.cpp | 990 | Panic | `NW4R:Pointer Error\npSize(=%p) is not valid pointer.` | fn_802F804C |
| g3d_anmchr.cpp | 999 | Panic | `NW4R:Pointer Error\npHeap(=%p) is not valid pointer.` | fn_802F804C |
| g3d_anmchr.cpp | 1009 | Panic | `NW4R:Pointer Error\nbuf(=%p) is not valid pointer.` | fn_802F804C |
| g3d_anmchr.cpp | 1013 | Panic | `NW4R:Alignment Error(0x%x)\nbuf must be aligned to 4 bytes boundary.` | fn_802F804C |
| g3d_anmchr.cpp | 1014 | Panic | `NW4R:Alignment Error(0x%x)\npCacheBuf must be aligned to 4 bytes boundary.` | fn_802F804C |
| g3d_anmchr.cpp | 1015 | Panic | `NW4R:Alignment Error(0x%x)\npBindBuf must be aligned to 2 bytes boundary.` | fn_802F804C |
| g3d_anmchr.cpp | 1042 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802F850C |
| g3d_anmchr.cpp | 1052 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802F8858 |
| g3d_anmchr.cpp | 1053 | Panic | `NW4R:Floating Point Value Error(%f)\nframe is infinite or nan.` | fn_802F8858 |
| g3d_anmchr.cpp | 1067 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802F8A24 |
| g3d_anmchr.cpp | 1075 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802F8B38 |
| g3d_anmchr.cpp | 1076 | Panic | `NW4R:Floating Point Value Error(%f)\nrate is infinite or nan.` | fn_802F8B38 |
| g3d_anmchr.cpp | 1091 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802F8CD4 |
| g3d_anmchr.cpp | 1099 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802F8DE8 |
| g3d_anmchr.cpp | 1118 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802F8F34 |
| g3d_anmchr.cpp | 1119 | Panic | `NW4R:Failed assertion resMdl.IsValid()` | fn_802F8F34 |
| g3d_anmchr.cpp | 1120 | Panic | `NW4R:Failed assertion int(resMdl.GetResNodeNumEntries()) <= mNumBinding` | fn_802F8F34 |
| g3d_anmchr.cpp | 1154 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802F92FC |
| g3d_anmchr.cpp | 1155 | Panic | `NW4R:Failed assertion resMdl.IsValid()` | fn_802F92FC |
| g3d_anmchr.cpp | 1156 | Panic | `NW4R:Failed assertion int(resMdl.GetResNodeNumEntries()) <= mNumBinding` | fn_802F92FC |
| g3d_anmchr.cpp | 1170 | Panic | `NW4R:Failed assertion int(bindIdEnd) <= mNumBinding` | fn_802F92FC |
| g3d_anmchr.cpp | 1184 | Panic | `animId is out of bounds(%d)\n%d <= animId <= %d not satisfied.` | fn_802F92FC |
| g3d_anmchr.cpp | 1205 | Panic | `animId is out of bounds(%d)\n%d <= animId <= %d not satisfied.` | fn_802F92FC |
| g3d_anmchr.cpp | 1215 | Panic | `NW4R:Fatal Error\nUnknown bind-option (=%d)` | fn_802F92FC |
| g3d_anmchr.cpp | 1232 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802F9730 |
| g3d_anmchr.cpp | 1233 | Panic | `NW4R:Failed assertion resMdl.IsValid()` | fn_802F9730 |
| g3d_anmchr.cpp | 1234 | Panic | `NW4R:Failed assertion int(resMdl.GetResNodeNumEntries()) <= mNumBinding` | fn_802F9730 |
| g3d_anmchr.cpp | 1244 | Panic | `NW4R:Failed assertion int(bindIdEnd) <= mNumBinding` | fn_802F9730 |
| g3d_anmchr.cpp | 1259 | Panic | `NW4R:Failed assertion int(target) < mNumBinding` | fn_802F9730 |
| g3d_anmchr.cpp | 1270 | Panic | `NW4R:Fatal Error\nUnknown bind-option (=%d)` | fn_802F9730 |
| g3d_anmchr.cpp | 1300 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802F9978 |
| g3d_anmchr.cpp | 1301 | Panic | `int(nodeId) is out of bounds(%d)\nint(nodeId) <= %d not satisfied.` | fn_802F9978 |
| g3d_anmchr.cpp | 1302 | Panic | `NW4R:Pointer Error\npResult(=%p) is not valid pointer.` | fn_802F9978 |
| g3d_anmchr.cpp | 1312 | Panic | `NW4R:Failed assertion anmId == (anmId & BINDING_ID_MASK)` | fn_802F9978 |
| g3d_anmchr.cpp | 1329 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802F9C24 |
| g3d_anmchr.cpp | 1330 | Panic | `NW4R:Pointer Error\nmpResultCache(=%p) is not valid pointer.` | fn_802F9C24 |
| g3d_anmchr.cpp | 1350 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802F9E84 |
| g3d_anmchr.cpp | 1362 | Panic | `NW4R:Failed assertion GetParent()` | fn_802F9E84 |
| g3d_anmchr.cpp | 1369 | Panic | `NW4R:Failed assertion !GetParent()` | fn_802F9E84 |
| g3d_anmobj.h | 60 | Panic | `policy is out of bounds(%d)\n%d <= policy <= %d not satisfied.` | fn_802FDF0C |
| g3d_anmobj.h | 60 | Panic | `policy is out of bounds(%d)\n%d <= policy <= %d not satisfied.` | fn_802F850C |
| g3d_anmobj.h | 95 | Panic | `NW4R:Pointer Error\nfunc(=%p) is not valid pointer.` | fn_800859D4 |
| g3d_anmobj.h | 95 | Panic | `NW4R:Pointer Error\nfunc(=%p) is not valid pointer.` | fn_80064D7C |
| g3d_anmobj.h | 95 | Panic | `NW4R:Pointer Error\nfunc(=%p) is not valid pointer.` | fn_802457F8 |
| g3d_anmobj.h | 106 | Panic | `NW4R:Pointer Error\npolicy(=%p) is not valid pointer.` | fn_802FDF0C |
| g3d_anmobj.h | 106 | Panic | `NW4R:Pointer Error\npolicy(=%p) is not valid pointer.` | fn_802F850C |
| g3d_anmscn.cpp | 107 | Panic | `NW4R:Fatal Error\nMakeDiffuseLightObj: Unknown LightType=(%d)` | fn_802FF03C |
| g3d_anmscn.cpp | 184 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | GetLightSetting__Q34nw4r3g3d6AnmScnFPQ34nw4r3g3d12LightSetting |
| g3d_anmscn.cpp | 185 | Panic | `NW4R:Pointer Error\npSetting(=%p) is not valid pointer.` | GetLightSetting__Q34nw4r3g3d6AnmScnFPQ34nw4r3g3d12LightSetting |
| g3d_anmscn.cpp | 200 | Panic | `NW4R:Failed assertion lightSet.IsValid()` | GetLightSetting__Q34nw4r3g3d6AnmScnFPQ34nw4r3g3d12LightSetting |
| g3d_anmscn.cpp | 271 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802FD120 |
| g3d_anmscn.cpp | 272 | Panic | `NW4R:Pointer Error\npObj(=%p) is not valid pointer.` | fn_802FD120 |
| g3d_anmscn.cpp | 278 | Warning | `AnmScn::Attach(%d, %p(%s)) called with %s. Maybe uninteded call.` | fn_802FD120 |
| g3d_anmscn.cpp | 288 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802FD3F0 |
| g3d_anmscn.cpp | 294 | Warning | `AnmScn::Detach(%d) called with %s. Maybe uninteded call.` | fn_802FD3F0 |
| g3d_anmscn.cpp | 303 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802FD53C |
| g3d_anmscn.cpp | 1115 | Panic | `NW4R:Pointer Error\npSize(=%p) is not valid pointer.` | fn_802FDA6C |
| g3d_anmscn.cpp | 1124 | Panic | `NW4R:Pointer Error\npHeap(=%p) is not valid pointer.` | fn_802FDA6C |
| g3d_anmscn.cpp | 1134 | Panic | `NW4R:Pointer Error\nbuf(=%p) is not valid pointer.` | fn_802FDA6C |
| g3d_anmscn.cpp | 1135 | Panic | `NW4R:Alignment Error(0x%x)\nbuf must be aligned to 4 bytes boundary.` | fn_802FDA6C |
| g3d_anmscn.cpp | 1194 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802FE200 |
| g3d_anmscn.cpp | 1195 | Panic | `NW4R:Floating Point Value Error(%f)\nframe is infinite or nan.` | fn_802FE200 |
| g3d_anmscn.cpp | 1208 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802FE390 |
| g3d_anmscn.cpp | 1216 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802FE4A4 |
| g3d_anmscn.cpp | 1217 | Panic | `NW4R:Floating Point Value Error(%f)\nrate is infinite or nan.` | fn_802FE4A4 |
| g3d_anmscn.cpp | 1232 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802FE648 |
| g3d_anmscn.cpp | 1240 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802FE75C |
| g3d_anmscn.cpp | 1263 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802FE8B0 |
| g3d_anmscn.cpp | 1275 | Panic | `NW4R:Failed assertion GetParent()` | fn_802FE8B0 |
| g3d_anmscn.cpp | 1282 | Panic | `NW4R:Failed assertion !GetParent()` | fn_802FE8B0 |
| g3d_anmscn.cpp | 1309 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802FEA68 |
| g3d_anmscn.cpp | 1331 | Panic | `NW4R:Failed assertion resLight.IsValid()` | fn_802FEA68 |
| g3d_anmscn.cpp | 1366 | Panic | `NW4R:Failed assertion resAmb.IsValid()` | fn_802FEA68 |
| g3d_anmscn.cpp | 1383 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802FEEE0 |
| g3d_anmscn.cpp | 1405 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802FF03C |
| g3d_anmscn.cpp | 1416 | Panic | `NW4R:Pointer Error\ndiff(=%p) is not valid pointer.` | fn_802FF03C |
| g3d_anmscn.cpp | 1423 | Panic | `NW4R:Pointer Error\nspec(=%p) is not valid pointer.` | fn_802FF03C |
| g3d_anmscn.cpp | 1441 | Panic | `NW4R:Pointer Error\ndiff(=%p) is not valid pointer.` | fn_802FF03C |
| g3d_anmscn.cpp | 1446 | Panic | `NW4R:Pointer Error\nspec(=%p) is not valid pointer.` | fn_802FF03C |
| g3d_anmscn.cpp | 1456 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802FF8D4 |
| g3d_anmscn.cpp | 1457 | Panic | `NW4R:Failed assertion fog.IsValid()` | fn_802FF8D4 |
| g3d_anmscn.cpp | 1475 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802FFBA0 |
| g3d_anmscn.cpp | 1476 | Panic | `NW4R:Failed assertion camera.IsValid()` | fn_802FFBA0 |
| g3d_anmscn.cpp | 1517 | Panic | `NW4R:Fatal Error\nUnknown GXProjectionType(=%d)` | fn_802FFBA0 |
| g3d_anmscn.cpp | 1544 | Panic | `NW4R:Fatal Error\nUnknown CameraAnmResult::CameraType(=%d)` | fn_802FFBA0 |
| g3d_anmscn.cpp | 1558 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_802FFE58 |
| g3d_anmscn.cpp | 1585 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_8030000C |
| g3d_anmscn.cpp | 1586 | Panic | `NW4R:Pointer Error\npResult(=%p) is not valid pointer.` | fn_8030000C |
| g3d_anmscn.cpp | 1613 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_803002A0 |
| g3d_anmscn.cpp | 1614 | Panic | `NW4R:Pointer Error\npResult(=%p) is not valid pointer.` | fn_803002A0 |
| g3d_anmscn.cpp | 1641 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_80300534 |
| g3d_anmscn.cpp | 1642 | Panic | `NW4R:Pointer Error\npResult(=%p) is not valid pointer.` | fn_80300534 |
| g3d_anmscn.cpp | 1671 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_803007C8 |
| g3d_anmscn.cpp | 1681 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_80300904 |
| g3d_anmscn.cpp | 1691 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_80300A4C |
| g3d_anmscn.cpp | 1706 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_80300B88 |
| g3d_anmscn.cpp | 1714 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_80300CAC |
| g3d_anmscn.cpp | 1715 | Panic | `NW4R:Failed assertion TestScnAnmFlag(FLAG_HAS_CACHE)` | fn_80300CAC |
| g3d_anmscn.cpp | 1726 | Panic | `NW4R:Failed assertion resAmb.IsValid()` | fn_80300CAC |
| g3d_anmscn.cpp | 1734 | Panic | `NW4R:Failed assertion resLight.IsValid()` | fn_80300CAC |
| g3d_anmscn.cpp | 1742 | Panic | `NW4R:Failed assertion resFog.IsValid()` | fn_80300CAC |
| g3d_anmscn.cpp | 1750 | Panic | `NW4R:Failed assertion resCamera.IsValid()` | fn_80300CAC |
| g3d_basic.cpp | 36 | Panic | `NW4R:Pointer Error\npMtx(=%p) is not valid pointer.` | fn_80327120 |
| g3d_basic.cpp | 37 | Panic | `NW4R:Pointer Error\n& srt(=%p) is not valid pointer.` | fn_80327120 |
| g3d_basic.cpp | 38 | Panic | `NW4R:Failed assertion (flag & TexSrt::FLAG_ANM_EXISTS) != 0` | fn_80327120 |
| g3d_calcmaterial.cpp | 44 | Panic | `NW4R:Failed assertion mdl.IsValid()` | fn_8030C2AC |
| g3d_calcview.cpp | 591 | Warning | `Y axis of a 'std' billboard is parallel to eye axis.` | fn_8030C8A4 |
| g3d_calcview.cpp | 663 | Warning | `The camera is locating on Y axis of a 'std_persp' billboard.` | fn_8030CAE8 |
| g3d_calcview.cpp | 768 | Warning | `Y axis of a 'rot' billboard is parallel to eye axis.` | fn_8030CD34 |
| g3d_calcview.cpp | 879 | Warning | `The camera is locating on Y axis of a 'rot_persp' billboard.` | fn_8030D160 |
| g3d_calcview.cpp | 953 | Warning | `Y axis of a 'y' billboard is parallel to eye axis.` | fn_8030D3E8 |
| g3d_calcview.cpp | 1026 | Warning | `The camera is locating on Y axis of a 'y_persp' billboard.` | fn_8030D5A0 |
| g3d_calcview.cpp | 1064 | Panic | `NW4R:Pointer Error\npViewPosArray(=%p) is not valid pointer.` | fn_8030D784 |
| g3d_calcview.cpp | 1065 | Panic | `NW4R:Pointer Error\npModelMtxArray(=%p) is not valid pointer.` | fn_8030D784 |
| g3d_calcview.cpp | 1066 | Panic | `NW4R:Pointer Error\npModelMtxAttribArray(=%p) is not valid pointer.` | fn_8030D784 |
| g3d_calcview.cpp | 1067 | Panic | `NW4R:Pointer Error\npView(=%p) is not valid pointer.` | fn_8030D784 |
| g3d_calcview.cpp | 1112 | Panic | `NW4R:Failed assertion resMdl.IsValid()` | fn_8030D784 |
| g3d_calcview.cpp | 1113 | Panic | `NW4R:Failed assertion bbidx < ResNodeData::NUM_BILLBOARD` | fn_8030D784 |
| g3d_calcview.cpp | 1124 | Panic | `NW4R:Failed assertion node_id >= 0` | fn_8030D784 |
| g3d_calcview.cpp | 1165 | Panic | `The billboard matrix hasn't be calculated yet.` | fn_8030D784 |
| g3d_calcview.cpp | 1250 | Panic | `NW4R:Pointer Error\npViewPosArray(=%p) is not valid pointer.` | fn_8030DF10 |
| g3d_calcview.cpp | 1251 | Panic | `NW4R:Pointer Error\npModelMtxArray(=%p) is not valid pointer.` | fn_8030DF10 |
| g3d_calcview.cpp | 1252 | Panic | `NW4R:Pointer Error\npModelMtxAttribArray(=%p) is not valid pointer.` | fn_8030DF10 |
| g3d_calcview.cpp | 1253 | Panic | `NW4R:Pointer Error\npView(=%p) is not valid pointer.` | fn_8030DF10 |
| g3d_calcview.cpp | 1358 | Panic | `NW4R:Failed assertion resMdl.IsValid()` | fn_8030DF10 |
| g3d_calcview.cpp | 1359 | Panic | `NW4R:Failed assertion bbidx < ResNodeData::NUM_BILLBOARD` | fn_8030DF10 |
| g3d_calcview.cpp | 1370 | Panic | `NW4R:Failed assertion node_id >= 0` | fn_8030DF10 |
| g3d_calcview.cpp | 1411 | Panic | `The billboard matrix hasn't be calculated yet.` | fn_8030DF10 |
| g3d_calcview.cpp | 1505 | Panic | `NW4R:Pointer Error\npViewPosArray(=%p) is not valid pointer.` | fn_8030E888 |
| g3d_calcview.cpp | 1506 | Panic | `NW4R:Pointer Error\npModelMtxArray(=%p) is not valid pointer.` | fn_8030E888 |
| g3d_calcview.cpp | 1507 | Panic | `NW4R:Pointer Error\npModelMtxAttribArray(=%p) is not valid pointer.` | fn_8030E888 |
| g3d_calcview.cpp | 1508 | Panic | `NW4R:Pointer Error\npView(=%p) is not valid pointer.` | fn_8030E888 |
| g3d_calcview.cpp | 1644 | Panic | `NW4R:Failed assertion resMdl.IsValid()` | fn_8030E888 |
| g3d_calcview.cpp | 1645 | Panic | `NW4R:Failed assertion bbidx < ResNodeData::NUM_BILLBOARD` | fn_8030E888 |
| g3d_calcview.cpp | 1655 | Panic | `NW4R:Failed assertion node_id >= 0` | fn_8030E888 |
| g3d_calcview.cpp | 1696 | Panic | `The billboard matrix hasn't be calculated yet.` | fn_8030E888 |
| g3d_calcworld.cpp | 134 | Panic | `NW4R:Failed assertion numMtxID < detail::workmem::WORKMEM_NUMMTXID` | fn_8030F2F4 |
| g3d_calcworld.cpp | 202 | Panic | `NW4R_G3D_XSI_DISABLE must be disabled.` | fn_8030F2F4 |
| g3d_calcworld.cpp | 244 | Panic | `NW4R:Failed assertion c == ResByteCodeData::MTXDUP` | fn_8030F2F4 |
| g3d_calcworld.cpp | 265 | Panic | `NW4R:Failed assertion mtxID < detail::workmem::WORKMEM_NUMMTXID` | fn_8030F2F4 |
| g3d_calcworld.cpp | 367 | Panic | `NW4R:Failed assertion mtxID < detail::workmem::WORKMEM_NUMSKINNINGMTX` | fn_8030FAC0 |
| g3d_calcworld.cpp | 428 | Panic | `NW4R:Failed assertion c == ResByteCodeData::EVPMTX` | fn_8030FAC0 |
| g3d_calcworld.cpp | 432 | Panic | `NW4R:Failed assertion mtxID < detail::workmem::WORKMEM_NUMSKINNINGMTX` | fn_8030FAC0 |
| g3d_calcworld.h | 46 | Panic | `NW4R:Pointer must not be NULL (m)` | fn_8030F2F4 |
| g3d_calcworld.h | 47 | Panic | `NW4R:Pointer must not be NULL (s)` | fn_8030F2F4 |
| g3d_calcworld.h | 48 | Panic | `NW4R:Pointer must not be NULL (attr)` | fn_8030F2F4 |
| g3d_calcworld.h | 140 | Panic | `NW4R:Failed assertion timing < 0x100 && nodeID < 0x10000` | fn_8031CAC8 |
| g3d_camera.cpp | 45 | Panic | `NW4R:Pointer must not be NULL (rmode)` | fn_8030FD7C |
| g3d_camera.cpp | 58 | Panic | `NW4R:Failed assertion IsValid()` | fn_8030FDF4 |
| g3d_camera.cpp | 128 | Panic | `NW4R:Failed assertion IsValid()` | fn_8030FF94 |
| g3d_camera.cpp | 146 | Panic | `NW4R:Failed assertion IsValid()` | fn_8031004C |
| g3d_camera.cpp | 161 | Panic | `NW4R:Failed assertion IsValid()` | fn_803100F8 |
| g3d_camera.cpp | 192 | Panic | `NW4R:Failed assertion IsValid()` | fn_803101A0 |
| g3d_camera.cpp | 248 | Panic | `NW4R:Failed assertion IsValid()` | fn_80310438 |
| g3d_camera.cpp | 295 | Panic | `NW4R:Failed assertion IsValid()` | fn_80310564 |
| g3d_camera.cpp | 337 | Panic | `NW4R:Failed assertion IsValid()` | fn_80310628 |
| g3d_camera.cpp | 396 | Panic | `NW4R:Failed assertion IsValid()` | fn_803106FC |
| g3d_camera.cpp | 429 | Panic | `NW4R:Failed assertion IsValid()` | fn_803106FC |
| g3d_camera.cpp | 451 | Panic | `NW4R:Failed assertion IsValid()` | fn_8031082C |
| g3d_camera.cpp | 487 | Panic | `NW4R:Failed assertion IsValid()` | fn_803108C8 |
| g3d_camera.cpp | 595 | Panic | `NW4R:Failed assertion IsValid()` | fn_80310C74 |
| g3d_camera.cpp | 595 | Panic | `NW4R:Failed assertion IsValid()` | GetCameraMtx__Q34nw4r3g3d6CameraCFPQ34nw4r4math5MTX34 |
| g3d_camera.cpp | 595 | Panic | `NW4R:Failed assertion IsValid()` | fn_803109C4 |
| g3d_camera.cpp | 613 | Panic | `NW4R:Failed assertion IsValid()` | fn_80310D2C |
| g3d_camera.cpp | 613 | Panic | `NW4R:Failed assertion IsValid()` | fn_803109C4 |
| g3d_camera.cpp | 631 | Panic | `NW4R:Failed assertion IsValid()` | fn_80310E84 |
| g3d_camera.cpp | 679 | Panic | `NW4R:Failed assertion IsValid()` | fn_80310FB4 |
| g3d_camera.cpp | 702 | Panic | `NW4R:Failed assertion IsValid()` | fn_80311080 |
| g3d_camera.cpp | 739 | Panic | `NW4R:Failed assertion IsValid()` | fn_80311150 |
| g3d_camera.cpp | 755 | Panic | `NW4R:Failed assertion IsValid()` | fn_80311294 |
| g3d_camera.cpp | 772 | Panic | `NW4R:Failed assertion IsValid()` | fn_80311324 |
| g3d_camera.cpp | 798 | Panic | `nw4r::g3d::Camera::UpdateCameraMtx:\ncamera position and target are the same(%f %f %f).` | fn_803113AC |
| g3d_camera.cpp | 892 | Panic | `Unknown camera type(%x)` | fn_803113AC |
| g3d_dcc.cpp | 35 | Panic | `NW4R:Pointer Error\npM(=%p) is not valid pointer.` | fn_80311830 |
| g3d_dcc.cpp | 52 | Panic | `NW4R_G3D_XSI_DISABLE must be disabled.` | fn_80311830 |
| g3d_dcc.cpp | 60 | Panic | `NW4R_G3D_3DSMAX_DISABLE must be disabled.` | fn_80311830 |
| g3d_dcc.cpp | 76 | Panic | `NW4R:Pointer Error\npM(=%p) is not valid pointer.` | fn_803119D0 |
| g3d_draw.cpp | 100 | Panic | `NW4R:Failed assertion shpNodeID >= 0` | fn_80311B34 |
| g3d_draw.cpp | 167 | Panic | `NW4R:Failed assertion pLObj->IsSpecularLight()` | fn_80311B34 |
| g3d_draw.cpp | 201 | Panic | `NW4R:Pointer Error\npSwap(=%p) is not valid pointer.` | fn_80312284 |
| g3d_draw.cpp | 202 | Panic | `NW4R:Pointer Error\npRep(=%p) is not valid pointer.` | fn_80312284 |
| g3d_draw.cpp | 292 | Panic | `NW4R:Failed assertion c == ResByteCodeData::DRAW` | fn_803127EC |
| g3d_draw.cpp | 326 | Panic | `NW4R:Pointer Error\npRep(=%p) is not valid pointer.` | fn_803129BC |
| g3d_draw.cpp | 336 | Panic | `NW4R:Failed assertion c == ResByteCodeData::DRAW` | fn_803129BC |
| g3d_draw.cpp | 467 | Panic | `NW4R:Failed assertion c == ResByteCodeData::DRAW` | fn_80313034 |
| g3d_draw.cpp | 495 | Panic | `NW4R:Failed assertion numMdlZ < detail::workmem::WORKMEM_NUMMDLZ` | fn_80313034 |
| g3d_draw.cpp | 538 | Panic | `NW4R:Pointer must not be NULL (pViewPos)` | fn_80313300 |
| g3d_draw1mat1shp.cpp | 427 | Panic | `NW4R:Failed assertion shp.GetResVtxPos().GetID() == ResVtxPos(pSwap->vtxPosTable[shp.ref().idVtxPosition]).GetID()` | fn_80314BE0 |
| g3d_fog.cpp | 32 | Panic | `NW4R:Failed assertion IsValid()` | Init__Q34nw4r3g3d3FogFv |
| g3d_fog.cpp | 61 | Panic | `NW4R:Failed assertion !((u32)pDst & 0x3)` | CopyTo__Q34nw4r3g3d3FogCFPv |
| g3d_fog.cpp | 62 | Panic | `NW4R:Failed assertion IsValid()` | CopyTo__Q34nw4r3g3d3FogCFPv |
| g3d_fog.cpp | 129 | Panic | `NW4R:Failed assertion IsValid()` | SetFogRangeAdjParam__Q34nw4r3g3d3FogFUsUsRCQ34nw4r4math5MTX44 |
| g3d_fog.cpp | 143 | Panic | `NW4R:Failed assertion IsValid()` | SetGP__Q34nw4r3g3d3FogCFv |
| g3d_fog.h | 65 | Panic | `NW4R:Failed assertion IsValid()` | fn_802FF8D4 |
| g3d_fog.h | 75 | Panic | `NW4R:Failed assertion IsValid()` | fn_802FF8D4 |
| g3d_fog.h | 87 | Panic | `NW4R:Failed assertion IsValid()` | fn_80320BA0 |
| g3d_fog.h | 99 | Panic | `NW4R:Failed assertion IsValid()` | fn_802FF8D4 |
| g3d_fog.h | 127 | Panic | `NW4R:Failed assertion IsValid()` | fn_80320BA0 |
| g3d_gpu.cpp | 255 | Panic | `NW4R:Pointer Error\ntArray8(=%p) is not valid pointer.` | fn_802F3DC8 |
| g3d_init.cpp | 85 | Panic | `NW4R:Fatal Error\nUnknown return value(%d) from VIGetTvFormat()` | fn_803152E0 |
| g3d_light.cpp | 308 | Panic | `NW4R:Failed assertion mNumLight <= G3DState::NUM_LIGHT && mNumLightSet <= G3DState::NUM_LIGHT_SET` | fn_803156AC |
| g3d_light.cpp | 309 | Panic | `NW4R:Failed assertion mNumLight > 0 && mNumLightSet > 0` | fn_803156AC |
| g3d_light.cpp | 311 | Panic | `NW4R:Pointer Error\npLightObjArray(=%p) is not valid pointer.` | fn_803156AC |
| g3d_light.cpp | 312 | Panic | `NW4R:Pointer Error\npAmbLightObjArray(=%p) is not valid pointer.` | fn_803156AC |
| g3d_light.cpp | 313 | Panic | `NW4R:Pointer Error\npLightSetDataArray(=%p) is not valid pointer.` | fn_803156AC |
| g3d_light.cpp | 476 | Panic | `NW4R:Failed assertion IsValid()` | fn_80316114 |
| g3d_light.cpp | 498 | Panic | `NW4R:Failed assertion IsValid()` | fn_80316200 |
| g3d_light.h | 257 | Panic | `NW4R:Pointer Error\nmpLightSetData(=%p) is not valid pointer.` | fn_801BA890 |
| g3d_maya.cpp | 406 | Panic | `NW4R:Pointer Error\npMtx(=%p) is not valid pointer.` | fn_80327FE8 |
| g3d_maya.cpp | 407 | Panic | `NW4R:Pointer Error\n& srt(=%p) is not valid pointer.` | fn_80327FE8 |
| g3d_maya.cpp | 408 | Panic | `NW4R:Failed assertion (flag & TexSrt::FLAG_ANM_EXISTS) != 0` | fn_80327FE8 |
| g3d_obj.cpp | 56 | Panic | `NW4R:Failed assertion !GetParent()` | fn_8031639C |
| g3d_obj.h | 156 | Panic | `NW4R:Pointer Error\npHeap(=%p) is not valid pointer.` | fn_802F4480 |
| g3d_obj.h | 156 | Panic | `NW4R:Pointer Error\npHeap(=%p) is not valid pointer.` | fn_802FA284 |
| g3d_obj.h | 156 | Panic | `NW4R:Pointer Error\npHeap(=%p) is not valid pointer.` | fn_80305900 |
| g3d_obj.h | 156 | Panic | `NW4R:Pointer Error\npHeap(=%p) is not valid pointer.` | fn_802FD674 |
| g3d_obj.h | 156 | Panic | `NW4R:Pointer Error\npHeap(=%p) is not valid pointer.` | fn_8030103C |
| g3d_obj.h | 156 | Panic | `NW4R:Pointer Error\npHeap(=%p) is not valid pointer.` | fn_8031ED80 |
| g3d_resanm.cpp | 105 | Panic | `NW4R:Pointer Error\npData(=%p) is not valid pointer.` | fn_80328434 |
| g3d_resanm.cpp | 135 | Panic | `estimatePos is out of bounds(%f)\nestimatePos <= %f not satisfied.` | fn_80328434 |
| g3d_resanm.cpp | 176 | Panic | `frame is out of bounds(%f)\n%f <= frame <= %f not satisfied.` | fn_80328434 |
| g3d_resanm.cpp | 206 | Panic | `NW4R:Pointer Error\npData(=%p) is not valid pointer.` | fn_80328720 |
| g3d_resanmamblight.cpp | 44 | Panic | `NW4R:Pointer Error\npResult(=%p) is not valid pointer.` | fn_80328920 |
| g3d_resanmcamera.cpp | 46 | Panic | `NW4R:Pointer Error\npResult(=%p) is not valid pointer.` | fn_80328B28 |
| g3d_resanmcamera.cpp | 99 | Panic | `NW4R Internal error\nUnknown camera-type (=%d)` | fn_80328B28 |
| g3d_resanmcamera.cpp | 121 | Panic | `NW4R Internal error\nUnknown projection-type (=%d)` | fn_80328B28 |
| g3d_resanmchr.cpp | 254 | Panic | `NW4R:Pointer Error\npAnm(=%p) is not valid pointer.` | fn_80329ACC |
| g3d_resanmchr.cpp | 254 | Panic | `NW4R:Pointer Error\npAnm(=%p) is not valid pointer.` | fn_803291D4 |
| g3d_resanmchr.cpp | 254 | Panic | `NW4R:Pointer Error\npAnm(=%p) is not valid pointer.` | fn_80329650 |
| g3d_resanmchr.cpp | 284 | Panic | `estimatePos is out of bounds(%f)\nestimatePos <= %f not satisfied.` | fn_803291D4 |
| g3d_resanmchr.cpp | 284 | Panic | `estimatePos is out of bounds(%f)\nestimatePos <= %f not satisfied.` | fn_80329650 |
| g3d_resanmchr.cpp | 284 | Panic | `estimatePos is out of bounds(%f)\nestimatePos <= %f not satisfied.` | fn_80329ACC |
| g3d_resanmchr.cpp | 338 | Panic | `frame is out of bounds(%f)\n%f <= frame <= %f not satisfied.` | fn_80329650 |
| g3d_resanmchr.cpp | 338 | Panic | `frame is out of bounds(%f)\n%f <= frame <= %f not satisfied.` | fn_80329ACC |
| g3d_resanmchr.cpp | 338 | Panic | `frame is out of bounds(%f)\n%f <= frame <= %f not satisfied.` | fn_803291D4 |
| g3d_resanmchr.cpp | 366 | Panic | `NW4R:Pointer Error\npAnm(=%p) is not valid pointer.` | fn_8032A5DC |
| g3d_resanmchr.cpp | 366 | Panic | `NW4R:Pointer Error\npAnm(=%p) is not valid pointer.` | fn_8032A364 |
| g3d_resanmchr.cpp | 366 | Panic | `NW4R:Pointer Error\npAnm(=%p) is not valid pointer.` | fn_8032A854 |
| g3d_resanmchr.cpp | 441 | Panic | `NW4R:Pointer Error\npAnm(=%p) is not valid pointer.` | fn_803291D4 |
| g3d_resanmchr.cpp | 441 | Panic | `NW4R:Pointer Error\npAnm(=%p) is not valid pointer.` | fn_80329650 |
| g3d_resanmchr.cpp | 441 | Panic | `NW4R:Pointer Error\npAnm(=%p) is not valid pointer.` | fn_80329ACC |
| g3d_resanmchr.cpp | 465 | Panic | `NW4R:Pointer Error\npAnm(=%p) is not valid pointer.` | fn_8032A5DC |
| g3d_resanmchr.cpp | 465 | Panic | `NW4R:Pointer Error\npAnm(=%p) is not valid pointer.` | fn_8032A364 |
| g3d_resanmchr.cpp | 465 | Panic | `NW4R:Pointer Error\npAnm(=%p) is not valid pointer.` | fn_8032A854 |
| g3d_resanmchr.cpp | 666 | Panic | `NW4R Internal error\nResAnmChrNodeData.flags has invalid ScaleType(flags=0x%08X, ScaleType=0x%X)` | fn_80328FA0 |
| g3d_resanmchr.cpp | 776 | Panic | `NW4R Internal error\nResAnmChrNodeData.flags has invalid RotateType(flags=0x%08X, RotateType=0x%X)` | fn_80329FF8 |
| g3d_resanmchr.cpp | 862 | Panic | `NW4R Internal error\nResAnmChrNodeData.flags has invalid TransType(flags=0x%08X, TransType=0x%X)` | fn_8032AB14 |
| g3d_resanmchr.cpp | 1146 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_8032B0CC |
| g3d_resanmchr.cpp | 1147 | Panic | `NW4R:Pointer Error\npResult(=%p) is not valid pointer.` | fn_8032B0CC |
| g3d_resanmchr.cpp | 1148 | Panic | `NW4R:Floating Point Value Error(%f)\nframe is infinite or nan.` | fn_8032B0CC |
| g3d_resanmchr.cpp | 1151 | Panic | `NW4R:Pointer Error\nnodeData(=%p) is not valid pointer.` | fn_8032B0CC |
| g3d_resanmchr.cpp | 1396 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_8032B5E8 |
| g3d_resanmchr.cpp | 1397 | Panic | `NW4R:Pointer Error\npScale(=%p) is not valid pointer.` | fn_8032B5E8 |
| g3d_resanmchr.cpp | 1588 | Panic | `NW4R:Pointer Error\nthis(=%p) is not valid pointer.` | fn_8032B874 |
| g3d_resanmchr.cpp | 1589 | Panic | `NW4R:Pointer Error\npRT(=%p) is not valid pointer.` | fn_8032B874 |
| g3d_resmat.cpp | 387 | Panic | `NW4R:Failed assertion IsValid()` | fn_803337C0 |
| g3d_resmat.cpp | 388 | Panic | `NW4R:Failed assertion id >= GX_TEXMAP0 && id <= GX_TEXMAP7` | fn_803337C0 |
| g3d_resmat.cpp | 403 | Panic | `NW4R:Failed assertion IsValid()` | fn_80333878 |
| g3d_resmat.cpp | 404 | Panic | `NW4R:Failed assertion id >= GX_TEXMAP0 && id <= GX_TEXMAP7` | fn_80333878 |
| g3d_resmat.cpp | 419 | Panic | `NW4R:Failed assertion IsValid()` | fn_80333930 |
| g3d_resmat.cpp | 420 | Panic | `NW4R:Failed assertion id >= GX_TEXMAP0 && id <= GX_TEXMAP7` | fn_80333930 |
| g3d_resmat.cpp | 435 | Panic | `NW4R:Failed assertion IsValid()` | fn_803339F4 |
| g3d_resmat.cpp | 436 | Panic | `NW4R:Failed assertion id >= GX_TEXMAP0 && id <= GX_TEXMAP7` | fn_803339F4 |
| g3d_resmat.cpp | 447 | Panic | `NW4R:Failed assertion IsValid()` | fn_80333AAC |
| g3d_resmat.cpp | 448 | Panic | `NW4R:Failed assertion id >= GX_TEXMAP0 && id <= GX_TEXMAP7` | fn_80333AAC |
| g3d_resmat.cpp | 460 | Panic | `NW4R:Failed assertion IsValid()` | fn_80333B64 |
| g3d_resmat.cpp | 461 | Panic | `NW4R:Failed assertion !((u32)p & 0x3)` | fn_80333B64 |
| g3d_resmat.cpp | 470 | Panic | `NW4R:Failed assertion !(flag & 0xffffff00)` | fn_80333B64 |
| g3d_resmat.cpp | 493 | Panic | `NW4R:Failed assertion IsValid()` | fn_80333C60 |
| g3d_resmat.cpp | 494 | Panic | `NW4R:Failed assertion id >= GX_TLUT0 && id <= GX_TLUT7` | fn_80333C60 |
| g3d_resmat.cpp | 509 | Panic | `NW4R:Failed assertion IsValid()` | fn_80333D18 |
| g3d_resmat.cpp | 510 | Panic | `NW4R:Failed assertion id >= GX_TLUT0 && id <= GX_TLUT7` | fn_80333D18 |
| g3d_resmat.cpp | 525 | Panic | `NW4R:Failed assertion IsValid()` | fn_80333DD0 |
| g3d_resmat.cpp | 526 | Panic | `NW4R:Failed assertion id >= GX_TLUT0 && id <= GX_TLUT7` | fn_80333DD0 |
| g3d_resmat.cpp | 541 | Panic | `NW4R:Failed assertion IsValid()` | fn_80333E94 |
| g3d_resmat.cpp | 542 | Panic | `NW4R:Failed assertion id >= GX_TLUT0 && id <= GX_TLUT7` | fn_80333E94 |
| g3d_resmat.cpp | 565 | Panic | `NW4R:Failed assertion !((u32)p & 0x3)` | fn_80333F4C |
| g3d_resmat.cpp | 573 | Panic | `NW4R:Failed assertion !(flag & 0xffffff00)` | fn_80333F4C |
| g3d_resmat.cpp | 605 | Panic | `NW4R:Failed assertion !((u32)p & 0x3)` | fn_80334070 |
| g3d_resmat.cpp | 729 | Panic | `NW4R:Failed assertion IsValid()` | fn_8033436C |
| g3d_resmat.cpp | 745 | Panic | `NW4R:Failed assertion IsValid()` | fn_803343CC |
| g3d_resmat.cpp | 771 | Panic | `NW4R:Failed assertion !((u32)p & 0x3)` | fn_8033442C |
| g3d_resmat.cpp | 787 | Panic | `NW4R:Failed assertion IsValid()` | fn_80334500 |
| g3d_resmat.cpp | 798 | Panic | `NW4R:Failed assertion IsValid()` | fn_80334560 |
| g3d_resmat.cpp | 813 | Panic | `NW4R:Failed assertion IsValid()` | fn_803345C4 |
| g3d_resmat.cpp | 828 | Panic | `NW4R:Failed assertion IsValid()` | fn_80334640 |
| g3d_resmat.cpp | 844 | Panic | `NW4R:Failed assertion IsValid()` | fn_803346A8 |
| g3d_resmat.cpp | 856 | Panic | `NW4R:Failed assertion IsValid()` | fn_80334708 |
| g3d_resmat.cpp | 906 | Panic | `NW4R:Failed assertion IsValid()` | fn_80334770 |
| g3d_resmat.cpp | 910 | Panic | `NW4R:Failed assertion id == GX_ITM_0 \|\| id == GX_ITM_1 \|\| id == GX_ITM_2` | fn_80334770 |
| g3d_resmat.cpp | 927 | Panic | `NW4R:Failed assertion !((u32)p & 0x3)` | fn_80334830 |
| g3d_resmat.cpp | 1496 | Panic | `NW4R:Pointer must not be NULL (color)` | fn_80334BD8 |
| g3d_resmat.cpp | 1497 | Panic | `id is out of bounds(%d)\n%d <= id <= %d not satisfied.` | fn_80334BD8 |
| g3d_resmat.cpp | 1532 | Panic | `id is out of bounds(%d)\n%d <= id <= %d not satisfied.` | fn_80334D48 |
| g3d_resmat.cpp | 1648 | Panic | `NW4R:Pointer must not be NULL (color)` | fn_80334E58 |
| g3d_resmat.cpp | 1649 | Panic | `id is out of bounds(%d)\n%d <= id <= %d not satisfied.` | fn_80334E58 |
| g3d_resmat.cpp | 1684 | Panic | `id is out of bounds(%d)\n%d <= id <= %d not satisfied.` | fn_80334F98 |
| g3d_resmat.cpp | 1842 | Panic | `NW4R:Fatal Error\nGXGetIndTexMtx: Invalid matrix id` | fn_8033512C |
| g3d_resmat.cpp | 2137 | Panic | `NW4R:Fatal Error\nGXSetIndTexMtx: Invalid matrix id` | fn_8033539C |
| g3d_resmat.cpp | 2335 | Panic | `NW4R:Pointer must not be NULL (mat_color)` | fn_803357C8 |
| g3d_resmat.cpp | 2390 | Panic | `NW4R:Failed assertion (chan == GX_COLOR0) \|\| (chan == GX_COLOR1) \|\| (chan == GX_ALPHA0) \|\| (chan == GX_ALPHA1)` | fn_8033586C |
| g3d_resmat.cpp | 2461 | Panic | `NW4R:Failed assertion !((u32)p & 0x3)` | fn_803359C0 |
| g3d_resmat.cpp | 2684 | Panic | `NW4R:Failed assertion dst_coord < GX_MAX_TEXCOORD` | fn_80335BD0 |
| g3d_resmat.cpp | 2685 | Panic | `postmtx is out of bounds(%d)\n%d <= postmtx <= %d not satisfied.` | fn_80335BD0 |
| g3d_resmat.cpp | 2726 | Panic | `NW4R:Fatal Error\nGXSetTexCoordGen2: invalid texgen source` | fn_80335BD0 |
| g3d_resmat.cpp | 2749 | Panic | `NW4R:Failed assertion (src_param >= GX_TG_TEXCOORD0) && (src_param <= GX_TG_TEXCOORD6)` | fn_80335BD0 |
| g3d_resmat.cpp | 2766 | Panic | `NW4R:Fatal Error\nGXSetTexCoordGen2: invalid texgen function` | fn_80335BD0 |
| g3d_resmat.cpp | 2987 | Panic | `ref().mapID is out of bounds(%d)\n%d <= ref().mapID <= %d not satisfied.` | fn_80336274 |
| g3d_resmat.cpp | 3056 | Panic | `r.mapID is out of bounds(%d)\n%d <= r.mapID <= %d not satisfied.` | fn_80336564 |
| g3d_resmat.cpp | 3089 | Panic | `NW4R:Failed assertion texName.IsValid()` | fn_80336728 |
| g3d_resmat.cpp | 3207 | Panic | `NW4R:Failed assertion tex.IsValid()` | fn_80336A20 |
| g3d_resshp.cpp | 727 | Panic | `attr is out of bounds(%d)\n%d <= attr <= %d not satisfied.` | fn_80338B00 |
| g3d_resshp.cpp | 801 | Panic | `NW4R:Failed assertion ref().idVtxPosition >= 0` | fn_80338BFC |
| g3d_resshp.cpp | 819 | Panic | `NW4R:Failed assertion idx == 0 \|\| idx == 1` | fn_80338D50 |
| g3d_resshp.cpp | 830 | Panic | `NW4R:Failed assertion idx < 8` | fn_80338E1C |
| g3d_scngroupex.cpp | 69 | Panic | `NW4R:Pointer must not be NULL (pRoot)` | fn_803170FC |
| g3d_scngroupex.cpp | 70 | Panic | `NW4R:Pointer must not be NULL (pGrpEx)` | fn_803170FC |
| g3d_scngroupex.cpp | 114 | Panic | `NW4R:Failed assertion status == CHECKSTATUS_GATHER_SCNOBJ \|\| status == CHECKSTATUS_IGNORE_SCNOBJ` | fn_80316514 |
| g3d_scngroupex.cpp | 209 | Panic | `NW4R:Failed assertion pMdlSmpl->GetResMdl().IsValid()` | fn_80316650 |
| g3d_scngroupex.cpp | 230 | Panic | `NW4R:Failed assertion GetResMdl().IsValid()` | fn_80316828 |
| g3d_scngroupex.cpp | 236 | Panic | `NW4R:Failed assertion c == ResByteCodeData::DRAW` | fn_80316828 |
| g3d_scngroupex.cpp | 286 | Panic | `NW4R:Pointer must not be NULL (pScnMdlSimple)` | fn_80316828 |
| g3d_scngroupex.cpp | 478 | Panic | `NW4R:Pointer Error\npSize(=%p) is not valid pointer.` | fn_80316ECC |
| g3d_scngroupex.cpp | 488 | Panic | `NW4R:Failed assertion ((u32)buf & 0x3) == 0` | fn_80316ECC |
| g3d_scngroupex.cpp | 628 | Panic | `NW4R:Failed assertion 0` | fn_803170FC |
| g3d_scnmdlexpand.cpp | 47 | Panic | `NW4R:Pointer Error\npBase(=%p) is not valid pointer.` | fn_8031B5C4 |
| g3d_scnmdlexpand.cpp | 63 | Panic | `NW4R:Pointer Error\npSize(=%p) is not valid pointer.` | fn_8031B5C4 |
| g3d_scnmdlexpand.cpp | 70 | Panic | `NW4R:Pointer Error\npHeap(=%p) is not valid pointer.` | fn_8031B5C4 |
| g3d_scnmdlexpand.cpp | 79 | Panic | `NW4R:Alignment Error(0x%x)\nbuf must be aligned to 4 bytes boundary.` | fn_8031B5C4 |
| g3d_scnmdlexpand.cpp | 102 | Panic | `NW4R:Pointer Error\nmpBaseMdl(=%p) is not valid pointer.` | fn_8031B5C4 |
| g3d_scnmdlexpand.cpp | 103 | Panic | `NW4R:Pointer Error\nmpBaseNodeIdArray(=%p) is not valid pointer.` | fn_8031B5C4 |
| g3d_scnmdlexpand.cpp | 297 | Panic | `NW4R:Pointer Error\npObj(=%p) is not valid pointer.` | fn_8031C0A0 |
| g3d_scnmdlsmpl.cpp | 87 | Panic | `NW4R:Pointer Error\npSize(=%p) is not valid pointer.` | fn_8031C55C |
| g3d_scnmdlsmpl.cpp | 98 | Panic | `NW4R:Failed assertion ((u32)buf & 0x1f) == 0` | fn_8031C55C |
| g3d_scnmdlsmpl.cpp | 480 | Panic | `idx is out of bounds(%d)\n%d <= idx < %d not satisfied.` | fn_8031D6F0 |
| g3d_scnmdlsmpl.cpp | 484 | Panic | `idx is out of bounds(%d)\n%d <= idx < %d not satisfied.` | fn_8031D6F0 |
| g3d_scnmdlsmpl.cpp | 582 | Warning | `ScnMdlSimple::SetAnmObj does not 'Bind' AnmObjChr now. Please 'Bind' before call SetAnmObj.` | fn_8031DAD4 |
| g3d_scnmdlsmpl.cpp | 589 | Panic | `NW4R:Failed assertion !mpAnmObjChr` | fn_8031DAD4 |
| g3d_scnmdlsmpl.cpp | 601 | Warning | `ScnMdlSimple::SetAnmObj does not 'Bind' AnmObjVis now. Please 'Bind' before call SetAnmObj.` | fn_8031DAD4 |
| g3d_scnmdlsmpl.cpp | 608 | Panic | `NW4R:Failed assertion !mpAnmObjVis` | fn_8031DAD4 |
| g3d_scnmdlsmpl.cpp | 621 | Panic | `NW4R:Failed assertion !mpAnmObjMatClr` | fn_8031DAD4 |
| g3d_scnmdlsmpl.cpp | 634 | Panic | `NW4R:Failed assertion !mpAnmObjTexPat` | fn_8031DAD4 |
| g3d_scnmdlsmpl.cpp | 647 | Panic | `NW4R:Failed assertion !mpAnmObjTexSrt` | fn_8031DAD4 |
| g3d_scnmdlsmpl.cpp | 1009 | Panic | `NW4R:Failed assertion (u32)mpViewPosMtxArray % 32 == 0 && (u32)mpViewNrmMtxArray % 32 == 0` | fn_8031E6AC |
| g3d_scnmdlsmpl.cpp | 1010 | Panic | `NW4R:Failed assertion mdl.IsValid()` | fn_8031E6AC |
| g3d_scnmdlsmpl.cpp | 1090 | Panic | `NW4R:Failed assertion !GetParent()` | fn_8031EB14 |
| g3d_scnobj.cpp | 97 | Panic | `NW4R:Failed assertion !GetParent()` | dtor_80320314 |
| g3d_scnobj.cpp | 97 | Panic | `NW4R:Failed assertion !GetParent()` | dtor_8031EF68 |
| g3d_scnobj.cpp | 503 | Panic | `NW4R:Failed assertion !GetParent()` | fn_8031F668 |
| g3d_scnobj.cpp | 548 | Panic | `NW4R:Pointer Error\npSize(=%p) is not valid pointer.` | fn_8031F828 |
| g3d_scnobj.cpp | 558 | Panic | `NW4R:Failed assertion ((u32)buf & 0x3) == 0` | fn_8031F828 |
| g3d_scnobj.cpp | 785 | Panic | `NW4R:Failed assertion !GetParent()` | fn_8031FCA4 |
| g3d_scnobj.cpp | 869 | Panic | `NW4R:Pointer must not be NULL (pBuf)` | fn_8031F828 |
| g3d_scnobj.cpp | 869 | Panic | `NW4R:Pointer must not be NULL (pBuf)` | fn_80320284 |
| g3d_scnobj.cpp | 878 | Panic | `NW4R:Failed assertion !GetParent()` | dtor_80320314 |
| g3d_scnobj.h | 555 | Panic | `NW4R:Failed assertion idx < mNumScnObj` | fn_803170FC |
| g3d_scnobj.h | 555 | Panic | `NW4R:Failed assertion idx < mNumScnObj` | fn_8031C0A0 |
| g3d_scnroot.cpp | 74 | Panic | `NW4R:Pointer Error\npSize(=%p) is not valid pointer.` | fn_80320520 |
| g3d_scnroot.cpp | 85 | Panic | `NW4R:Failed assertion ((u32)buf & 0x3) == 0` | fn_80320520 |
| g3d_scnroot.cpp | 156 | Panic | `NW4R:Failed assertion 0 <= camID && camID < NUM_CAMERA` | fn_803208E4 |
| g3d_scnroot.cpp | 179 | Panic | `NW4R:Pointer Error\npAnmScn(=%p) is not valid pointer.` | fn_803209B8 |
| g3d_scnroot.cpp | 655 | Panic | `NW4R:Failed assertion 0` | fn_80321790 |
| g3d_scnroot.cpp | 669 | Panic | `NW4R:Failed assertion 0` | fn_80321790 |
| g3d_scnroot.cpp | 731 | Panic | `NW4R:Pointer must not be NULL (bufOpa)` | fn_80320520 |
| g3d_scnroot.cpp | 731 | Panic | `NW4R:Pointer must not be NULL (bufOpa)` | fn_8032249C |
| g3d_scnroot.cpp | 732 | Panic | `NW4R:Pointer must not be NULL (bufXlu)` | fn_80320520 |
| g3d_scnroot.cpp | 732 | Panic | `NW4R:Pointer must not be NULL (bufXlu)` | fn_8032249C |
| g3d_state.cpp | 51 | Panic | `NW4R:Pointer Error\npM(=%p) is not valid pointer.` | fn_803225DC |
| g3d_state.cpp | 167 | Panic | `NW4R:Pointer Error\npM(=%p) is not valid pointer.` | fn_80322B34 |
| g3d_state.cpp | 198 | Panic | `NW4R:Pointer Error\npM(=%p) is not valid pointer.` | fn_80322DE4 |
| g3d_state.cpp | 316 | Panic | `NW4R:Pointer Error\npM(=%p) is not valid pointer.` | fn_80323378 |
| g3d_state.cpp | 581 | Panic | `NW4R:Failed assertion ((u32)x & 0x3) == 0` | fn_80324334 |
| g3d_state.cpp | 863 | Panic | `NW4R:Failed assertion idx >= 0 && idx < 8` | fn_803251BC |
| g3d_state.cpp | 864 | Panic | `NW4R:Failed assertion funcType < MAX_SCNDEPENDENT_TEXMTX_FUNCTYPE` | fn_803251BC |
| g3d_state.cpp | 942 | Panic | `NW4R:Failed assertion rhs.IsValid()` | fn_80324334 |
| g3d_state.cpp | 1002 | Panic | `NW4R:Pointer must not be NULL (mpViewPosMtxArray)` | fn_80325978 |
| g3d_state.cpp | 1002 | Panic | `NW4R:Pointer must not be NULL (mpViewPosMtxArray)` | fn_80325DE4 |
| g3d_state.cpp | 1069 | Panic | `idx is out of bounds(%d)\n%d <= idx <= %d not satisfied.` | fn_80325E9C |
| g3d_state.cpp | 1076 | Panic | `NW4R:Failed assertion t < MAX_SCNDEPENDENT_TEXMTX_FUNCTYPE` | fn_80325E9C |
| g3d_state.cpp | 1109 | Panic | `NW4R:Failed assertion idx < NUM_SCNDEPENDENT_TEXMTX_FUNCTYPE` | fn_803251BC |
| g3d_state.cpp | 1110 | Panic | `NW4R:Failed assertion ref_camera < NUM_CAMERA` | fn_803251BC |
| g3d_state.cpp | 1111 | Panic | `NW4R:Failed assertion ref_light < NUM_LIGHT` | fn_803251BC |
| g3d_state.cpp | 1112 | Panic | `NW4R:Pointer Error\npOut(=%p) is not valid pointer.` | fn_803251BC |
| g3d_state.cpp | 1125 | Panic | `NW4R:Failed assertion idx < NUM_SCNDEPENDENT_TEXMTX_FUNCTYPE` | fn_803251BC |
| g3d_state.cpp | 1274 | Panic | `NW4R:Failed assertion bResult` | fn_80323514 |
| g3d_state.cpp | 1277 | Panic | `NW4R:Pointer Error\npCamera(=%p) is not valid pointer.` | fn_80323514 |
| g3d_state.cpp | 1543 | Panic | `NW4R:Failed assertion j != 8` | fn_8032370C |
| g3d_state.cpp | 1627 | Panic | `NW4R:Failed assertion mtxID < NUM_CAMERA && mtxID >= 0` | fn_80322B34 |
| g3d_state.cpp | 1627 | Panic | `NW4R:Failed assertion mtxID < NUM_CAMERA && mtxID >= 0` | fn_803225DC |
| g3d_state.cpp | 1627 | Panic | `NW4R:Failed assertion mtxID < NUM_CAMERA && mtxID >= 0` | fn_80326358 |
| g3d_state.cpp | 1627 | Panic | `NW4R:Failed assertion mtxID < NUM_CAMERA && mtxID >= 0` | fn_80322DE4 |
| g3d_state.cpp | 1647 | Panic | `NW4R:Failed assertion mtxID < NUM_CAMERA && mtxID >= 0` | fn_80322B34 |
| g3d_state.cpp | 1676 | Panic | `NW4R:Failed assertion result` | fn_803262D4 |
| g3d_state.cpp | 1676 | Panic | `NW4R:Failed assertion result` | fn_80322DE4 |
| g3d_state.cpp | 1676 | Panic | `NW4R:Failed assertion result` | fn_80322B34 |
| g3d_state.cpp | 1676 | Panic | `NW4R:Failed assertion result` | fn_803225DC |
| g3d_state.cpp | 1718 | Panic | `NW4R:Failed assertion mtxID < NUM_CAMERA && mtxID >= 0` | fn_803261D8 |
| g3d_state.cpp | 2180 | Panic | `NW4R:Failed assertion sPosNrmArrayState.IsValid()` | fn_80325978 |
| g3d_state.cpp | 2195 | Panic | `NW4R:Failed assertion sPosNrmArrayState.IsValid()` | fn_80325978 |
| g3d_state.cpp | 2508 | Panic | `NW4R:Failed assertion id == GX_ITM_0 \|\| id == GX_ITM_1 \|\| id == GX_ITM_2` | fn_80326760 |
| g3d_state.cpp | 2542 | Panic | `NW4R:Pointer must not be NULL (pNrmMtx)` | fn_80326760 |
