#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00120420
// Address: 0x120420 - 0x121230
void sub_00120420_0x120420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00120420_0x120420");
#endif

    switch (ctx->pc) {
        case 0x120478u: goto label_120478;
        case 0x12048cu: goto label_12048c;
        case 0x12049cu: goto label_12049c;
        case 0x120520u: goto label_120520;
        case 0x120548u: goto label_120548;
        case 0x120550u: goto label_120550;
        case 0x120564u: goto label_120564;
        case 0x120578u: goto label_120578;
        case 0x1205b8u: goto label_1205b8;
        case 0x1205c0u: goto label_1205c0;
        case 0x1205dcu: goto label_1205dc;
        case 0x1205f0u: goto label_1205f0;
        case 0x120650u: goto label_120650;
        case 0x120678u: goto label_120678;
        case 0x12069cu: goto label_12069c;
        case 0x1206bcu: goto label_1206bc;
        case 0x1206d8u: goto label_1206d8;
        case 0x1206e0u: goto label_1206e0;
        case 0x1206f0u: goto label_1206f0;
        case 0x120738u: goto label_120738;
        case 0x120760u: goto label_120760;
        case 0x120784u: goto label_120784;
        case 0x1207a4u: goto label_1207a4;
        case 0x1207c0u: goto label_1207c0;
        case 0x1207c8u: goto label_1207c8;
        case 0x120804u: goto label_120804;
        case 0x120838u: goto label_120838;
        case 0x120864u: goto label_120864;
        case 0x1208f0u: goto label_1208f0;
        case 0x1208f8u: goto label_1208f8;
        case 0x120900u: goto label_120900;
        case 0x120928u: goto label_120928;
        case 0x120930u: goto label_120930;
        case 0x120944u: goto label_120944;
        case 0x12096cu: goto label_12096c;
        case 0x12097cu: goto label_12097c;
        case 0x120994u: goto label_120994;
        case 0x1209c4u: goto label_1209c4;
        case 0x120a50u: goto label_120a50;
        case 0x120a58u: goto label_120a58;
        case 0x120a74u: goto label_120a74;
        case 0x120a80u: goto label_120a80;
        case 0x120aa8u: goto label_120aa8;
        case 0x120ad0u: goto label_120ad0;
        case 0x120afcu: goto label_120afc;
        case 0x120b88u: goto label_120b88;
        case 0x120b90u: goto label_120b90;
        case 0x120bacu: goto label_120bac;
        case 0x120bb8u: goto label_120bb8;
        case 0x120be0u: goto label_120be0;
        case 0x120c10u: goto label_120c10;
        case 0x120c3cu: goto label_120c3c;
        case 0x120cf8u: goto label_120cf8;
        case 0x120d2cu: goto label_120d2c;
        case 0x120d40u: goto label_120d40;
        case 0x120d48u: goto label_120d48;
        case 0x120d60u: goto label_120d60;
        case 0x120d70u: goto label_120d70;
        case 0x120d80u: goto label_120d80;
        case 0x120d8cu: goto label_120d8c;
        case 0x120d94u: goto label_120d94;
        case 0x120da4u: goto label_120da4;
        case 0x120db0u: goto label_120db0;
        case 0x120dc8u: goto label_120dc8;
        case 0x120dd0u: goto label_120dd0;
        case 0x120ddcu: goto label_120ddc;
        case 0x120de4u: goto label_120de4;
        case 0x120df4u: goto label_120df4;
        case 0x120e00u: goto label_120e00;
        case 0x120e38u: goto label_120e38;
        case 0x120e60u: goto label_120e60;
        case 0x120e6cu: goto label_120e6c;
        case 0x120f0cu: goto label_120f0c;
        case 0x120f14u: goto label_120f14;
        case 0x120f1cu: goto label_120f1c;
        case 0x120fa8u: goto label_120fa8;
        case 0x121028u: goto label_121028;
        case 0x12103cu: goto label_12103c;
        case 0x121064u: goto label_121064;
        case 0x121088u: goto label_121088;
        case 0x1210a8u: goto label_1210a8;
        case 0x1210b4u: goto label_1210b4;
        case 0x1210b8u: goto label_1210b8;
        case 0x1210d4u: goto label_1210d4;
        case 0x1210dcu: goto label_1210dc;
        case 0x1210e4u: goto label_1210e4;
        case 0x1210f0u: goto label_1210f0;
        case 0x1210f8u: goto label_1210f8;
        case 0x121104u: goto label_121104;
        case 0x121124u: goto label_121124;
        case 0x121158u: goto label_121158;
        case 0x121164u: goto label_121164;
        case 0x121168u: goto label_121168;
        case 0x121184u: goto label_121184;
        case 0x12118cu: goto label_12118c;
        case 0x121194u: goto label_121194;
        case 0x12119cu: goto label_12119c;
        case 0x1211a8u: goto label_1211a8;
        case 0x1211c8u: goto label_1211c8;
        default: break;
    }

    ctx->pc = 0x120420u;

    // 0x120420: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x120420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x120424: 0x3402fa44  ori         $v0, $zero, 0xFA44
    ctx->pc = 0x120424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64068);
    // 0x120428: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x120428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x12042c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x12042cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x120430: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x120430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x120434: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x120434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x120438: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x120438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x12043c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x12043cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x120440: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x120440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x120444: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x120444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x120448: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x120448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x12044c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x12044cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x120450: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x120450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x120454: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x120454u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x120458: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x120458u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12045c: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x12045cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x120460: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x120460u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x120464: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x120464u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x120468: 0x3402fa4c  ori         $v0, $zero, 0xFA4C
    ctx->pc = 0x120468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64076);
    // 0x12046c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x12046cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x120470: 0xc051a98  jal         func_146A60
    ctx->pc = 0x120470u;
    SET_GPR_U32(ctx, 31, 0x120478u);
    ctx->pc = 0x120474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120470u;
    // 0x120474: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x120470u, 0x120478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120478u;
label_120478:
    // 0x120478: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x120478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x12047c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x12047Cu;
    {
        const bool branch_taken_0x12047c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x120480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12047Cu;
        // 0x120480: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12047c) {
            ctx->pc = 0x120490u;
            goto label_120490;
        }
    }
    ctx->pc = 0x120484u;
    // 0x120484: 0xc07a6b0  jal         func_1E9AC0
    ctx->pc = 0x120484u;
    SET_GPR_U32(ctx, 31, 0x12048Cu);
    ctx->pc = 0x1E9AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9AC0u, 0x120484u, 0x12048Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12048Cu;
label_12048c:
    // 0x12048c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x12048cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_120490:
    // 0x120490: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x120490u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120494: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x120494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x120498: 0x3407fa14  ori         $a3, $zero, 0xFA14
    ctx->pc = 0x120498u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64020);
label_12049c:
    // 0x12049c: 0x2053021  addu        $a2, $s0, $a1
    ctx->pc = 0x12049cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x1204a0: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1204a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1204a4: 0xc71021  addu        $v0, $a2, $a3
    ctx->pc = 0x1204a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x1204a8: 0xc10821  addu        $at, $a2, $at
    ctx->pc = 0x1204a8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 1)));
    // 0x1204ac: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1204acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1204b0: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x1204b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x1204b4: 0xac23fa18  sw          $v1, -0x5E8($at)
    ctx->pc = 0x1204b4u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965784), GPR_U32(ctx, 3));
    // 0x1204b8: 0x28820004  slti        $v0, $a0, 0x4
    ctx->pc = 0x1204b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1204bc: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1204bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1204c0: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x1204c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x1204c4: 0xc10821  addu        $at, $a2, $at
    ctx->pc = 0x1204c4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 1)));
    // 0x1204c8: 0xac23fa1c  sw          $v1, -0x5E4($at)
    ctx->pc = 0x1204c8u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965788), GPR_U32(ctx, 3));
    // 0x1204cc: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1204ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1204d0: 0xc10821  addu        $at, $a2, $at
    ctx->pc = 0x1204d0u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 1)));
    // 0x1204d4: 0xac23fa20  sw          $v1, -0x5E0($at)
    ctx->pc = 0x1204d4u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965792), GPR_U32(ctx, 3));
    // 0x1204d8: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1204d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1204dc: 0xc10821  addu        $at, $a2, $at
    ctx->pc = 0x1204dcu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 1)));
    // 0x1204e0: 0xac23fa24  sw          $v1, -0x5DC($at)
    ctx->pc = 0x1204e0u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965796), GPR_U32(ctx, 3));
    // 0x1204e4: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1204e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1204e8: 0xc10821  addu        $at, $a2, $at
    ctx->pc = 0x1204e8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 1)));
    // 0x1204ec: 0xac23fa28  sw          $v1, -0x5D8($at)
    ctx->pc = 0x1204ecu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965800), GPR_U32(ctx, 3));
    // 0x1204f0: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1204f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1204f4: 0xc10821  addu        $at, $a2, $at
    ctx->pc = 0x1204f4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 1)));
    // 0x1204f8: 0xac23fa2c  sw          $v1, -0x5D4($at)
    ctx->pc = 0x1204f8u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965804), GPR_U32(ctx, 3));
    // 0x1204fc: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1204fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x120500: 0xc10821  addu        $at, $a2, $at
    ctx->pc = 0x120500u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 1)));
    // 0x120504: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x120504u;
    {
        const bool branch_taken_0x120504 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x120508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120504u;
        // 0x120508: 0xac23fa30  sw          $v1, -0x5D0($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 4294965808), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120504) {
            ctx->pc = 0x12049Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12049c;
        }
    }
    ctx->pc = 0x12050Cu;
    // 0x12050c: 0x2881000c  slti        $at, $a0, 0xC
    ctx->pc = 0x12050cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x120510: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x120510u;
    {
        const bool branch_taken_0x120510 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x120510) {
            ctx->pc = 0x120540u;
            goto label_120540;
        }
    }
    ctx->pc = 0x120518u;
    // 0x120518: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x120518u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x12051c: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x12051cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_120520:
    // 0x120520: 0x2051021  addu        $v0, $s0, $a1
    ctx->pc = 0x120520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x120524: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x120524u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x120528: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x120528u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x12052c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x12052cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x120530: 0x2882000c  slti        $v0, $a0, 0xC
    ctx->pc = 0x120530u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x120534: 0xac23fa14  sw          $v1, -0x5EC($at)
    ctx->pc = 0x120534u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965780), GPR_U32(ctx, 3));
    // 0x120538: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x120538u;
    {
        const bool branch_taken_0x120538 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12053Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120538u;
        // 0x12053c: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120538) {
            ctx->pc = 0x120520u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120520;
        }
    }
    ctx->pc = 0x120540u;
label_120540:
    // 0x120540: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x120540u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120544: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x120544u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_120548:
    // 0x120548: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x120548u;
    SET_GPR_U32(ctx, 31, 0x120550u);
    ctx->pc = 0x12054Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120548u;
    // 0x12054c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x120548u, 0x120550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120550u;
label_120550:
    // 0x120550: 0x30420030  andi        $v0, $v0, 0x30
    ctx->pc = 0x120550u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)48);
    // 0x120554: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x120554u;
    {
        const bool branch_taken_0x120554 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x120554) {
            ctx->pc = 0x120570u;
            goto label_120570;
        }
    }
    ctx->pc = 0x12055Cu;
    // 0x12055c: 0xc051a98  jal         func_146A60
    ctx->pc = 0x12055Cu;
    SET_GPR_U32(ctx, 31, 0x120564u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x12055Cu, 0x120564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120564u;
label_120564:
    // 0x120564: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x120564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x120568: 0x144301d6  bne         $v0, $v1, . + 4 + (0x1D6 << 2)
    ctx->pc = 0x120568u;
    {
        const bool branch_taken_0x120568 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x120568) {
            ctx->pc = 0x120CC4u;
            goto label_120cc4;
        }
    }
    ctx->pc = 0x120570u;
label_120570:
    // 0x120570: 0xc051a98  jal         func_146A60
    ctx->pc = 0x120570u;
    SET_GPR_U32(ctx, 31, 0x120578u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x120570u, 0x120578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120578u;
label_120578:
    // 0x120578: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x120578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x12057c: 0x10430090  beq         $v0, $v1, . + 4 + (0x90 << 2)
    ctx->pc = 0x12057Cu;
    {
        const bool branch_taken_0x12057c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x12057c) {
            ctx->pc = 0x1207C0u;
            goto label_1207c0;
        }
    }
    ctx->pc = 0x120584u;
    // 0x120584: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x120584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x120588: 0x10430053  beq         $v0, $v1, . + 4 + (0x53 << 2)
    ctx->pc = 0x120588u;
    {
        const bool branch_taken_0x120588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x120588) {
            ctx->pc = 0x1206D8u;
            goto label_1206d8;
        }
    }
    ctx->pc = 0x120590u;
    // 0x120590: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x120590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x120594: 0x10430050  beq         $v0, $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x120594u;
    {
        const bool branch_taken_0x120594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x120594) {
            ctx->pc = 0x1206D8u;
            goto label_1206d8;
        }
    }
    ctx->pc = 0x12059Cu;
    // 0x12059c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12059cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1205a0: 0x1043004d  beq         $v0, $v1, . + 4 + (0x4D << 2)
    ctx->pc = 0x1205A0u;
    {
        const bool branch_taken_0x1205a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1205a0) {
            ctx->pc = 0x1206D8u;
            goto label_1206d8;
        }
    }
    ctx->pc = 0x1205A8u;
    // 0x1205a8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1205A8u;
    {
        const bool branch_taken_0x1205a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1205a8) {
            ctx->pc = 0x1205B8u;
            goto label_1205b8;
        }
    }
    ctx->pc = 0x1205B0u;
    // 0x1205b0: 0x100000cf  b           . + 4 + (0xCF << 2)
    ctx->pc = 0x1205B0u;
    {
        const bool branch_taken_0x1205b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1205b0) {
            ctx->pc = 0x1208F0u;
            goto label_1208f0;
        }
    }
    ctx->pc = 0x1205B8u;
label_1205b8:
    // 0x1205b8: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x1205B8u;
    SET_GPR_U32(ctx, 31, 0x1205C0u);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x1205B8u, 0x1205C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1205C0u;
label_1205c0:
    // 0x1205c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1205c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1205c4: 0x14430044  bne         $v0, $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x1205C4u;
    {
        const bool branch_taken_0x1205c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1205c4) {
            ctx->pc = 0x1206D8u;
            goto label_1206d8;
        }
    }
    ctx->pc = 0x1205CCu;
    // 0x1205cc: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1205ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1205d0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1205d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1205d4: 0x34424f80  ori         $v0, $v0, 0x4F80
    ctx->pc = 0x1205d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20352);
    // 0x1205d8: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x1205d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_1205dc:
    // 0x1205dc: 0x0  nop
    ctx->pc = 0x1205dcu;
    // NOP
    // 0x1205e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1205e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1205e4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1205e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1205e8: 0xc074ef0  jal         func_1D3BC0
    ctx->pc = 0x1205E8u;
    SET_GPR_U32(ctx, 31, 0x1205F0u);
    ctx->pc = 0x1205ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1205E8u;
    // 0x1205ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3BC0u, 0x1205E8u, 0x1205F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1205F0u;
label_1205f0:
    // 0x1205f0: 0x3c0342c8  lui         $v1, 0x42C8
    ctx->pc = 0x1205f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17096 << 16));
    // 0x1205f4: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1205f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1205f8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1205f8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1205fc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1205fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x120600: 0x0  nop
    ctx->pc = 0x120600u;
    // NOP
    // 0x120604: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x120604u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x120608: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x120608u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x12060c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x12060cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x120610: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x120610u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x120614: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x120614u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x120618: 0x0  nop
    ctx->pc = 0x120618u;
    // NOP
    // 0x12061c: 0x0  nop
    ctx->pc = 0x12061cu;
    // NOP
    // 0x120620: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x120620u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x120624: 0x0  nop
    ctx->pc = 0x120624u;
    // NOP
    // 0x120628: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x120628u;
    {
        const bool branch_taken_0x120628 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x120628) {
            ctx->pc = 0x120634u;
            goto label_120634;
        }
    }
    ctx->pc = 0x120630u;
    // 0x120630: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x120630u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_120634:
    // 0x120634: 0x0  nop
    ctx->pc = 0x120634u;
    // NOP
    // 0x120638: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x120638u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x12063c: 0x2a220003  slti        $v0, $s1, 0x3
    ctx->pc = 0x12063cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x120640: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x120640u;
    {
        const bool branch_taken_0x120640 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x120640) {
            ctx->pc = 0x1205DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1205dc;
        }
    }
    ctx->pc = 0x120648u;
    // 0x120648: 0xc0751fc  jal         func_1D47F0
    ctx->pc = 0x120648u;
    SET_GPR_U32(ctx, 31, 0x120650u);
    ctx->pc = 0x12064Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120648u;
    // 0x12064c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D47F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D47F0u, 0x120648u, 0x120650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120650u;
label_120650:
    // 0x120650: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x120650u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x120654: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x120654u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x120658: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x120658u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x12065c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x12065cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120660: 0x8c22fa44  lw          $v0, -0x5BC($at)
    ctx->pc = 0x120660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965828)));
    // 0x120664: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x120664u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x120668: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x120668u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x12066c: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x12066cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x120670: 0xc0751fc  jal         func_1D47F0
    ctx->pc = 0x120670u;
    SET_GPR_U32(ctx, 31, 0x120678u);
    ctx->pc = 0x120674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120670u;
    // 0x120674: 0xac22fa44  sw          $v0, -0x5BC($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965828), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D47F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D47F0u, 0x120670u, 0x120678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120678u;
label_120678:
    // 0x120678: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x120678u;
    {
        const bool branch_taken_0x120678 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x120678) {
            ctx->pc = 0x12068Cu;
            goto label_12068c;
        }
    }
    ctx->pc = 0x120680u;
    // 0x120680: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x120680u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x120684: 0x34424f80  ori         $v0, $v0, 0x4F80
    ctx->pc = 0x120684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20352);
    // 0x120688: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x120688u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_12068c:
    // 0x12068c: 0x0  nop
    ctx->pc = 0x12068cu;
    // NOP
    // 0x120690: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x120690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120694: 0xc049200  jal         func_124800
    ctx->pc = 0x120694u;
    SET_GPR_U32(ctx, 31, 0x12069Cu);
    ctx->pc = 0x120698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120694u;
    // 0x120698: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124800u, 0x120694u, 0x12069Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12069Cu;
label_12069c:
    // 0x12069c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12069cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1206a0: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1206a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1206a4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1206a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1206a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1206a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1206ac: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1206acu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1206b0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1206b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1206b4: 0xc049200  jal         func_124800
    ctx->pc = 0x1206B4u;
    SET_GPR_U32(ctx, 31, 0x1206BCu);
    ctx->pc = 0x1206B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1206B4u;
    // 0x1206b8: 0xe434f9e4  swc1        $f20, -0x61C($at) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 1), 4294965732), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x124800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124800u, 0x1206B4u, 0x1206BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1206BCu;
label_1206bc:
    // 0x1206bc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1206bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1206c0: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1206c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1206c4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1206c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1206c8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1206c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1206cc: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1206ccu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1206d0: 0x1000017c  b           . + 4 + (0x17C << 2)
    ctx->pc = 0x1206D0u;
    {
        const bool branch_taken_0x1206d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1206D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1206D0u;
        // 0x1206d4: 0xac33fa14  sw          $s3, -0x5EC($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 4294965780), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1206d0) {
            ctx->pc = 0x120CC4u;
            goto label_120cc4;
        }
    }
    ctx->pc = 0x1206D8u;
label_1206d8:
    // 0x1206d8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1206d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1206dc: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x1206dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_1206e0:
    // 0x1206e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1206e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1206e4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1206e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1206e8: 0xc074ef0  jal         func_1D3BC0
    ctx->pc = 0x1206E8u;
    SET_GPR_U32(ctx, 31, 0x1206F0u);
    ctx->pc = 0x1206ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1206E8u;
    // 0x1206ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3BC0u, 0x1206E8u, 0x1206F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1206F0u;
label_1206f0:
    // 0x1206f0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1206f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1206f4: 0x2a220003  slti        $v0, $s1, 0x3
    ctx->pc = 0x1206f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1206f8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1206F8u;
    {
        const bool branch_taken_0x1206f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1206FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1206F8u;
        // 0x1206fc: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1206f8) {
            ctx->pc = 0x1206E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1206e0;
        }
    }
    ctx->pc = 0x120700u;
    // 0x120700: 0x3c0342c8  lui         $v1, 0x42C8
    ctx->pc = 0x120700u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17096 << 16));
    // 0x120704: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x120704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x120708: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x120708u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x12070c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x12070cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120710: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x120710u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x120714: 0x46141002  mul.s       $f0, $f2, $f20
    ctx->pc = 0x120714u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[20]);
    // 0x120718: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x120718u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x12071c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x12071cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x120720: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x120720u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x120724: 0x46020503  div.s       $f20, $f0, $f2
    ctx->pc = 0x120724u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x120728: 0x0  nop
    ctx->pc = 0x120728u;
    // NOP
    // 0x12072c: 0x0  nop
    ctx->pc = 0x12072cu;
    // NOP
    // 0x120730: 0xc0751fc  jal         func_1D47F0
    ctx->pc = 0x120730u;
    SET_GPR_U32(ctx, 31, 0x120738u);
    ctx->pc = 0x1D47F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D47F0u, 0x120730u, 0x120738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120738u;
label_120738:
    // 0x120738: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x120738u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x12073c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x12073cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x120740: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x120740u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x120744: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x120744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120748: 0x8c22fa44  lw          $v0, -0x5BC($at)
    ctx->pc = 0x120748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965828)));
    // 0x12074c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x12074cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x120750: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x120750u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x120754: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x120754u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x120758: 0xc0751fc  jal         func_1D47F0
    ctx->pc = 0x120758u;
    SET_GPR_U32(ctx, 31, 0x120760u);
    ctx->pc = 0x12075Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120758u;
    // 0x12075c: 0xac22fa44  sw          $v0, -0x5BC($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965828), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D47F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D47F0u, 0x120758u, 0x120760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120760u;
label_120760:
    // 0x120760: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x120760u;
    {
        const bool branch_taken_0x120760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x120760) {
            ctx->pc = 0x120774u;
            goto label_120774;
        }
    }
    ctx->pc = 0x120768u;
    // 0x120768: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x120768u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x12076c: 0x34424f80  ori         $v0, $v0, 0x4F80
    ctx->pc = 0x12076cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20352);
    // 0x120770: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x120770u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_120774:
    // 0x120774: 0x0  nop
    ctx->pc = 0x120774u;
    // NOP
    // 0x120778: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x120778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12077c: 0xc049200  jal         func_124800
    ctx->pc = 0x12077Cu;
    SET_GPR_U32(ctx, 31, 0x120784u);
    ctx->pc = 0x120780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12077Cu;
    // 0x120780: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124800u, 0x12077Cu, 0x120784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120784u;
label_120784:
    // 0x120784: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x120784u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x120788: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x120788u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x12078c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x12078cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x120790: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x120790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120794: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x120794u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x120798: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x120798u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12079c: 0xc049200  jal         func_124800
    ctx->pc = 0x12079Cu;
    SET_GPR_U32(ctx, 31, 0x1207A4u);
    ctx->pc = 0x1207A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12079Cu;
    // 0x1207a0: 0xe434f9e4  swc1        $f20, -0x61C($at) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 1), 4294965732), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x124800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124800u, 0x12079Cu, 0x1207A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1207A4u;
label_1207a4:
    // 0x1207a4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1207a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1207a8: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1207a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1207ac: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1207acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1207b0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1207b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1207b4: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1207b4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1207b8: 0x10000142  b           . + 4 + (0x142 << 2)
    ctx->pc = 0x1207B8u;
    {
        const bool branch_taken_0x1207b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1207BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1207B8u;
        // 0x1207bc: 0xac33fa14  sw          $s3, -0x5EC($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 4294965780), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1207b8) {
            ctx->pc = 0x120CC4u;
            goto label_120cc4;
        }
    }
    ctx->pc = 0x1207C0u;
label_1207c0:
    // 0x1207c0: 0xc07a734  jal         func_1E9CD0
    ctx->pc = 0x1207C0u;
    SET_GPR_U32(ctx, 31, 0x1207C8u);
    ctx->pc = 0x1207C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1207C0u;
    // 0x1207c4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E9CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9CD0u, 0x1207C0u, 0x1207C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1207C8u;
label_1207c8:
    // 0x1207c8: 0x3c0342c8  lui         $v1, 0x42C8
    ctx->pc = 0x1207c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17096 << 16));
    // 0x1207cc: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1207ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1207d0: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1207d0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1207d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1207d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1207d8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1207d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1207dc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1207dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1207e0: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1207e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1207e4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1207e4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1207e8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1207e8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1207ec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1207ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1207f0: 0x46020503  div.s       $f20, $f0, $f2
    ctx->pc = 0x1207f0u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x1207f4: 0x0  nop
    ctx->pc = 0x1207f4u;
    // NOP
    // 0x1207f8: 0x0  nop
    ctx->pc = 0x1207f8u;
    // NOP
    // 0x1207fc: 0xc0491f0  jal         func_1247C0
    ctx->pc = 0x1207FCu;
    SET_GPR_U32(ctx, 31, 0x120804u);
    ctx->pc = 0x1247C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1247C0u, 0x1207FCu, 0x120804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120804u;
label_120804:
    // 0x120804: 0x1c400006  bgtz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x120804u;
    {
        const bool branch_taken_0x120804 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x120804) {
            ctx->pc = 0x120820u;
            goto label_120820;
        }
    }
    ctx->pc = 0x12080Cu;
    // 0x12080c: 0x16600004  bnez        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x12080Cu;
    {
        const bool branch_taken_0x12080c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x12080c) {
            ctx->pc = 0x120820u;
            goto label_120820;
        }
    }
    ctx->pc = 0x120814u;
    // 0x120814: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x120814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x120818: 0x34424f80  ori         $v0, $v0, 0x4F80
    ctx->pc = 0x120818u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20352);
    // 0x12081c: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x12081cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_120820:
    // 0x120820: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x120820u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x120824: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x120824u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120828: 0x10200027  beqz        $at, . + 4 + (0x27 << 2)
    ctx->pc = 0x120828u;
    {
        const bool branch_taken_0x120828 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x12082Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120828u;
        // 0x12082c: 0x240182d  daddu       $v1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120828) {
            ctx->pc = 0x1208C8u;
            goto label_1208c8;
        }
    }
    ctx->pc = 0x120830u;
    // 0x120830: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x120830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120834: 0x3405f9e4  ori         $a1, $zero, 0xF9E4
    ctx->pc = 0x120834u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63972);
label_120838:
    // 0x120838: 0x2041021  addu        $v0, $s0, $a0
    ctx->pc = 0x120838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x12083c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x12083cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x120840: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x120840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x120844: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x120844u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x120848: 0x0  nop
    ctx->pc = 0x120848u;
    // NOP
    // 0x12084c: 0x45010019  bc1t        . + 4 + (0x19 << 2)
    ctx->pc = 0x12084Cu;
    {
        const bool branch_taken_0x12084c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12084c) {
            ctx->pc = 0x1208B4u;
            goto label_1208b4;
        }
    }
    ctx->pc = 0x120854u;
    // 0x120854: 0xd2082a  slt         $at, $a2, $s2
    ctx->pc = 0x120854u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x120858: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x120858u;
    {
        const bool branch_taken_0x120858 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x12085Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120858u;
        // 0x12085c: 0x240182d  daddu       $v1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120858) {
            ctx->pc = 0x1208C8u;
            goto label_1208c8;
        }
    }
    ctx->pc = 0x120860u;
    // 0x120860: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x120860u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_120864:
    // 0x120864: 0x0  nop
    ctx->pc = 0x120864u;
    // NOP
    // 0x120868: 0x2042821  addu        $a1, $s0, $a0
    ctx->pc = 0x120868u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x12086c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x12086cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x120870: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x120870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x120874: 0xa10821  addu        $at, $a1, $at
    ctx->pc = 0x120874u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 1)));
    // 0x120878: 0xc420f9e0  lwc1        $f0, -0x620($at)
    ctx->pc = 0x120878u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294965728)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12087c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x12087cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x120880: 0xa10821  addu        $at, $a1, $at
    ctx->pc = 0x120880u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 1)));
    // 0x120884: 0xe420f9e4  swc1        $f0, -0x61C($at)
    ctx->pc = 0x120884u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 1), 4294965732), bits); }
    // 0x120888: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x120888u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x12088c: 0xa10821  addu        $at, $a1, $at
    ctx->pc = 0x12088cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 1)));
    // 0x120890: 0x8c22fa10  lw          $v0, -0x5F0($at)
    ctx->pc = 0x120890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965776)));
    // 0x120894: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x120894u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x120898: 0xa10821  addu        $at, $a1, $at
    ctx->pc = 0x120898u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 1)));
    // 0x12089c: 0xac22fa14  sw          $v0, -0x5EC($at)
    ctx->pc = 0x12089cu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965780), GPR_U32(ctx, 2));
    // 0x1208a0: 0xc3082a  slt         $at, $a2, $v1
    ctx->pc = 0x1208a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1208a4: 0x1420ffef  bnez        $at, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1208A4u;
    {
        const bool branch_taken_0x1208a4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1208A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1208A4u;
        // 0x1208a8: 0x2484fffc  addiu       $a0, $a0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1208a4) {
            ctx->pc = 0x120864u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120864;
        }
    }
    ctx->pc = 0x1208ACu;
    // 0x1208ac: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1208ACu;
    {
        const bool branch_taken_0x1208ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1208ac) {
            ctx->pc = 0x1208C8u;
            goto label_1208c8;
        }
    }
    ctx->pc = 0x1208B4u;
label_1208b4:
    // 0x1208b4: 0x0  nop
    ctx->pc = 0x1208b4u;
    // NOP
    // 0x1208b8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1208b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1208bc: 0xd2102a  slt         $v0, $a2, $s2
    ctx->pc = 0x1208bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1208c0: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x1208C0u;
    {
        const bool branch_taken_0x1208c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1208C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1208C0u;
        // 0x1208c4: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1208c0) {
            ctx->pc = 0x120838u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120838;
        }
    }
    ctx->pc = 0x1208C8u;
label_1208c8:
    // 0x1208c8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1208c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1208cc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1208ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1208d0: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1208d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1208d4: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1208d4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1208d8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1208d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1208dc: 0xe434f9e4  swc1        $f20, -0x61C($at)
    ctx->pc = 0x1208dcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 1), 4294965732), bits); }
    // 0x1208e0: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1208e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1208e4: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1208e4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1208e8: 0x100000f6  b           . + 4 + (0xF6 << 2)
    ctx->pc = 0x1208E8u;
    {
        const bool branch_taken_0x1208e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1208ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1208E8u;
        // 0x1208ec: 0xac33fa14  sw          $s3, -0x5EC($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 4294965780), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1208e8) {
            ctx->pc = 0x120CC4u;
            goto label_120cc4;
        }
    }
    ctx->pc = 0x1208F0u;
label_1208f0:
    // 0x1208f0: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1208F0u;
    SET_GPR_U32(ctx, 31, 0x1208F8u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1208F0u, 0x1208F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1208F8u;
label_1208f8:
    // 0x1208f8: 0xc051af4  jal         func_146BD0
    ctx->pc = 0x1208F8u;
    SET_GPR_U32(ctx, 31, 0x120900u);
    ctx->pc = 0x1208FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1208F8u;
    // 0x1208fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146BD0u, 0x1208F8u, 0x120900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120900u;
label_120900:
    // 0x120900: 0x104000a1  beqz        $v0, . + 4 + (0xA1 << 2)
    ctx->pc = 0x120900u;
    {
        const bool branch_taken_0x120900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x120900) {
            ctx->pc = 0x120B88u;
            goto label_120b88;
        }
    }
    ctx->pc = 0x120908u;
    // 0x120908: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x120908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12090c: 0x10430050  beq         $v0, $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x12090Cu;
    {
        const bool branch_taken_0x12090c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x12090c) {
            ctx->pc = 0x120A50u;
            goto label_120a50;
        }
    }
    ctx->pc = 0x120914u;
    // 0x120914: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x120914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x120918: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x120918u;
    {
        const bool branch_taken_0x120918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x120918) {
            ctx->pc = 0x120928u;
            goto label_120928;
        }
    }
    ctx->pc = 0x120920u;
    // 0x120920: 0x100000e8  b           . + 4 + (0xE8 << 2)
    ctx->pc = 0x120920u;
    {
        const bool branch_taken_0x120920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x120920) {
            ctx->pc = 0x120CC4u;
            goto label_120cc4;
        }
    }
    ctx->pc = 0x120928u;
label_120928:
    // 0x120928: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x120928u;
    SET_GPR_U32(ctx, 31, 0x120930u);
    ctx->pc = 0x12092Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120928u;
    // 0x12092c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x120928u, 0x120930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120930u;
label_120930:
    // 0x120930: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x120930u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x120934: 0x104000e3  beqz        $v0, . + 4 + (0xE3 << 2)
    ctx->pc = 0x120934u;
    {
        const bool branch_taken_0x120934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x120934) {
            ctx->pc = 0x120CC4u;
            goto label_120cc4;
        }
    }
    ctx->pc = 0x12093Cu;
    // 0x12093c: 0xc0751fc  jal         func_1D47F0
    ctx->pc = 0x12093Cu;
    SET_GPR_U32(ctx, 31, 0x120944u);
    ctx->pc = 0x120940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12093Cu;
    // 0x120940: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D47F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D47F0u, 0x12093Cu, 0x120944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120944u;
label_120944:
    // 0x120944: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x120944u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x120948: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x120948u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x12094c: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x12094cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x120950: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x120950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120954: 0x8c22fa44  lw          $v0, -0x5BC($at)
    ctx->pc = 0x120954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965828)));
    // 0x120958: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x120958u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x12095c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x12095cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x120960: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x120960u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x120964: 0xc0751fc  jal         func_1D47F0
    ctx->pc = 0x120964u;
    SET_GPR_U32(ctx, 31, 0x12096Cu);
    ctx->pc = 0x120968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120964u;
    // 0x120968: 0xac22fa44  sw          $v0, -0x5BC($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965828), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D47F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D47F0u, 0x120964u, 0x12096Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12096Cu;
label_12096c:
    // 0x12096c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x12096cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120970: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x120970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120974: 0xc074ef0  jal         func_1D3BC0
    ctx->pc = 0x120974u;
    SET_GPR_U32(ctx, 31, 0x12097Cu);
    ctx->pc = 0x120978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120974u;
    // 0x120978: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3BC0u, 0x120974u, 0x12097Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12097Cu;
label_12097c:
    // 0x12097c: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x12097cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x120980: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x120980u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120984: 0x10200028  beqz        $at, . + 4 + (0x28 << 2)
    ctx->pc = 0x120984u;
    {
        const bool branch_taken_0x120984 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x120988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120984u;
        // 0x120988: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120984) {
            ctx->pc = 0x120A28u;
            goto label_120a28;
        }
    }
    ctx->pc = 0x12098Cu;
    // 0x12098c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x12098cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120990: 0x3404f9e4  ori         $a0, $zero, 0xF9E4
    ctx->pc = 0x120990u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63972);
label_120994:
    // 0x120994: 0x0  nop
    ctx->pc = 0x120994u;
    // NOP
    // 0x120998: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x120998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x12099c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x12099cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1209a0: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1209a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1209a4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1209a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1209a8: 0x0  nop
    ctx->pc = 0x1209a8u;
    // NOP
    // 0x1209ac: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x1209ACu;
    {
        const bool branch_taken_0x1209ac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1209ac) {
            ctx->pc = 0x120A14u;
            goto label_120a14;
        }
    }
    ctx->pc = 0x1209B4u;
    // 0x1209b4: 0xb2082a  slt         $at, $a1, $s2
    ctx->pc = 0x1209b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1209b8: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x1209B8u;
    {
        const bool branch_taken_0x1209b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1209BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1209B8u;
        // 0x1209bc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1209b8) {
            ctx->pc = 0x120A28u;
            goto label_120a28;
        }
    }
    ctx->pc = 0x1209C0u;
    // 0x1209c0: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x1209c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_1209c4:
    // 0x1209c4: 0x0  nop
    ctx->pc = 0x1209c4u;
    // NOP
    // 0x1209c8: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x1209c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1209cc: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1209ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1209d0: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x1209d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x1209d4: 0x810821  addu        $at, $a0, $at
    ctx->pc = 0x1209d4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 1)));
    // 0x1209d8: 0xc421f9e0  lwc1        $f1, -0x620($at)
    ctx->pc = 0x1209d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294965728)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1209dc: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1209dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1209e0: 0x810821  addu        $at, $a0, $at
    ctx->pc = 0x1209e0u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 1)));
    // 0x1209e4: 0xe421f9e4  swc1        $f1, -0x61C($at)
    ctx->pc = 0x1209e4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 1), 4294965732), bits); }
    // 0x1209e8: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1209e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1209ec: 0x810821  addu        $at, $a0, $at
    ctx->pc = 0x1209ecu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 1)));
    // 0x1209f0: 0x8c22fa10  lw          $v0, -0x5F0($at)
    ctx->pc = 0x1209f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965776)));
    // 0x1209f4: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1209f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1209f8: 0x810821  addu        $at, $a0, $at
    ctx->pc = 0x1209f8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 1)));
    // 0x1209fc: 0xac22fa14  sw          $v0, -0x5EC($at)
    ctx->pc = 0x1209fcu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965780), GPR_U32(ctx, 2));
    // 0x120a00: 0xa6082a  slt         $at, $a1, $a2
    ctx->pc = 0x120a00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x120a04: 0x1420ffef  bnez        $at, . + 4 + (-0x11 << 2)
    ctx->pc = 0x120A04u;
    {
        const bool branch_taken_0x120a04 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x120A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120A04u;
        // 0x120a08: 0x2463fffc  addiu       $v1, $v1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120a04) {
            ctx->pc = 0x1209C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1209c4;
        }
    }
    ctx->pc = 0x120A0Cu;
    // 0x120a0c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x120A0Cu;
    {
        const bool branch_taken_0x120a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x120a0c) {
            ctx->pc = 0x120A28u;
            goto label_120a28;
        }
    }
    ctx->pc = 0x120A14u;
label_120a14:
    // 0x120a14: 0x0  nop
    ctx->pc = 0x120a14u;
    // NOP
    // 0x120a18: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x120a18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x120a1c: 0xb2102a  slt         $v0, $a1, $s2
    ctx->pc = 0x120a1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x120a20: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x120A20u;
    {
        const bool branch_taken_0x120a20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x120A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120A20u;
        // 0x120a24: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120a20) {
            ctx->pc = 0x120994u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120994;
        }
    }
    ctx->pc = 0x120A28u;
label_120a28:
    // 0x120a28: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x120a28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x120a2c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x120a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x120a30: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x120a30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x120a34: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x120a34u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x120a38: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x120a38u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x120a3c: 0xe420f9e4  swc1        $f0, -0x61C($at)
    ctx->pc = 0x120a3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 1), 4294965732), bits); }
    // 0x120a40: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x120a40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x120a44: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x120a44u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x120a48: 0x1000009e  b           . + 4 + (0x9E << 2)
    ctx->pc = 0x120A48u;
    {
        const bool branch_taken_0x120a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120A48u;
        // 0x120a4c: 0xac33fa14  sw          $s3, -0x5EC($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 4294965780), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120a48) {
            ctx->pc = 0x120CC4u;
            goto label_120cc4;
        }
    }
    ctx->pc = 0x120A50u;
label_120a50:
    // 0x120a50: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x120A50u;
    SET_GPR_U32(ctx, 31, 0x120A58u);
    ctx->pc = 0x120A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120A50u;
    // 0x120a54: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x120A50u, 0x120A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120A58u;
label_120a58:
    // 0x120a58: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x120a58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x120a5c: 0x10400099  beqz        $v0, . + 4 + (0x99 << 2)
    ctx->pc = 0x120A5Cu;
    {
        const bool branch_taken_0x120a5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x120a5c) {
            ctx->pc = 0x120CC4u;
            goto label_120cc4;
        }
    }
    ctx->pc = 0x120A64u;
    // 0x120a64: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x120a64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120a68: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x120a68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120a6c: 0xc074ef0  jal         func_1D3BC0
    ctx->pc = 0x120A6Cu;
    SET_GPR_U32(ctx, 31, 0x120A74u);
    ctx->pc = 0x120A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120A6Cu;
    // 0x120a70: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3BC0u, 0x120A6Cu, 0x120A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120A74u;
label_120a74:
    // 0x120a74: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x120a74u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x120a78: 0xc0751fc  jal         func_1D47F0
    ctx->pc = 0x120A78u;
    SET_GPR_U32(ctx, 31, 0x120A80u);
    ctx->pc = 0x120A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120A78u;
    // 0x120a7c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D47F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D47F0u, 0x120A78u, 0x120A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120A80u;
label_120a80:
    // 0x120a80: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x120a80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x120a84: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x120a84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x120a88: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x120a88u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x120a8c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x120a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120a90: 0x8c22fa44  lw          $v0, -0x5BC($at)
    ctx->pc = 0x120a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965828)));
    // 0x120a94: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x120a94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x120a98: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x120a98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x120a9c: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x120a9cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x120aa0: 0xc0751fc  jal         func_1D47F0
    ctx->pc = 0x120AA0u;
    SET_GPR_U32(ctx, 31, 0x120AA8u);
    ctx->pc = 0x120AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120AA0u;
    // 0x120aa4: 0xac22fa44  sw          $v0, -0x5BC($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965828), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D47F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D47F0u, 0x120AA0u, 0x120AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120AA8u;
label_120aa8:
    // 0x120aa8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x120AA8u;
    {
        const bool branch_taken_0x120aa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x120aa8) {
            ctx->pc = 0x120AB8u;
            goto label_120ab8;
        }
    }
    ctx->pc = 0x120AB0u;
    // 0x120ab0: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x120ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x120ab4: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x120ab4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_120ab8:
    // 0x120ab8: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x120ab8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x120abc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x120abcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120ac0: 0x10200027  beqz        $at, . + 4 + (0x27 << 2)
    ctx->pc = 0x120AC0u;
    {
        const bool branch_taken_0x120ac0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x120AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120AC0u;
        // 0x120ac4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120ac0) {
            ctx->pc = 0x120B60u;
            goto label_120b60;
        }
    }
    ctx->pc = 0x120AC8u;
    // 0x120ac8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x120ac8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120acc: 0x3404f9e4  ori         $a0, $zero, 0xF9E4
    ctx->pc = 0x120accu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63972);
label_120ad0:
    // 0x120ad0: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x120ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x120ad4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x120ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x120ad8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x120ad8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x120adc: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x120adcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x120ae0: 0x0  nop
    ctx->pc = 0x120ae0u;
    // NOP
    // 0x120ae4: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x120AE4u;
    {
        const bool branch_taken_0x120ae4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x120ae4) {
            ctx->pc = 0x120B4Cu;
            goto label_120b4c;
        }
    }
    ctx->pc = 0x120AECu;
    // 0x120aec: 0xb2082a  slt         $at, $a1, $s2
    ctx->pc = 0x120aecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x120af0: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x120AF0u;
    {
        const bool branch_taken_0x120af0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x120AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120AF0u;
        // 0x120af4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120af0) {
            ctx->pc = 0x120B60u;
            goto label_120b60;
        }
    }
    ctx->pc = 0x120AF8u;
    // 0x120af8: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x120af8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_120afc:
    // 0x120afc: 0x0  nop
    ctx->pc = 0x120afcu;
    // NOP
    // 0x120b00: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x120b00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x120b04: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x120b04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x120b08: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x120b08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x120b0c: 0x810821  addu        $at, $a0, $at
    ctx->pc = 0x120b0cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 1)));
    // 0x120b10: 0xc420f9e0  lwc1        $f0, -0x620($at)
    ctx->pc = 0x120b10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294965728)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x120b14: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x120b14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x120b18: 0x810821  addu        $at, $a0, $at
    ctx->pc = 0x120b18u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 1)));
    // 0x120b1c: 0xe420f9e4  swc1        $f0, -0x61C($at)
    ctx->pc = 0x120b1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 1), 4294965732), bits); }
    // 0x120b20: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x120b20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x120b24: 0x810821  addu        $at, $a0, $at
    ctx->pc = 0x120b24u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 1)));
    // 0x120b28: 0x8c22fa10  lw          $v0, -0x5F0($at)
    ctx->pc = 0x120b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965776)));
    // 0x120b2c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x120b2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x120b30: 0x810821  addu        $at, $a0, $at
    ctx->pc = 0x120b30u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 1)));
    // 0x120b34: 0xac22fa14  sw          $v0, -0x5EC($at)
    ctx->pc = 0x120b34u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965780), GPR_U32(ctx, 2));
    // 0x120b38: 0xa6082a  slt         $at, $a1, $a2
    ctx->pc = 0x120b38u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x120b3c: 0x1420ffef  bnez        $at, . + 4 + (-0x11 << 2)
    ctx->pc = 0x120B3Cu;
    {
        const bool branch_taken_0x120b3c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x120B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120B3Cu;
        // 0x120b40: 0x2463fffc  addiu       $v1, $v1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120b3c) {
            ctx->pc = 0x120AFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120afc;
        }
    }
    ctx->pc = 0x120B44u;
    // 0x120b44: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x120B44u;
    {
        const bool branch_taken_0x120b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x120b44) {
            ctx->pc = 0x120B60u;
            goto label_120b60;
        }
    }
    ctx->pc = 0x120B4Cu;
label_120b4c:
    // 0x120b4c: 0x0  nop
    ctx->pc = 0x120b4cu;
    // NOP
    // 0x120b50: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x120b50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x120b54: 0xb2102a  slt         $v0, $a1, $s2
    ctx->pc = 0x120b54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x120b58: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x120B58u;
    {
        const bool branch_taken_0x120b58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x120B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120B58u;
        // 0x120b5c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120b58) {
            ctx->pc = 0x120AD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120ad0;
        }
    }
    ctx->pc = 0x120B60u;
label_120b60:
    // 0x120b60: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x120b60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x120b64: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x120b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x120b68: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x120b68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x120b6c: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x120b6cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x120b70: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x120b70u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x120b74: 0xe434f9e4  swc1        $f20, -0x61C($at)
    ctx->pc = 0x120b74u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 1), 4294965732), bits); }
    // 0x120b78: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x120b78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x120b7c: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x120b7cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x120b80: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x120B80u;
    {
        const bool branch_taken_0x120b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120B80u;
        // 0x120b84: 0xac33fa14  sw          $s3, -0x5EC($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 4294965780), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120b80) {
            ctx->pc = 0x120CC4u;
            goto label_120cc4;
        }
    }
    ctx->pc = 0x120B88u;
label_120b88:
    // 0x120b88: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x120B88u;
    SET_GPR_U32(ctx, 31, 0x120B90u);
    ctx->pc = 0x120B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120B88u;
    // 0x120b8c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x120B88u, 0x120B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120B90u;
label_120b90:
    // 0x120b90: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x120b90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x120b94: 0x1040004b  beqz        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x120B94u;
    {
        const bool branch_taken_0x120b94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x120b94) {
            ctx->pc = 0x120CC4u;
            goto label_120cc4;
        }
    }
    ctx->pc = 0x120B9Cu;
    // 0x120b9c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x120b9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120ba0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x120ba0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120ba4: 0xc074ef0  jal         func_1D3BC0
    ctx->pc = 0x120BA4u;
    SET_GPR_U32(ctx, 31, 0x120BACu);
    ctx->pc = 0x120BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120BA4u;
    // 0x120ba8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3BC0u, 0x120BA4u, 0x120BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120BACu;
label_120bac:
    // 0x120bac: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x120bacu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x120bb0: 0xc0751fc  jal         func_1D47F0
    ctx->pc = 0x120BB0u;
    SET_GPR_U32(ctx, 31, 0x120BB8u);
    ctx->pc = 0x120BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120BB0u;
    // 0x120bb4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D47F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D47F0u, 0x120BB0u, 0x120BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120BB8u;
label_120bb8:
    // 0x120bb8: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x120bb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x120bbc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x120bbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x120bc0: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x120bc0u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x120bc4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x120bc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120bc8: 0x8c22fa44  lw          $v0, -0x5BC($at)
    ctx->pc = 0x120bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965828)));
    // 0x120bcc: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x120bccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x120bd0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x120bd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x120bd4: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x120bd4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x120bd8: 0xc0751fc  jal         func_1D47F0
    ctx->pc = 0x120BD8u;
    SET_GPR_U32(ctx, 31, 0x120BE0u);
    ctx->pc = 0x120BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120BD8u;
    // 0x120bdc: 0xac22fa44  sw          $v0, -0x5BC($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965828), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D47F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D47F0u, 0x120BD8u, 0x120BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120BE0u;
label_120be0:
    // 0x120be0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x120BE0u;
    {
        const bool branch_taken_0x120be0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x120be0) {
            ctx->pc = 0x120BF4u;
            goto label_120bf4;
        }
    }
    ctx->pc = 0x120BE8u;
    // 0x120be8: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x120be8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x120bec: 0x34424f80  ori         $v0, $v0, 0x4F80
    ctx->pc = 0x120becu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20352);
    // 0x120bf0: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x120bf0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_120bf4:
    // 0x120bf4: 0x0  nop
    ctx->pc = 0x120bf4u;
    // NOP
    // 0x120bf8: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x120bf8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x120bfc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x120bfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120c00: 0x10200027  beqz        $at, . + 4 + (0x27 << 2)
    ctx->pc = 0x120C00u;
    {
        const bool branch_taken_0x120c00 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x120C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120C00u;
        // 0x120c04: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120c00) {
            ctx->pc = 0x120CA0u;
            goto label_120ca0;
        }
    }
    ctx->pc = 0x120C08u;
    // 0x120c08: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x120c08u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120c0c: 0x3404f9e4  ori         $a0, $zero, 0xF9E4
    ctx->pc = 0x120c0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63972);
label_120c10:
    // 0x120c10: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x120c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x120c14: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x120c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x120c18: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x120c18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x120c1c: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x120c1cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x120c20: 0x0  nop
    ctx->pc = 0x120c20u;
    // NOP
    // 0x120c24: 0x45010019  bc1t        . + 4 + (0x19 << 2)
    ctx->pc = 0x120C24u;
    {
        const bool branch_taken_0x120c24 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x120c24) {
            ctx->pc = 0x120C8Cu;
            goto label_120c8c;
        }
    }
    ctx->pc = 0x120C2Cu;
    // 0x120c2c: 0xb2082a  slt         $at, $a1, $s2
    ctx->pc = 0x120c2cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x120c30: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x120C30u;
    {
        const bool branch_taken_0x120c30 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x120C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120C30u;
        // 0x120c34: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120c30) {
            ctx->pc = 0x120CA0u;
            goto label_120ca0;
        }
    }
    ctx->pc = 0x120C38u;
    // 0x120c38: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x120c38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_120c3c:
    // 0x120c3c: 0x0  nop
    ctx->pc = 0x120c3cu;
    // NOP
    // 0x120c40: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x120c40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x120c44: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x120c44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x120c48: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x120c48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x120c4c: 0x810821  addu        $at, $a0, $at
    ctx->pc = 0x120c4cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 1)));
    // 0x120c50: 0xc420f9e0  lwc1        $f0, -0x620($at)
    ctx->pc = 0x120c50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294965728)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x120c54: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x120c54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x120c58: 0x810821  addu        $at, $a0, $at
    ctx->pc = 0x120c58u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 1)));
    // 0x120c5c: 0xe420f9e4  swc1        $f0, -0x61C($at)
    ctx->pc = 0x120c5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 1), 4294965732), bits); }
    // 0x120c60: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x120c60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x120c64: 0x810821  addu        $at, $a0, $at
    ctx->pc = 0x120c64u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 1)));
    // 0x120c68: 0x8c22fa10  lw          $v0, -0x5F0($at)
    ctx->pc = 0x120c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965776)));
    // 0x120c6c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x120c6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x120c70: 0x810821  addu        $at, $a0, $at
    ctx->pc = 0x120c70u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 1)));
    // 0x120c74: 0xac22fa14  sw          $v0, -0x5EC($at)
    ctx->pc = 0x120c74u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965780), GPR_U32(ctx, 2));
    // 0x120c78: 0xa6082a  slt         $at, $a1, $a2
    ctx->pc = 0x120c78u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x120c7c: 0x1420ffef  bnez        $at, . + 4 + (-0x11 << 2)
    ctx->pc = 0x120C7Cu;
    {
        const bool branch_taken_0x120c7c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x120C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120C7Cu;
        // 0x120c80: 0x2463fffc  addiu       $v1, $v1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120c7c) {
            ctx->pc = 0x120C3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120c3c;
        }
    }
    ctx->pc = 0x120C84u;
    // 0x120c84: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x120C84u;
    {
        const bool branch_taken_0x120c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x120c84) {
            ctx->pc = 0x120CA0u;
            goto label_120ca0;
        }
    }
    ctx->pc = 0x120C8Cu;
label_120c8c:
    // 0x120c8c: 0x0  nop
    ctx->pc = 0x120c8cu;
    // NOP
    // 0x120c90: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x120c90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x120c94: 0xb2102a  slt         $v0, $a1, $s2
    ctx->pc = 0x120c94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x120c98: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x120C98u;
    {
        const bool branch_taken_0x120c98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x120C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120C98u;
        // 0x120c9c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120c98) {
            ctx->pc = 0x120C10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120c10;
        }
    }
    ctx->pc = 0x120CA0u;
label_120ca0:
    // 0x120ca0: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x120ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x120ca4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x120ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x120ca8: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x120ca8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x120cac: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x120cacu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x120cb0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x120cb0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x120cb4: 0xe434f9e4  swc1        $f20, -0x61C($at)
    ctx->pc = 0x120cb4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 1), 4294965732), bits); }
    // 0x120cb8: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x120cb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x120cbc: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x120cbcu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x120cc0: 0xac33fa14  sw          $s3, -0x5EC($at)
    ctx->pc = 0x120cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965780), GPR_U32(ctx, 19));
label_120cc4:
    // 0x120cc4: 0x0  nop
    ctx->pc = 0x120cc4u;
    // NOP
    // 0x120cc8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x120cc8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x120ccc: 0x2a62000c  slti        $v0, $s3, 0xC
    ctx->pc = 0x120cccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x120cd0: 0x1440fe1d  bnez        $v0, . + 4 + (-0x1E3 << 2)
    ctx->pc = 0x120CD0u;
    {
        const bool branch_taken_0x120cd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x120cd0) {
            ctx->pc = 0x120548u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120548;
        }
    }
    ctx->pc = 0x120CD8u;
    // 0x120cd8: 0x3403fa48  ori         $v1, $zero, 0xFA48
    ctx->pc = 0x120cd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64072);
    // 0x120cdc: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x120cdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x120ce0: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x120ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x120ce4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x120ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x120ce8: 0xac720000  sw          $s2, 0x0($v1)
    ctx->pc = 0x120ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 18));
    // 0x120cec: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x120cecu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x120cf0: 0xc051a98  jal         func_146A60
    ctx->pc = 0x120CF0u;
    SET_GPR_U32(ctx, 31, 0x120CF8u);
    ctx->pc = 0x120CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120CF0u;
    // 0x120cf4: 0xac22fa4c  sw          $v0, -0x5B4($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965836), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x120CF0u, 0x120CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120CF8u;
label_120cf8:
    // 0x120cf8: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x120cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x120cfc: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x120CFCu;
    {
        const bool branch_taken_0x120cfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x120cfc) {
            ctx->pc = 0x120D2Cu;
            goto label_120d2c;
        }
    }
    ctx->pc = 0x120D04u;
    // 0x120d04: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x120d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x120d08: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x120D08u;
    {
        const bool branch_taken_0x120d08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x120d08) {
            ctx->pc = 0x120D2Cu;
            goto label_120d2c;
        }
    }
    ctx->pc = 0x120D10u;
    // 0x120d10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x120d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x120d14: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x120D14u;
    {
        const bool branch_taken_0x120d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x120d14) {
            ctx->pc = 0x120D2Cu;
            goto label_120d2c;
        }
    }
    ctx->pc = 0x120D1Cu;
    // 0x120d1c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x120D1Cu;
    {
        const bool branch_taken_0x120d1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x120d1c) {
            ctx->pc = 0x120D2Cu;
            goto label_120d2c;
        }
    }
    ctx->pc = 0x120D24u;
    // 0x120d24: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x120D24u;
    {
        const bool branch_taken_0x120d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x120d24) {
            ctx->pc = 0x120F00u;
            goto label_120f00;
        }
    }
    ctx->pc = 0x120D2Cu;
label_120d2c:
    // 0x120d2c: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x120d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x120d30: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x120d30u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120d34: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x120d34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x120d38: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x120D38u;
    {
        const bool branch_taken_0x120d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120D38u;
        // 0x120d3c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120d38) {
            ctx->pc = 0x120EE8u;
            goto label_120ee8;
        }
    }
    ctx->pc = 0x120D40u;
label_120d40:
    // 0x120d40: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x120D40u;
    SET_GPR_U32(ctx, 31, 0x120D48u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x120D40u, 0x120D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120D48u;
label_120d48:
    // 0x120d48: 0x2119821  addu        $s3, $s0, $s1
    ctx->pc = 0x120d48u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x120d4c: 0x3403fa14  ori         $v1, $zero, 0xFA14
    ctx->pc = 0x120d4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64020);
    // 0x120d50: 0x2639021  addu        $s2, $s3, $v1
    ctx->pc = 0x120d50u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x120d54: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x120d54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x120d58: 0xc04921c  jal         func_124870
    ctx->pc = 0x120D58u;
    SET_GPR_U32(ctx, 31, 0x120D60u);
    ctx->pc = 0x120D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120D58u;
    // 0x120d5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124870u, 0x120D58u, 0x120D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120D60u;
label_120d60:
    // 0x120d60: 0x1440003f  bnez        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x120D60u;
    {
        const bool branch_taken_0x120d60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x120d60) {
            ctx->pc = 0x120E60u;
            goto label_120e60;
        }
    }
    ctx->pc = 0x120D68u;
    // 0x120d68: 0xc05208c  jal         func_148230
    ctx->pc = 0x120D68u;
    SET_GPR_U32(ctx, 31, 0x120D70u);
    ctx->pc = 0x148230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148230u, 0x120D68u, 0x120D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120D70u;
label_120d70:
    // 0x120d70: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x120D70u;
    {
        const bool branch_taken_0x120d70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x120d70) {
            ctx->pc = 0x120DC8u;
            goto label_120dc8;
        }
    }
    ctx->pc = 0x120D78u;
    // 0x120d78: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x120D78u;
    SET_GPR_U32(ctx, 31, 0x120D80u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x120D78u, 0x120D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120D80u;
label_120d80:
    // 0x120d80: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x120d80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x120d84: 0xc0491f8  jal         func_1247E0
    ctx->pc = 0x120D84u;
    SET_GPR_U32(ctx, 31, 0x120D8Cu);
    ctx->pc = 0x120D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120D84u;
    // 0x120d88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1247E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1247E0u, 0x120D84u, 0x120D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120D8Cu;
label_120d8c:
    // 0x120d8c: 0xc051bf8  jal         func_146FE0
    ctx->pc = 0x120D8Cu;
    SET_GPR_U32(ctx, 31, 0x120D94u);
    ctx->pc = 0x120D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120D8Cu;
    // 0x120d90: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FE0u, 0x120D8Cu, 0x120D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120D94u;
label_120d94:
    // 0x120d94: 0x551023  subu        $v0, $v0, $s5
    ctx->pc = 0x120d94u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x120d98: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x120d98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x120d9c: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x120D9Cu;
    SET_GPR_U32(ctx, 31, 0x120DA4u);
    ctx->pc = 0x120DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120D9Cu;
    // 0x120da0: 0x46800560  cvt.s.w     $f21, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x120D9Cu, 0x120DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120DA4u;
label_120da4:
    // 0x120da4: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x120da4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x120da8: 0xc0491e8  jal         func_1247A0
    ctx->pc = 0x120DA8u;
    SET_GPR_U32(ctx, 31, 0x120DB0u);
    ctx->pc = 0x120DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120DA8u;
    // 0x120dac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1247A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1247A0u, 0x120DA8u, 0x120DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120DB0u;
label_120db0:
    // 0x120db0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x120db0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x120db4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x120db4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x120db8: 0x0  nop
    ctx->pc = 0x120db8u;
    // NOP
    // 0x120dbc: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x120dbcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x120dc0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x120DC0u;
    {
        const bool branch_taken_0x120dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120DC0u;
        // 0x120dc4: 0x4600ad41  sub.s       $f21, $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x120dc0) {
            ctx->pc = 0x120E04u;
            goto label_120e04;
        }
    }
    ctx->pc = 0x120DC8u;
label_120dc8:
    // 0x120dc8: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x120DC8u;
    SET_GPR_U32(ctx, 31, 0x120DD0u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x120DC8u, 0x120DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120DD0u;
label_120dd0:
    // 0x120dd0: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x120dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x120dd4: 0xc0491f8  jal         func_1247E0
    ctx->pc = 0x120DD4u;
    SET_GPR_U32(ctx, 31, 0x120DDCu);
    ctx->pc = 0x120DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120DD4u;
    // 0x120dd8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1247E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1247E0u, 0x120DD4u, 0x120DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120DDCu;
label_120ddc:
    // 0x120ddc: 0xc051bf8  jal         func_146FE0
    ctx->pc = 0x120DDCu;
    SET_GPR_U32(ctx, 31, 0x120DE4u);
    ctx->pc = 0x120DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120DDCu;
    // 0x120de0: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FE0u, 0x120DDCu, 0x120DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120DE4u;
label_120de4:
    // 0x120de4: 0x551023  subu        $v0, $v0, $s5
    ctx->pc = 0x120de4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x120de8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x120de8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x120dec: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x120DECu;
    SET_GPR_U32(ctx, 31, 0x120DF4u);
    ctx->pc = 0x120DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120DECu;
    // 0x120df0: 0x46800560  cvt.s.w     $f21, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x120DECu, 0x120DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120DF4u;
label_120df4:
    // 0x120df4: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x120df4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x120df8: 0xc0491e8  jal         func_1247A0
    ctx->pc = 0x120DF8u;
    SET_GPR_U32(ctx, 31, 0x120E00u);
    ctx->pc = 0x120DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120DF8u;
    // 0x120dfc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1247A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1247A0u, 0x120DF8u, 0x120E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120E00u;
label_120e00:
    // 0x120e00: 0x4600ad41  sub.s       $f21, $f21, $f0
    ctx->pc = 0x120e00u;
    ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
label_120e04:
    // 0x120e04: 0x0  nop
    ctx->pc = 0x120e04u;
    // NOP
    // 0x120e08: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x120e08u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x120e0c: 0x0  nop
    ctx->pc = 0x120e0cu;
    // NOP
    // 0x120e10: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x120e10u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x120e14: 0x0  nop
    ctx->pc = 0x120e14u;
    // NOP
    // 0x120e18: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x120E18u;
    {
        const bool branch_taken_0x120e18 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x120e18) {
            ctx->pc = 0x120E24u;
            goto label_120e24;
        }
    }
    ctx->pc = 0x120E20u;
    // 0x120e20: 0x4614ad41  sub.s       $f21, $f21, $f20
    ctx->pc = 0x120e20u;
    ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
label_120e24:
    // 0x120e24: 0x0  nop
    ctx->pc = 0x120e24u;
    // NOP
    // 0x120e28: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x120e28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x120e2c: 0x2610821  addu        $at, $s3, $at
    ctx->pc = 0x120e2cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 1)));
    // 0x120e30: 0xc051bf8  jal         func_146FE0
    ctx->pc = 0x120E30u;
    SET_GPR_U32(ctx, 31, 0x120E38u);
    ctx->pc = 0x120E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120E30u;
    // 0x120e34: 0xc436f9e0  lwc1        $f22, -0x620($at) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294965728)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FE0u, 0x120E30u, 0x120E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120E38u;
label_120e38:
    // 0x120e38: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x120e38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x120e3c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x120e3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x120e40: 0x2610821  addu        $at, $s3, $at
    ctx->pc = 0x120e40u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 1)));
    // 0x120e44: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x120e44u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x120e48: 0x4600a803  div.s       $f0, $f21, $f0
    ctx->pc = 0x120e48u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[21], ctx->f[0]); }
    // 0x120e4c: 0x4600b002  mul.s       $f0, $f22, $f0
    ctx->pc = 0x120e4cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
    // 0x120e50: 0x4600b000  add.s       $f0, $f22, $f0
    ctx->pc = 0x120e50u;
    ctx->f[0] = FPU_ADD_S(ctx->f[22], ctx->f[0]);
    // 0x120e54: 0x4600ad06  mov.s       $f20, $f21
    ctx->pc = 0x120e54u;
    ctx->f[20] = FPU_MOV_S(ctx->f[21]);
    // 0x120e58: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x120E58u;
    {
        const bool branch_taken_0x120e58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120E58u;
        // 0x120e5c: 0xe420f9e4  swc1        $f0, -0x61C($at) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 1), 4294965732), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x120e58) {
            ctx->pc = 0x120EDCu;
            goto label_120edc;
        }
    }
    ctx->pc = 0x120E60u;
label_120e60:
    // 0x120e60: 0x1a80001e  blez        $s4, . + 4 + (0x1E << 2)
    ctx->pc = 0x120E60u;
    {
        const bool branch_taken_0x120e60 = (GPR_S64(ctx, 20) <= 0);
        ctx->pc = 0x120E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120E60u;
        // 0x120e64: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120e60) {
            ctx->pc = 0x120EDCu;
            goto label_120edc;
        }
    }
    ctx->pc = 0x120E68u;
    // 0x120e68: 0x142080  sll         $a0, $s4, 2
    ctx->pc = 0x120e68u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
label_120e6c:
    // 0x120e6c: 0x0  nop
    ctx->pc = 0x120e6cu;
    // NOP
    // 0x120e70: 0x2041821  addu        $v1, $s0, $a0
    ctx->pc = 0x120e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x120e74: 0x3401f9e4  ori         $at, $zero, 0xF9E4
    ctx->pc = 0x120e74u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63972);
    // 0x120e78: 0x612821  addu        $a1, $v1, $at
    ctx->pc = 0x120e78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x120e7c: 0x3401f9e0  ori         $at, $zero, 0xF9E0
    ctx->pc = 0x120e7cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63968);
    // 0x120e80: 0x613021  addu        $a2, $v1, $at
    ctx->pc = 0x120e80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x120e84: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x120e84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x120e88: 0xc4c10000  lwc1        $f1, 0x0($a2)
    ctx->pc = 0x120e88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x120e8c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x120e8cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x120e90: 0x0  nop
    ctx->pc = 0x120e90u;
    // NOP
    // 0x120e94: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x120E94u;
    {
        const bool branch_taken_0x120e94 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x120E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120E94u;
        // 0x120e98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120e94) {
            ctx->pc = 0x120EA0u;
            goto label_120ea0;
        }
    }
    ctx->pc = 0x120E9Cu;
    // 0x120e9c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x120e9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_120ea0:
    // 0x120ea0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x120EA0u;
    {
        const bool branch_taken_0x120ea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x120ea0) {
            ctx->pc = 0x120ED0u;
            goto label_120ed0;
        }
    }
    ctx->pc = 0x120EA8u;
    // 0x120ea8: 0xe4a10000  swc1        $f1, 0x0($a1)
    ctx->pc = 0x120ea8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x120eac: 0x3401fa14  ori         $at, $zero, 0xFA14
    ctx->pc = 0x120eacu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64020);
    // 0x120eb0: 0x612821  addu        $a1, $v1, $at
    ctx->pc = 0x120eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x120eb4: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x120eb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x120eb8: 0x3401fa10  ori         $at, $zero, 0xFA10
    ctx->pc = 0x120eb8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64016);
    // 0x120ebc: 0x613021  addu        $a2, $v1, $at
    ctx->pc = 0x120ebcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x120ec0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x120ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x120ec4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x120ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x120ec8: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x120ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x120ecc: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x120eccu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_120ed0:
    // 0x120ed0: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x120ed0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x120ed4: 0x1ce0ffe5  bgtz        $a3, . + 4 + (-0x1B << 2)
    ctx->pc = 0x120ED4u;
    {
        const bool branch_taken_0x120ed4 = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x120ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120ED4u;
        // 0x120ed8: 0x2484fffc  addiu       $a0, $a0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120ed4) {
            ctx->pc = 0x120E6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120e6c;
        }
    }
    ctx->pc = 0x120EDCu;
label_120edc:
    // 0x120edc: 0x0  nop
    ctx->pc = 0x120edcu;
    // NOP
    // 0x120ee0: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x120ee0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x120ee4: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x120ee4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_120ee8:
    // 0x120ee8: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x120ee8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x120eec: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x120eecu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x120ef0: 0x8c22fa48  lw          $v0, -0x5B8($at)
    ctx->pc = 0x120ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965832)));
    // 0x120ef4: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x120ef4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x120ef8: 0x1440ff91  bnez        $v0, . + 4 + (-0x6F << 2)
    ctx->pc = 0x120EF8u;
    {
        const bool branch_taken_0x120ef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x120ef8) {
            ctx->pc = 0x120D40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120d40;
        }
    }
    ctx->pc = 0x120F00u;
label_120f00:
    // 0x120f00: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x120f00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120f04: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x120F04u;
    {
        const bool branch_taken_0x120f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120F04u;
        // 0x120f08: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120f04) {
            ctx->pc = 0x121008u;
            goto label_121008;
        }
    }
    ctx->pc = 0x120F0Cu;
label_120f0c:
    // 0x120f0c: 0xc051a98  jal         func_146A60
    ctx->pc = 0x120F0Cu;
    SET_GPR_U32(ctx, 31, 0x120F14u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x120F0Cu, 0x120F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120F14u;
label_120f14:
    // 0x120f14: 0xc051af4  jal         func_146BD0
    ctx->pc = 0x120F14u;
    SET_GPR_U32(ctx, 31, 0x120F1Cu);
    ctx->pc = 0x120F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120F14u;
    // 0x120f18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146BD0u, 0x120F14u, 0x120F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120F1Cu;
label_120f1c:
    // 0x120f1c: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x120F1Cu;
    {
        const bool branch_taken_0x120f1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x120f1c) {
            ctx->pc = 0x120FA8u;
            goto label_120fa8;
        }
    }
    ctx->pc = 0x120F24u;
    // 0x120f24: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x120f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x120f28: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x120F28u;
    {
        const bool branch_taken_0x120f28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x120f28) {
            ctx->pc = 0x120F44u;
            goto label_120f44;
        }
    }
    ctx->pc = 0x120F30u;
    // 0x120f30: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x120f30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x120f34: 0x10430032  beq         $v0, $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x120F34u;
    {
        const bool branch_taken_0x120f34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x120f34) {
            ctx->pc = 0x121000u;
            goto label_121000;
        }
    }
    ctx->pc = 0x120F3Cu;
    // 0x120f3c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x120F3Cu;
    {
        const bool branch_taken_0x120f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x120f3c) {
            ctx->pc = 0x121000u;
            goto label_121000;
        }
    }
    ctx->pc = 0x120F44u;
label_120f44:
    // 0x120f44: 0x0  nop
    ctx->pc = 0x120f44u;
    // NOP
    // 0x120f48: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x120f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x120f4c: 0x3401f9e4  ori         $at, $zero, 0xF9E4
    ctx->pc = 0x120f4cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63972);
    // 0x120f50: 0x412021  addu        $a0, $v0, $at
    ctx->pc = 0x120f50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x120f54: 0xc4820000  lwc1        $f2, 0x0($a0)
    ctx->pc = 0x120f54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x120f58: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x120f58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x120f5c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x120f5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x120f60: 0x0  nop
    ctx->pc = 0x120f60u;
    // NOP
    // 0x120f64: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x120f64u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x120f68: 0x0  nop
    ctx->pc = 0x120f68u;
    // NOP
    // 0x120f6c: 0x45010024  bc1t        . + 4 + (0x24 << 2)
    ctx->pc = 0x120F6Cu;
    {
        const bool branch_taken_0x120f6c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x120f6c) {
            ctx->pc = 0x121000u;
            goto label_121000;
        }
    }
    ctx->pc = 0x120F74u;
    // 0x120f74: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x120f74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x120f78: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x120f78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x120f7c: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x120f7cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x120f80: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x120f80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x120f84: 0x46021802  mul.s       $f0, $f3, $f2
    ctx->pc = 0x120f84u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x120f88: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x120f88u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x120f8c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x120f8cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x120f90: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x120f90u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x120f94: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x120f94u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x120f98: 0x0  nop
    ctx->pc = 0x120f98u;
    // NOP
    // 0x120f9c: 0x0  nop
    ctx->pc = 0x120f9cu;
    // NOP
    // 0x120fa0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x120FA0u;
    {
        const bool branch_taken_0x120fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120FA0u;
        // 0x120fa4: 0xe4800000  swc1        $f0, 0x0($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x120fa0) {
            ctx->pc = 0x121000u;
            goto label_121000;
        }
    }
    ctx->pc = 0x120FA8u;
label_120fa8:
    // 0x120fa8: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x120fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x120fac: 0x3401f9e4  ori         $at, $zero, 0xF9E4
    ctx->pc = 0x120facu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63972);
    // 0x120fb0: 0x412021  addu        $a0, $v0, $at
    ctx->pc = 0x120fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x120fb4: 0xc4820000  lwc1        $f2, 0x0($a0)
    ctx->pc = 0x120fb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x120fb8: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x120fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x120fbc: 0x34424f80  ori         $v0, $v0, 0x4F80
    ctx->pc = 0x120fbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20352);
    // 0x120fc0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x120fc0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x120fc4: 0x0  nop
    ctx->pc = 0x120fc4u;
    // NOP
    // 0x120fc8: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x120fc8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x120fcc: 0x0  nop
    ctx->pc = 0x120fccu;
    // NOP
    // 0x120fd0: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x120FD0u;
    {
        const bool branch_taken_0x120fd0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x120fd0) {
            ctx->pc = 0x121000u;
            goto label_121000;
        }
    }
    ctx->pc = 0x120FD8u;
    // 0x120fd8: 0x3c0342c8  lui         $v1, 0x42C8
    ctx->pc = 0x120fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17096 << 16));
    // 0x120fdc: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x120fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x120fe0: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x120fe0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x120fe4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x120fe4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x120fe8: 0x46021802  mul.s       $f0, $f3, $f2
    ctx->pc = 0x120fe8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x120fec: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x120fecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x120ff0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x120ff0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x120ff4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x120ff4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x120ff8: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x120ff8u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x120ffc: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x120ffcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
label_121000:
    // 0x121000: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x121000u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x121004: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x121004u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_121008:
    // 0x121008: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x121008u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x12100c: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x12100cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x121010: 0x8c22fa48  lw          $v0, -0x5B8($at)
    ctx->pc = 0x121010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965832)));
    // 0x121014: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x121014u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x121018: 0x1440ffbc  bnez        $v0, . + 4 + (-0x44 << 2)
    ctx->pc = 0x121018u;
    {
        const bool branch_taken_0x121018 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x121018) {
            ctx->pc = 0x120F0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120f0c;
        }
    }
    ctx->pc = 0x121020u;
    // 0x121020: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x121020u;
    SET_GPR_U32(ctx, 31, 0x121028u);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x121020u, 0x121028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121028u;
label_121028:
    // 0x121028: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x121028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12102c: 0x14430072  bne         $v0, $v1, . + 4 + (0x72 << 2)
    ctx->pc = 0x12102Cu;
    {
        const bool branch_taken_0x12102c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x12102c) {
            ctx->pc = 0x1211F8u;
            goto label_1211f8;
        }
    }
    ctx->pc = 0x121034u;
    // 0x121034: 0xc051a98  jal         func_146A60
    ctx->pc = 0x121034u;
    SET_GPR_U32(ctx, 31, 0x12103Cu);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x121034u, 0x12103Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12103Cu;
label_12103c:
    // 0x12103c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x12103cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x121040: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x121040u;
    {
        const bool branch_taken_0x121040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x121044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121040u;
        // 0x121044: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121040) {
            ctx->pc = 0x121070u;
            goto label_121070;
        }
    }
    ctx->pc = 0x121048u;
    // 0x121048: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x121048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12104c: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x12104Cu;
    {
        const bool branch_taken_0x12104c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x12104c) {
            ctx->pc = 0x12106Cu;
            goto label_12106c;
        }
    }
    ctx->pc = 0x121054u;
    // 0x121054: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x121054u;
    {
        const bool branch_taken_0x121054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x121054) {
            ctx->pc = 0x12106Cu;
            goto label_12106c;
        }
    }
    ctx->pc = 0x12105Cu;
    // 0x12105c: 0xc07939c  jal         func_1E4E70
    ctx->pc = 0x12105Cu;
    SET_GPR_U32(ctx, 31, 0x121064u);
    ctx->pc = 0x1E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4E70u, 0x12105Cu, 0x121064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121064u;
label_121064:
    // 0x121064: 0x10400064  beqz        $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x121064u;
    {
        const bool branch_taken_0x121064 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x121064) {
            ctx->pc = 0x1211F8u;
            goto label_1211f8;
        }
    }
    ctx->pc = 0x12106Cu;
label_12106c:
    // 0x12106c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x12106cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
label_121070:
    // 0x121070: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x121070u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x121074: 0x8c23fa44  lw          $v1, -0x5BC($at)
    ctx->pc = 0x121074u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965828)));
    // 0x121078: 0x1460005f  bnez        $v1, . + 4 + (0x5F << 2)
    ctx->pc = 0x121078u;
    {
        const bool branch_taken_0x121078 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x121078) {
            ctx->pc = 0x1211F8u;
            goto label_1211f8;
        }
    }
    ctx->pc = 0x121080u;
    // 0x121080: 0xc051a90  jal         func_146A40
    ctx->pc = 0x121080u;
    SET_GPR_U32(ctx, 31, 0x121088u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x121080u, 0x121088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121088u;
label_121088:
    // 0x121088: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x121088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x12108c: 0x10430033  beq         $v0, $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x12108Cu;
    {
        const bool branch_taken_0x12108c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x121090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12108Cu;
        // 0x121090: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12108c) {
            ctx->pc = 0x12115Cu;
            goto label_12115c;
        }
    }
    ctx->pc = 0x121094u;
    // 0x121094: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x121094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x121098: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x121098u;
    {
        const bool branch_taken_0x121098 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x12109Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121098u;
        // 0x12109c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121098) {
            ctx->pc = 0x1210ACu;
            goto label_1210ac;
        }
    }
    ctx->pc = 0x1210A0u;
    // 0x1210a0: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x1210A0u;
    {
        const bool branch_taken_0x1210a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1210a0) {
            ctx->pc = 0x1211F8u;
            goto label_1211f8;
        }
    }
    ctx->pc = 0x1210A8u;
label_1210a8:
    // 0x1210a8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1210a8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1210ac:
    // 0x1210ac: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1210ACu;
    {
        const bool branch_taken_0x1210ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1210B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1210ACu;
        // 0x1210b0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1210ac) {
            ctx->pc = 0x121138u;
            goto label_121138;
        }
    }
    ctx->pc = 0x1210B4u;
label_1210b4:
    // 0x1210b4: 0x2129821  addu        $s3, $s0, $s2
    ctx->pc = 0x1210b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
label_1210b8:
    // 0x1210b8: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1210b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1210bc: 0x2610821  addu        $at, $s3, $at
    ctx->pc = 0x1210bcu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 1)));
    // 0x1210c0: 0x8c23fa14  lw          $v1, -0x5EC($at)
    ctx->pc = 0x1210c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965780)));
    // 0x1210c4: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1210C4u;
    {
        const bool branch_taken_0x1210c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1210c4) {
            ctx->pc = 0x121130u;
            goto label_121130;
        }
    }
    ctx->pc = 0x1210CCu;
    // 0x1210cc: 0xc051a9c  jal         func_146A70
    ctx->pc = 0x1210CCu;
    SET_GPR_U32(ctx, 31, 0x1210D4u);
    ctx->pc = 0x146A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A70u, 0x1210CCu, 0x1210D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1210D4u;
label_1210d4:
    // 0x1210d4: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1210D4u;
    SET_GPR_U32(ctx, 31, 0x1210DCu);
    ctx->pc = 0x1210D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1210D4u;
    // 0x1210d8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1210D4u, 0x1210DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1210DCu;
label_1210dc:
    // 0x1210dc: 0xc05208c  jal         func_148230
    ctx->pc = 0x1210DCu;
    SET_GPR_U32(ctx, 31, 0x1210E4u);
    ctx->pc = 0x1210E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1210DCu;
    // 0x1210e0: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148230u, 0x1210DCu, 0x1210E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1210E4u;
label_1210e4:
    // 0x1210e4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1210e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1210e8: 0xc051a9c  jal         func_146A70
    ctx->pc = 0x1210E8u;
    SET_GPR_U32(ctx, 31, 0x1210F0u);
    ctx->pc = 0x1210ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1210E8u;
    // 0x1210ec: 0x2a2b021  addu        $s6, $s5, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A70u, 0x1210E8u, 0x1210F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1210F0u;
label_1210f0:
    // 0x1210f0: 0xc051b08  jal         func_146C20
    ctx->pc = 0x1210F0u;
    SET_GPR_U32(ctx, 31, 0x1210F8u);
    ctx->pc = 0x1210F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1210F0u;
    // 0x1210f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C20u, 0x1210F0u, 0x1210F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1210F8u;
label_1210f8:
    // 0x1210f8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1210f8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1210fc: 0xc051bcc  jal         func_146F30
    ctx->pc = 0x1210FCu;
    SET_GPR_U32(ctx, 31, 0x121104u);
    ctx->pc = 0x121100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1210FCu;
    // 0x121100: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F30u, 0x1210FCu, 0x121104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121104u;
label_121104:
    // 0x121104: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x121104u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x121108: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x121108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12110c: 0x2610821  addu        $at, $s3, $at
    ctx->pc = 0x12110cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 1)));
    // 0x121110: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x121110u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121114: 0xc42cf9e4  lwc1        $f12, -0x61C($at)
    ctx->pc = 0x121114u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294965732)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x121118: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x121118u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12111c: 0xc051fd4  jal         func_147F50
    ctx->pc = 0x12111Cu;
    SET_GPR_U32(ctx, 31, 0x121124u);
    ctx->pc = 0x121120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12111Cu;
    // 0x121120: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F50u, 0x12111Cu, 0x121124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121124u;
label_121124:
    // 0x121124: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x121124u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x121128: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x121128u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x12112c: 0xac22fa4c  sw          $v0, -0x5B4($at)
    ctx->pc = 0x12112cu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965836), GPR_U32(ctx, 2));
label_121130:
    // 0x121130: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x121130u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x121134: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x121134u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_121138:
    // 0x121138: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x121138u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x12113c: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x12113cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x121140: 0x8c23fa48  lw          $v1, -0x5B8($at)
    ctx->pc = 0x121140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965832)));
    // 0x121144: 0x283182a  slt         $v1, $s4, $v1
    ctx->pc = 0x121144u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x121148: 0x1460ffdb  bnez        $v1, . + 4 + (-0x25 << 2)
    ctx->pc = 0x121148u;
    {
        const bool branch_taken_0x121148 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x12114Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121148u;
        // 0x12114c: 0x2129821  addu        $s3, $s0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121148) {
            ctx->pc = 0x1210B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1210b8;
        }
    }
    ctx->pc = 0x121150u;
    // 0x121150: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x121150u;
    {
        const bool branch_taken_0x121150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x121150) {
            ctx->pc = 0x1211F8u;
            goto label_1211f8;
        }
    }
    ctx->pc = 0x121158u;
label_121158:
    // 0x121158: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x121158u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12115c:
    // 0x12115c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x12115Cu;
    {
        const bool branch_taken_0x12115c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12115Cu;
        // 0x121160: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12115c) {
            ctx->pc = 0x1211E0u;
            goto label_1211e0;
        }
    }
    ctx->pc = 0x121164u;
label_121164:
    // 0x121164: 0x2119021  addu        $s2, $s0, $s1
    ctx->pc = 0x121164u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_121168:
    // 0x121168: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x121168u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x12116c: 0x2410821  addu        $at, $s2, $at
    ctx->pc = 0x12116cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 1)));
    // 0x121170: 0x8c23fa14  lw          $v1, -0x5EC($at)
    ctx->pc = 0x121170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965780)));
    // 0x121174: 0x14600017  bnez        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x121174u;
    {
        const bool branch_taken_0x121174 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x121174) {
            ctx->pc = 0x1211D4u;
            goto label_1211d4;
        }
    }
    ctx->pc = 0x12117Cu;
    // 0x12117c: 0xc051a9c  jal         func_146A70
    ctx->pc = 0x12117Cu;
    SET_GPR_U32(ctx, 31, 0x121184u);
    ctx->pc = 0x146A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A70u, 0x12117Cu, 0x121184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121184u;
label_121184:
    // 0x121184: 0xc051c4c  jal         func_147130
    ctx->pc = 0x121184u;
    SET_GPR_U32(ctx, 31, 0x12118Cu);
    ctx->pc = 0x121188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121184u;
    // 0x121188: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x121184u, 0x12118Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12118Cu;
label_12118c:
    // 0x12118c: 0xc051a9c  jal         func_146A70
    ctx->pc = 0x12118Cu;
    SET_GPR_U32(ctx, 31, 0x121194u);
    ctx->pc = 0x121190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12118Cu;
    // 0x121190: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A70u, 0x12118Cu, 0x121194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121194u;
label_121194:
    // 0x121194: 0xc051b08  jal         func_146C20
    ctx->pc = 0x121194u;
    SET_GPR_U32(ctx, 31, 0x12119Cu);
    ctx->pc = 0x121198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121194u;
    // 0x121198: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C20u, 0x121194u, 0x12119Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12119Cu;
label_12119c:
    // 0x12119c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x12119cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1211a0: 0xc051bcc  jal         func_146F30
    ctx->pc = 0x1211A0u;
    SET_GPR_U32(ctx, 31, 0x1211A8u);
    ctx->pc = 0x1211A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1211A0u;
    // 0x1211a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F30u, 0x1211A0u, 0x1211A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1211A8u;
label_1211a8:
    // 0x1211a8: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1211a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1211ac: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1211acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1211b0: 0x2410821  addu        $at, $s2, $at
    ctx->pc = 0x1211b0u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 1)));
    // 0x1211b4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1211b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1211b8: 0xc42cf9e4  lwc1        $f12, -0x61C($at)
    ctx->pc = 0x1211b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294965732)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1211bc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1211bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1211c0: 0xc051fd4  jal         func_147F50
    ctx->pc = 0x1211C0u;
    SET_GPR_U32(ctx, 31, 0x1211C8u);
    ctx->pc = 0x1211C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1211C0u;
    // 0x1211c4: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F50u, 0x1211C0u, 0x1211C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1211C8u;
label_1211c8:
    // 0x1211c8: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1211c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1211cc: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x1211ccu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x1211d0: 0xac22fa4c  sw          $v0, -0x5B4($at)
    ctx->pc = 0x1211d0u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965836), GPR_U32(ctx, 2));
label_1211d4:
    // 0x1211d4: 0x0  nop
    ctx->pc = 0x1211d4u;
    // NOP
    // 0x1211d8: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1211d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1211dc: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1211dcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_1211e0:
    // 0x1211e0: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1211e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1211e4: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x1211e4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x1211e8: 0x8c23fa48  lw          $v1, -0x5B8($at)
    ctx->pc = 0x1211e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965832)));
    // 0x1211ec: 0x263182a  slt         $v1, $s3, $v1
    ctx->pc = 0x1211ecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1211f0: 0x1460ffdd  bnez        $v1, . + 4 + (-0x23 << 2)
    ctx->pc = 0x1211F0u;
    {
        const bool branch_taken_0x1211f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1211F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1211F0u;
        // 0x1211f4: 0x2119021  addu        $s2, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1211f0) {
            ctx->pc = 0x121168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121168;
        }
    }
    ctx->pc = 0x1211F8u;
label_1211f8:
    // 0x1211f8: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1211f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1211fc: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1211fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x121200: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x121200u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x121204: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x121204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x121208: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x121208u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x12120c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x12120cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x121210: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x121210u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x121214: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x121214u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x121218: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x121218u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12121c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x12121cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x121220: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x121220u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x121224: 0x3e00008  jr          $ra
    ctx->pc = 0x121224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x121228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121224u;
        // 0x121228: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12122Cu;
    // 0x12122c: 0x0  nop
    ctx->pc = 0x12122cu;
    // NOP
    ctx->pc = 0x121230u;
}
