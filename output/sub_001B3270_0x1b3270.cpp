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

// Function: sub_001B3270
// Address: 0x1b3270 - 0x1b3b40
void sub_001B3270_0x1b3270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B3270_0x1b3270");
#endif

    switch (ctx->pc) {
        case 0x1b3284u: goto label_1b3284;
        case 0x1b329cu: goto label_1b329c;
        case 0x1b32a4u: goto label_1b32a4;
        case 0x1b32b8u: goto label_1b32b8;
        case 0x1b32ccu: goto label_1b32cc;
        case 0x1b32f4u: goto label_1b32f4;
        case 0x1b3300u: goto label_1b3300;
        case 0x1b330cu: goto label_1b330c;
        case 0x1b3318u: goto label_1b3318;
        case 0x1b3320u: goto label_1b3320;
        case 0x1b332cu: goto label_1b332c;
        case 0x1b3334u: goto label_1b3334;
        case 0x1b3340u: goto label_1b3340;
        case 0x1b3348u: goto label_1b3348;
        case 0x1b3354u: goto label_1b3354;
        case 0x1b335cu: goto label_1b335c;
        case 0x1b3368u: goto label_1b3368;
        case 0x1b3370u: goto label_1b3370;
        case 0x1b3494u: goto label_1b3494;
        case 0x1b34b8u: goto label_1b34b8;
        case 0x1b34d8u: goto label_1b34d8;
        case 0x1b34f8u: goto label_1b34f8;
        case 0x1b3518u: goto label_1b3518;
        case 0x1b3538u: goto label_1b3538;
        case 0x1b3540u: goto label_1b3540;
        case 0x1b3554u: goto label_1b3554;
        case 0x1b355cu: goto label_1b355c;
        case 0x1b3564u: goto label_1b3564;
        case 0x1b3594u: goto label_1b3594;
        case 0x1b35b4u: goto label_1b35b4;
        case 0x1b35d4u: goto label_1b35d4;
        case 0x1b35f4u: goto label_1b35f4;
        case 0x1b35fcu: goto label_1b35fc;
        case 0x1b3608u: goto label_1b3608;
        case 0x1b3610u: goto label_1b3610;
        case 0x1b361cu: goto label_1b361c;
        case 0x1b3624u: goto label_1b3624;
        case 0x1b3630u: goto label_1b3630;
        case 0x1b3638u: goto label_1b3638;
        case 0x1b3644u: goto label_1b3644;
        case 0x1b364cu: goto label_1b364c;
        case 0x1b37c8u: goto label_1b37c8;
        case 0x1b37f4u: goto label_1b37f4;
        case 0x1b3820u: goto label_1b3820;
        case 0x1b3828u: goto label_1b3828;
        case 0x1b3830u: goto label_1b3830;
        case 0x1b3840u: goto label_1b3840;
        case 0x1b3860u: goto label_1b3860;
        case 0x1b3880u: goto label_1b3880;
        case 0x1b38a0u: goto label_1b38a0;
        case 0x1b38a8u: goto label_1b38a8;
        case 0x1b38b0u: goto label_1b38b0;
        case 0x1b38b8u: goto label_1b38b8;
        case 0x1b38d0u: goto label_1b38d0;
        case 0x1b38dcu: goto label_1b38dc;
        case 0x1b38e8u: goto label_1b38e8;
        case 0x1b38f4u: goto label_1b38f4;
        case 0x1b38fcu: goto label_1b38fc;
        case 0x1b3908u: goto label_1b3908;
        case 0x1b3910u: goto label_1b3910;
        case 0x1b391cu: goto label_1b391c;
        case 0x1b3924u: goto label_1b3924;
        case 0x1b3930u: goto label_1b3930;
        case 0x1b3938u: goto label_1b3938;
        case 0x1b3944u: goto label_1b3944;
        case 0x1b394cu: goto label_1b394c;
        case 0x1b3a70u: goto label_1b3a70;
        case 0x1b3a94u: goto label_1b3a94;
        case 0x1b3ab4u: goto label_1b3ab4;
        case 0x1b3ad4u: goto label_1b3ad4;
        case 0x1b3af4u: goto label_1b3af4;
        case 0x1b3b14u: goto label_1b3b14;
        case 0x1b3b1cu: goto label_1b3b1c;
        case 0x1b3b24u: goto label_1b3b24;
        default: break;
    }

    ctx->pc = 0x1b3270u;

    // 0x1b3270: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b3270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b3274: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b3274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b3278: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b3278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b327c: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1B327Cu;
    SET_GPR_U32(ctx, 31, 0x1B3284u);
    ctx->pc = 0x1B3280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B327Cu;
    // 0x1b3280: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1B327Cu, 0x1B3284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3284u;
label_1b3284:
    // 0x1b3284: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1b3284u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1b3288: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b3288u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b328c: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1b328cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1b3290: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1b3290u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1b3294: 0xc046384  jal         func_118E10
    ctx->pc = 0x1B3294u;
    SET_GPR_U32(ctx, 31, 0x1B329Cu);
    ctx->pc = 0x1B3298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3294u;
    // 0x1b3298: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1B3294u, 0x1B329Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B329Cu;
label_1b329c:
    // 0x1b329c: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1B329Cu;
    SET_GPR_U32(ctx, 31, 0x1B32A4u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1B329Cu, 0x1B32A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B32A4u;
label_1b32a4:
    // 0x1b32a4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1b32a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b32a8: 0x104300ae  beq         $v0, $v1, . + 4 + (0xAE << 2)
    ctx->pc = 0x1B32A8u;
    {
        const bool branch_taken_0x1b32a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b32a8) {
            ctx->pc = 0x1B3564u;
            goto label_1b3564;
        }
    }
    ctx->pc = 0x1B32B0u;
    // 0x1b32b0: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1B32B0u;
    SET_GPR_U32(ctx, 31, 0x1B32B8u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1B32B0u, 0x1B32B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B32B8u;
label_1b32b8:
    // 0x1b32b8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b32b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b32bc: 0x104300a9  beq         $v0, $v1, . + 4 + (0xA9 << 2)
    ctx->pc = 0x1B32BCu;
    {
        const bool branch_taken_0x1b32bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b32bc) {
            ctx->pc = 0x1B3564u;
            goto label_1b3564;
        }
    }
    ctx->pc = 0x1B32C4u;
    // 0x1b32c4: 0xc051c3c  jal         func_1470F0
    ctx->pc = 0x1B32C4u;
    SET_GPR_U32(ctx, 31, 0x1B32CCu);
    ctx->pc = 0x1470F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470F0u, 0x1B32C4u, 0x1B32CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B32CCu;
label_1b32cc:
    // 0x1b32cc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b32ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b32d0: 0x14430079  bne         $v0, $v1, . + 4 + (0x79 << 2)
    ctx->pc = 0x1B32D0u;
    {
        const bool branch_taken_0x1b32d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b32d0) {
            ctx->pc = 0x1B34B8u;
            goto label_1b34b8;
        }
    }
    ctx->pc = 0x1B32D8u;
    // 0x1b32d8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b32d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b32dc: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x1b32dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x1b32e0: 0x24425e10  addiu       $v0, $v0, 0x5E10
    ctx->pc = 0x1b32e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24080));
    // 0x1b32e4: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x1b32e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b32e8: 0xde250000  ld          $a1, 0x0($s1)
    ctx->pc = 0x1b32e8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1b32ec: 0xc046754  jal         func_119D50
    ctx->pc = 0x1B32ECu;
    SET_GPR_U32(ctx, 31, 0x1B32F4u);
    ctx->pc = 0x1B32F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B32ECu;
    // 0x1b32f0: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119D50u, 0x1B32ECu, 0x1B32F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B32F4u;
label_1b32f4:
    // 0x1b32f4: 0xde250000  ld          $a1, 0x0($s1)
    ctx->pc = 0x1b32f4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1b32f8: 0xc046754  jal         func_119D50
    ctx->pc = 0x1B32F8u;
    SET_GPR_U32(ctx, 31, 0x1B3300u);
    ctx->pc = 0x1B32FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B32F8u;
    // 0x1b32fc: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119D50u, 0x1B32F8u, 0x1B3300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3300u;
label_1b3300:
    // 0x1b3300: 0xde250000  ld          $a1, 0x0($s1)
    ctx->pc = 0x1b3300u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1b3304: 0xc046754  jal         func_119D50
    ctx->pc = 0x1B3304u;
    SET_GPR_U32(ctx, 31, 0x1B330Cu);
    ctx->pc = 0x1B3308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3304u;
    // 0x1b3308: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119D50u, 0x1B3304u, 0x1B330Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B330Cu;
label_1b330c:
    // 0x1b330c: 0xde250000  ld          $a1, 0x0($s1)
    ctx->pc = 0x1b330cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1b3310: 0xc046754  jal         func_119D50
    ctx->pc = 0x1B3310u;
    SET_GPR_U32(ctx, 31, 0x1B3318u);
    ctx->pc = 0x1B3314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3310u;
    // 0x1b3314: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119D50u, 0x1B3310u, 0x1B3318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3318u;
label_1b3318:
    // 0x1b3318: 0xc06ca7c  jal         func_1B29F0
    ctx->pc = 0x1B3318u;
    SET_GPR_U32(ctx, 31, 0x1B3320u);
    ctx->pc = 0x1B29F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B29F0u, 0x1B3318u, 0x1B3320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3320u;
label_1b3320:
    // 0x1b3320: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1b3320u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x1b3324: 0xc0466a4  jal         func_119A90
    ctx->pc = 0x1B3324u;
    SET_GPR_U32(ctx, 31, 0x1B332Cu);
    ctx->pc = 0x1B3328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3324u;
    // 0x1b3328: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A90u, 0x1B3324u, 0x1B332Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B332Cu;
label_1b332c:
    // 0x1b332c: 0xc06ca7c  jal         func_1B29F0
    ctx->pc = 0x1B332Cu;
    SET_GPR_U32(ctx, 31, 0x1B3334u);
    ctx->pc = 0x1B29F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B29F0u, 0x1B332Cu, 0x1B3334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3334u;
label_1b3334:
    // 0x1b3334: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1b3334u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x1b3338: 0xc0466a4  jal         func_119A90
    ctx->pc = 0x1B3338u;
    SET_GPR_U32(ctx, 31, 0x1B3340u);
    ctx->pc = 0x1B333Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3338u;
    // 0x1b333c: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A90u, 0x1B3338u, 0x1B3340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3340u;
label_1b3340:
    // 0x1b3340: 0xc06ca7c  jal         func_1B29F0
    ctx->pc = 0x1B3340u;
    SET_GPR_U32(ctx, 31, 0x1B3348u);
    ctx->pc = 0x1B29F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B29F0u, 0x1B3340u, 0x1B3348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3348u;
label_1b3348:
    // 0x1b3348: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1b3348u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x1b334c: 0xc0466a4  jal         func_119A90
    ctx->pc = 0x1B334Cu;
    SET_GPR_U32(ctx, 31, 0x1B3354u);
    ctx->pc = 0x1B3350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B334Cu;
    // 0x1b3350: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A90u, 0x1B334Cu, 0x1B3354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3354u;
label_1b3354:
    // 0x1b3354: 0xc06ca7c  jal         func_1B29F0
    ctx->pc = 0x1B3354u;
    SET_GPR_U32(ctx, 31, 0x1B335Cu);
    ctx->pc = 0x1B29F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B29F0u, 0x1B3354u, 0x1B335Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B335Cu;
label_1b335c:
    // 0x1b335c: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1b335cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x1b3360: 0xc0466a4  jal         func_119A90
    ctx->pc = 0x1B3360u;
    SET_GPR_U32(ctx, 31, 0x1B3368u);
    ctx->pc = 0x1B3364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3360u;
    // 0x1b3364: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A90u, 0x1B3360u, 0x1B3368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3368u;
label_1b3368:
    // 0x1b3368: 0xc047380  jal         func_11CE00
    ctx->pc = 0x1B3368u;
    SET_GPR_U32(ctx, 31, 0x1B3370u);
    ctx->pc = 0x11CE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE00u, 0x1B3368u, 0x1B3370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3370u;
label_1b3370:
    // 0x1b3370: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x1b3370u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x1b3374: 0x103140  sll         $a2, $s0, 5
    ctx->pc = 0x1b3374u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b3378: 0x24845b10  addiu       $a0, $a0, 0x5B10
    ctx->pc = 0x1b3378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23312));
    // 0x1b337c: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1b337cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1b3380: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x1b3380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1b3384: 0x24635b14  addiu       $v1, $v1, 0x5B14
    ctx->pc = 0x1b3384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23316));
    // 0x1b3388: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x1b3388u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b338c: 0x662821  addu        $a1, $v1, $a2
    ctx->pc = 0x1b338cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1b3390: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1b3390u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1b3394: 0x108100  sll         $s0, $s0, 4
    ctx->pc = 0x1b3394u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1b3398: 0x24635b18  addiu       $v1, $v1, 0x5B18
    ctx->pc = 0x1b3398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23320));
    // 0x1b339c: 0x3c093f80  lui         $t1, 0x3F80
    ctx->pc = 0x1b339cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)16256 << 16));
    // 0x1b33a0: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1b33a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1b33a4: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1b33a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1b33a8: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x1b33a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x1b33ac: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x1b33acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b33b0: 0x24845b1c  addiu       $a0, $a0, 0x5B1C
    ctx->pc = 0x1b33b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23324));
    // 0x1b33b4: 0x867021  addu        $t6, $a0, $a2
    ctx->pc = 0x1b33b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1b33b8: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x1b33b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x1b33bc: 0x24845b20  addiu       $a0, $a0, 0x5B20
    ctx->pc = 0x1b33bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23328));
    // 0x1b33c0: 0x866821  addu        $t5, $a0, $a2
    ctx->pc = 0x1b33c0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1b33c4: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x1b33c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x1b33c8: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x1b33c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x1b33cc: 0x24845b24  addiu       $a0, $a0, 0x5B24
    ctx->pc = 0x1b33ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23332));
    // 0x1b33d0: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1b33d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b33d4: 0x866021  addu        $t4, $a0, $a2
    ctx->pc = 0x1b33d4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1b33d8: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x1b33d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x1b33dc: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x1b33dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x1b33e0: 0x24845b28  addiu       $a0, $a0, 0x5B28
    ctx->pc = 0x1b33e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23336));
    // 0x1b33e4: 0x24a55d10  addiu       $a1, $a1, 0x5D10
    ctx->pc = 0x1b33e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23824));
    // 0x1b33e8: 0x865821  addu        $t3, $a0, $a2
    ctx->pc = 0x1b33e8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1b33ec: 0xb04021  addu        $t0, $a1, $s0
    ctx->pc = 0x1b33ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x1b33f0: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x1b33f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x1b33f4: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x1b33f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x1b33f8: 0x24845b2c  addiu       $a0, $a0, 0x5B2C
    ctx->pc = 0x1b33f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23340));
    // 0x1b33fc: 0x24a55d18  addiu       $a1, $a1, 0x5D18
    ctx->pc = 0x1b33fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23832));
    // 0x1b3400: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x1b3400u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x1b3404: 0x865021  addu        $t2, $a0, $a2
    ctx->pc = 0x1b3404u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1b3408: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x1b3408u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b340c: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x1b340cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x1b3410: 0x24845d14  addiu       $a0, $a0, 0x5D14
    ctx->pc = 0x1b3410u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23828));
    // 0x1b3414: 0xb03021  addu        $a2, $a1, $s0
    ctx->pc = 0x1b3414u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x1b3418: 0x903821  addu        $a3, $a0, $s0
    ctx->pc = 0x1b3418u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x1b341c: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x1b341cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x1b3420: 0x24845d1c  addiu       $a0, $a0, 0x5D1C
    ctx->pc = 0x1b3420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23836));
    // 0x1b3424: 0x902821  addu        $a1, $a0, $s0
    ctx->pc = 0x1b3424u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x1b3428: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x1b3428u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x1b342c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b342cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3430: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x1b3430u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b3434: 0xe4400010  swc1        $f0, 0x10($v0)
    ctx->pc = 0x1b3434u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x1b3438: 0xc5800000  lwc1        $f0, 0x0($t4)
    ctx->pc = 0x1b3438u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b343c: 0xe4400014  swc1        $f0, 0x14($v0)
    ctx->pc = 0x1b343cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    // 0x1b3440: 0xc5600000  lwc1        $f0, 0x0($t3)
    ctx->pc = 0x1b3440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b3444: 0xe4400018  swc1        $f0, 0x18($v0)
    ctx->pc = 0x1b3444u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 24), bits); }
    // 0x1b3448: 0xc5400000  lwc1        $f0, 0x0($t2)
    ctx->pc = 0x1b3448u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b344c: 0xe440001c  swc1        $f0, 0x1C($v0)
    ctx->pc = 0x1b344cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 28), bits); }
    // 0x1b3450: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x1b3450u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
    // 0x1b3454: 0xac400024  sw          $zero, 0x24($v0)
    ctx->pc = 0x1b3454u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
    // 0x1b3458: 0xac400028  sw          $zero, 0x28($v0)
    ctx->pc = 0x1b3458u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 0));
    // 0x1b345c: 0xac40002c  sw          $zero, 0x2C($v0)
    ctx->pc = 0x1b345cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 0));
    // 0x1b3460: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x1b3460u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
    // 0x1b3464: 0xac400034  sw          $zero, 0x34($v0)
    ctx->pc = 0x1b3464u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 0));
    // 0x1b3468: 0xac400038  sw          $zero, 0x38($v0)
    ctx->pc = 0x1b3468u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 0));
    // 0x1b346c: 0xac49003c  sw          $t1, 0x3C($v0)
    ctx->pc = 0x1b346cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 9));
    // 0x1b3470: 0xc5000000  lwc1        $f0, 0x0($t0)
    ctx->pc = 0x1b3470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b3474: 0xe4400040  swc1        $f0, 0x40($v0)
    ctx->pc = 0x1b3474u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 64), bits); }
    // 0x1b3478: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x1b3478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b347c: 0xe4400044  swc1        $f0, 0x44($v0)
    ctx->pc = 0x1b347cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 68), bits); }
    // 0x1b3480: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x1b3480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b3484: 0xe4400048  swc1        $f0, 0x48($v0)
    ctx->pc = 0x1b3484u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 72), bits); }
    // 0x1b3488: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x1b3488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b348c: 0xc047370  jal         func_11CDC0
    ctx->pc = 0x1B348Cu;
    SET_GPR_U32(ctx, 31, 0x1B3494u);
    ctx->pc = 0x1B3490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B348Cu;
    // 0x1b3490: 0xe440004c  swc1        $f0, 0x4C($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 76), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CDC0u, 0x1B348Cu, 0x1B3494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3494u;
label_1b3494:
    // 0x1b3494: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1b3494u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1b3498: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b3498u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b349c: 0x24635910  addiu       $v1, $v1, 0x5910
    ctx->pc = 0x1b349cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22800));
    // 0x1b34a0: 0x24425a10  addiu       $v0, $v0, 0x5A10
    ctx->pc = 0x1b34a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23056));
    // 0x1b34a4: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x1b34a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1b34a8: 0x502821  addu        $a1, $v0, $s0
    ctx->pc = 0x1b34a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1b34ac: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1b34acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1b34b0: 0xc047384  jal         func_11CE10
    ctx->pc = 0x1B34B0u;
    SET_GPR_U32(ctx, 31, 0x1B34B8u);
    ctx->pc = 0x1B34B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B34B0u;
    // 0x1b34b4: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE10u, 0x1B34B0u, 0x1B34B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B34B8u;
label_1b34b8:
    // 0x1b34b8: 0x8f839234  lw          $v1, -0x6DCC($gp)
    ctx->pc = 0x1b34b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939188)));
    // 0x1b34bc: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b34bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b34c0: 0x24424fc0  addiu       $v0, $v0, 0x4FC0
    ctx->pc = 0x1b34c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20416));
    // 0x1b34c4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1b34c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b34c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b34c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b34cc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1b34ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b34d0: 0xc06d92c  jal         func_1B64B0
    ctx->pc = 0x1B34D0u;
    SET_GPR_U32(ctx, 31, 0x1B34D8u);
    ctx->pc = 0x1B34D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B34D0u;
    // 0x1b34d4: 0x8f859238  lw          $a1, -0x6DC8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B64B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B64B0u, 0x1B34D0u, 0x1B34D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B34D8u;
label_1b34d8:
    // 0x1b34d8: 0x8f839234  lw          $v1, -0x6DCC($gp)
    ctx->pc = 0x1b34d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939188)));
    // 0x1b34dc: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b34dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b34e0: 0x24425770  addiu       $v0, $v0, 0x5770
    ctx->pc = 0x1b34e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22384));
    // 0x1b34e4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1b34e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b34e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b34e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b34ec: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1b34ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b34f0: 0xc06c2f0  jal         func_1B0BC0
    ctx->pc = 0x1B34F0u;
    SET_GPR_U32(ctx, 31, 0x1B34F8u);
    ctx->pc = 0x1B34F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B34F0u;
    // 0x1b34f4: 0x8f859238  lw          $a1, -0x6DC8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0BC0u, 0x1B34F0u, 0x1B34F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B34F8u;
label_1b34f8:
    // 0x1b34f8: 0x8f839234  lw          $v1, -0x6DCC($gp)
    ctx->pc = 0x1b34f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939188)));
    // 0x1b34fc: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b34fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b3500: 0x24425900  addiu       $v0, $v0, 0x5900
    ctx->pc = 0x1b3500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22784));
    // 0x1b3504: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1b3504u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b3508: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b3508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b350c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1b350cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b3510: 0xc06d7ac  jal         func_1B5EB0
    ctx->pc = 0x1B3510u;
    SET_GPR_U32(ctx, 31, 0x1B3518u);
    ctx->pc = 0x1B3514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3510u;
    // 0x1b3514: 0x8f859238  lw          $a1, -0x6DC8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5EB0u, 0x1B3510u, 0x1B3518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3518u;
label_1b3518:
    // 0x1b3518: 0x8f839234  lw          $v1, -0x6DCC($gp)
    ctx->pc = 0x1b3518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939188)));
    // 0x1b351c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b351cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b3520: 0x24425380  addiu       $v0, $v0, 0x5380
    ctx->pc = 0x1b3520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21376));
    // 0x1b3524: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1b3524u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b3528: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b3528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b352c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1b352cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b3530: 0xc06c8c0  jal         func_1B2300
    ctx->pc = 0x1B3530u;
    SET_GPR_U32(ctx, 31, 0x1B3538u);
    ctx->pc = 0x1B3534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3530u;
    // 0x1b3534: 0x8f859238  lw          $a1, -0x6DC8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B2300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2300u, 0x1B3530u, 0x1B3538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3538u;
label_1b3538:
    // 0x1b3538: 0xc051c3c  jal         func_1470F0
    ctx->pc = 0x1B3538u;
    SET_GPR_U32(ctx, 31, 0x1B3540u);
    ctx->pc = 0x1470F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470F0u, 0x1B3538u, 0x1B3540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3540u;
label_1b3540:
    // 0x1b3540: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b3540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b3544: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B3544u;
    {
        const bool branch_taken_0x1b3544 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b3544) {
            ctx->pc = 0x1B3554u;
            goto label_1b3554;
        }
    }
    ctx->pc = 0x1B354Cu;
    // 0x1b354c: 0xc06def8  jal         func_1B7BE0
    ctx->pc = 0x1B354Cu;
    SET_GPR_U32(ctx, 31, 0x1B3554u);
    ctx->pc = 0x1B3550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B354Cu;
    // 0x1b3550: 0x8f84923c  lw          $a0, -0x6DC4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939196)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7BE0u, 0x1B354Cu, 0x1B3554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3554u;
label_1b3554:
    // 0x1b3554: 0xc06cad0  jal         func_1B2B40
    ctx->pc = 0x1B3554u;
    SET_GPR_U32(ctx, 31, 0x1B355Cu);
    ctx->pc = 0x1B2B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2B40u, 0x1B3554u, 0x1B355Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B355Cu;
label_1b355c:
    // 0x1b355c: 0x10000172  b           . + 4 + (0x172 << 2)
    ctx->pc = 0x1B355Cu;
    {
        const bool branch_taken_0x1b355c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B355Cu;
        // 0x1b3560: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b355c) {
            ctx->pc = 0x1B3B28u;
            goto label_1b3b28;
        }
    }
    ctx->pc = 0x1B3564u;
label_1b3564:
    // 0x1b3564: 0x8f839234  lw          $v1, -0x6DCC($gp)
    ctx->pc = 0x1b3564u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939188)));
    // 0x1b3568: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b3568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b356c: 0x146200d2  bne         $v1, $v0, . + 4 + (0xD2 << 2)
    ctx->pc = 0x1B356Cu;
    {
        const bool branch_taken_0x1b356c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B3570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B356Cu;
        // 0x1b3570: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b356c) {
            ctx->pc = 0x1B38B8u;
            goto label_1b38b8;
        }
    }
    ctx->pc = 0x1B3574u;
    // 0x1b3574: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x1b3574u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b3578: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b3578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b357c: 0x244260a0  addiu       $v0, $v0, 0x60A0
    ctx->pc = 0x1b357cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24736));
    // 0x1b3580: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1b3580u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1b3584: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b3584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b3588: 0xdc450000  ld          $a1, 0x0($v0)
    ctx->pc = 0x1b3588u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b358c: 0xc046754  jal         func_119D50
    ctx->pc = 0x1B358Cu;
    SET_GPR_U32(ctx, 31, 0x1B3594u);
    ctx->pc = 0x1B3590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B358Cu;
    // 0x1b3590: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119D50u, 0x1B358Cu, 0x1B3594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3594u;
label_1b3594:
    // 0x1b3594: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x1b3594u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b3598: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b3598u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b359c: 0x244260a0  addiu       $v0, $v0, 0x60A0
    ctx->pc = 0x1b359cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24736));
    // 0x1b35a0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1b35a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1b35a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b35a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b35a8: 0xdc450000  ld          $a1, 0x0($v0)
    ctx->pc = 0x1b35a8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b35ac: 0xc046754  jal         func_119D50
    ctx->pc = 0x1B35ACu;
    SET_GPR_U32(ctx, 31, 0x1B35B4u);
    ctx->pc = 0x1B35B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B35ACu;
    // 0x1b35b0: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119D50u, 0x1B35ACu, 0x1B35B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B35B4u;
label_1b35b4:
    // 0x1b35b4: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x1b35b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b35b8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b35b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b35bc: 0x244260a0  addiu       $v0, $v0, 0x60A0
    ctx->pc = 0x1b35bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24736));
    // 0x1b35c0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1b35c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1b35c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b35c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b35c8: 0xdc450000  ld          $a1, 0x0($v0)
    ctx->pc = 0x1b35c8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b35cc: 0xc046754  jal         func_119D50
    ctx->pc = 0x1B35CCu;
    SET_GPR_U32(ctx, 31, 0x1B35D4u);
    ctx->pc = 0x1B35D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B35CCu;
    // 0x1b35d0: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119D50u, 0x1B35CCu, 0x1B35D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B35D4u;
label_1b35d4:
    // 0x1b35d4: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x1b35d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b35d8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b35d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b35dc: 0x244260a0  addiu       $v0, $v0, 0x60A0
    ctx->pc = 0x1b35dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24736));
    // 0x1b35e0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1b35e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1b35e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b35e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b35e8: 0xdc450000  ld          $a1, 0x0($v0)
    ctx->pc = 0x1b35e8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b35ec: 0xc046754  jal         func_119D50
    ctx->pc = 0x1B35ECu;
    SET_GPR_U32(ctx, 31, 0x1B35F4u);
    ctx->pc = 0x1B35F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B35ECu;
    // 0x1b35f0: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119D50u, 0x1B35ECu, 0x1B35F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B35F4u;
label_1b35f4:
    // 0x1b35f4: 0xc06ca7c  jal         func_1B29F0
    ctx->pc = 0x1B35F4u;
    SET_GPR_U32(ctx, 31, 0x1B35FCu);
    ctx->pc = 0x1B29F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B29F0u, 0x1B35F4u, 0x1B35FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B35FCu;
label_1b35fc:
    // 0x1b35fc: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1b35fcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x1b3600: 0xc0466a4  jal         func_119A90
    ctx->pc = 0x1B3600u;
    SET_GPR_U32(ctx, 31, 0x1B3608u);
    ctx->pc = 0x1B3604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3600u;
    // 0x1b3604: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A90u, 0x1B3600u, 0x1B3608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3608u;
label_1b3608:
    // 0x1b3608: 0xc06ca7c  jal         func_1B29F0
    ctx->pc = 0x1B3608u;
    SET_GPR_U32(ctx, 31, 0x1B3610u);
    ctx->pc = 0x1B29F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B29F0u, 0x1B3608u, 0x1B3610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3610u;
label_1b3610:
    // 0x1b3610: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1b3610u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x1b3614: 0xc0466a4  jal         func_119A90
    ctx->pc = 0x1B3614u;
    SET_GPR_U32(ctx, 31, 0x1B361Cu);
    ctx->pc = 0x1B3618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3614u;
    // 0x1b3618: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A90u, 0x1B3614u, 0x1B361Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B361Cu;
label_1b361c:
    // 0x1b361c: 0xc06ca7c  jal         func_1B29F0
    ctx->pc = 0x1B361Cu;
    SET_GPR_U32(ctx, 31, 0x1B3624u);
    ctx->pc = 0x1B29F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B29F0u, 0x1B361Cu, 0x1B3624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3624u;
label_1b3624:
    // 0x1b3624: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1b3624u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x1b3628: 0xc0466a4  jal         func_119A90
    ctx->pc = 0x1B3628u;
    SET_GPR_U32(ctx, 31, 0x1B3630u);
    ctx->pc = 0x1B362Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3628u;
    // 0x1b362c: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A90u, 0x1B3628u, 0x1B3630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3630u;
label_1b3630:
    // 0x1b3630: 0xc06ca7c  jal         func_1B29F0
    ctx->pc = 0x1B3630u;
    SET_GPR_U32(ctx, 31, 0x1B3638u);
    ctx->pc = 0x1B29F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B29F0u, 0x1B3630u, 0x1B3638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3638u;
label_1b3638:
    // 0x1b3638: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1b3638u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x1b363c: 0xc0466a4  jal         func_119A90
    ctx->pc = 0x1B363Cu;
    SET_GPR_U32(ctx, 31, 0x1B3644u);
    ctx->pc = 0x1B3640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B363Cu;
    // 0x1b3640: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A90u, 0x1B363Cu, 0x1B3644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3644u;
label_1b3644:
    // 0x1b3644: 0xc047380  jal         func_11CE00
    ctx->pc = 0x1B3644u;
    SET_GPR_U32(ctx, 31, 0x1B364Cu);
    ctx->pc = 0x11CE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE00u, 0x1B3644u, 0x1B364Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B364Cu;
label_1b364c:
    // 0x1b364c: 0x8f849238  lw          $a0, -0x6DC8($gp)
    ctx->pc = 0x1b364cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b3650: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1b3650u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1b3654: 0x3c0f0026  lui         $t7, 0x26
    ctx->pc = 0x1b3654u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)38 << 16));
    // 0x1b3658: 0x3c0e0026  lui         $t6, 0x26
    ctx->pc = 0x1b3658u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)38 << 16));
    // 0x1b365c: 0x3c0d0026  lui         $t5, 0x26
    ctx->pc = 0x1b365cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)38 << 16));
    // 0x1b3660: 0x3c0c0026  lui         $t4, 0x26
    ctx->pc = 0x1b3660u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)38 << 16));
    // 0x1b3664: 0x3c0b0026  lui         $t3, 0x26
    ctx->pc = 0x1b3664u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)38 << 16));
    // 0x1b3668: 0x3c0a0026  lui         $t2, 0x26
    ctx->pc = 0x1b3668u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)38 << 16));
    // 0x1b366c: 0x3c090026  lui         $t1, 0x26
    ctx->pc = 0x1b366cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)38 << 16));
    // 0x1b3670: 0x3c070026  lui         $a3, 0x26
    ctx->pc = 0x1b3670u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)38 << 16));
    // 0x1b3674: 0x3c060026  lui         $a2, 0x26
    ctx->pc = 0x1b3674u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)38 << 16));
    // 0x1b3678: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x1b3678u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x1b367c: 0x24635fb0  addiu       $v1, $v1, 0x5FB0
    ctx->pc = 0x1b367cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24496));
    // 0x1b3680: 0x42140  sll         $a0, $a0, 5
    ctx->pc = 0x1b3680u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x1b3684: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1b3684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b3688: 0x25ef5fb4  addiu       $t7, $t7, 0x5FB4
    ctx->pc = 0x1b3688u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24500));
    // 0x1b368c: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x1b368cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b3690: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1b3690u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1b3694: 0x25ce5fb8  addiu       $t6, $t6, 0x5FB8
    ctx->pc = 0x1b3694u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 24504));
    // 0x1b3698: 0x25ad5fbc  addiu       $t5, $t5, 0x5FBC
    ctx->pc = 0x1b3698u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 24508));
    // 0x1b369c: 0x258c5fc0  addiu       $t4, $t4, 0x5FC0
    ctx->pc = 0x1b369cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 24512));
    // 0x1b36a0: 0x256b5fc4  addiu       $t3, $t3, 0x5FC4
    ctx->pc = 0x1b36a0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 24516));
    // 0x1b36a4: 0x254a5fc8  addiu       $t2, $t2, 0x5FC8
    ctx->pc = 0x1b36a4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 24520));
    // 0x1b36a8: 0x25295fcc  addiu       $t1, $t1, 0x5FCC
    ctx->pc = 0x1b36a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 24524));
    // 0x1b36ac: 0x3c083f80  lui         $t0, 0x3F80
    ctx->pc = 0x1b36acu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)16256 << 16));
    // 0x1b36b0: 0x24e76050  addiu       $a3, $a3, 0x6050
    ctx->pc = 0x1b36b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 24656));
    // 0x1b36b4: 0x24c66054  addiu       $a2, $a2, 0x6054
    ctx->pc = 0x1b36b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24660));
    // 0x1b36b8: 0x24a56058  addiu       $a1, $a1, 0x6058
    ctx->pc = 0x1b36b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24664));
    // 0x1b36bc: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1b36bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1b36c0: 0x2463605c  addiu       $v1, $v1, 0x605C
    ctx->pc = 0x1b36c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24668));
    // 0x1b36c4: 0x8f909238  lw          $s0, -0x6DC8($gp)
    ctx->pc = 0x1b36c4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b36c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b36c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b36cc: 0x108140  sll         $s0, $s0, 5
    ctx->pc = 0x1b36ccu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b36d0: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x1b36d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x1b36d4: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1b36d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b36d8: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x1b36d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x1b36dc: 0x8f8f9238  lw          $t7, -0x6DC8($gp)
    ctx->pc = 0x1b36dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b36e0: 0xf7940  sll         $t7, $t7, 5
    ctx->pc = 0x1b36e0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 5));
    // 0x1b36e4: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1b36e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1b36e8: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x1b36e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b36ec: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x1b36ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x1b36f0: 0x8f8e9238  lw          $t6, -0x6DC8($gp)
    ctx->pc = 0x1b36f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b36f4: 0xe7140  sll         $t6, $t6, 5
    ctx->pc = 0x1b36f4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 5));
    // 0x1b36f8: 0x1ae6821  addu        $t5, $t5, $t6
    ctx->pc = 0x1b36f8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x1b36fc: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x1b36fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b3700: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x1b3700u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x1b3704: 0x8f8d9238  lw          $t5, -0x6DC8($gp)
    ctx->pc = 0x1b3704u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b3708: 0xd6940  sll         $t5, $t5, 5
    ctx->pc = 0x1b3708u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 5));
    // 0x1b370c: 0x18d6021  addu        $t4, $t4, $t5
    ctx->pc = 0x1b370cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x1b3710: 0xc5800000  lwc1        $f0, 0x0($t4)
    ctx->pc = 0x1b3710u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b3714: 0xe4400010  swc1        $f0, 0x10($v0)
    ctx->pc = 0x1b3714u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x1b3718: 0x8f8c9238  lw          $t4, -0x6DC8($gp)
    ctx->pc = 0x1b3718u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b371c: 0xc6140  sll         $t4, $t4, 5
    ctx->pc = 0x1b371cu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 5));
    // 0x1b3720: 0x16c5821  addu        $t3, $t3, $t4
    ctx->pc = 0x1b3720u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 12)));
    // 0x1b3724: 0xc5600000  lwc1        $f0, 0x0($t3)
    ctx->pc = 0x1b3724u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b3728: 0xe4400014  swc1        $f0, 0x14($v0)
    ctx->pc = 0x1b3728u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    // 0x1b372c: 0x8f8b9238  lw          $t3, -0x6DC8($gp)
    ctx->pc = 0x1b372cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b3730: 0xb5940  sll         $t3, $t3, 5
    ctx->pc = 0x1b3730u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 5));
    // 0x1b3734: 0x14b5021  addu        $t2, $t2, $t3
    ctx->pc = 0x1b3734u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
    // 0x1b3738: 0xc5400000  lwc1        $f0, 0x0($t2)
    ctx->pc = 0x1b3738u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b373c: 0xe4400018  swc1        $f0, 0x18($v0)
    ctx->pc = 0x1b373cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 24), bits); }
    // 0x1b3740: 0x8f8a9238  lw          $t2, -0x6DC8($gp)
    ctx->pc = 0x1b3740u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b3744: 0xa5140  sll         $t2, $t2, 5
    ctx->pc = 0x1b3744u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 5));
    // 0x1b3748: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x1b3748u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x1b374c: 0xc5200000  lwc1        $f0, 0x0($t1)
    ctx->pc = 0x1b374cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b3750: 0xe440001c  swc1        $f0, 0x1C($v0)
    ctx->pc = 0x1b3750u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 28), bits); }
    // 0x1b3754: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x1b3754u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
    // 0x1b3758: 0xac400024  sw          $zero, 0x24($v0)
    ctx->pc = 0x1b3758u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
    // 0x1b375c: 0xac400028  sw          $zero, 0x28($v0)
    ctx->pc = 0x1b375cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 0));
    // 0x1b3760: 0xac40002c  sw          $zero, 0x2C($v0)
    ctx->pc = 0x1b3760u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 0));
    // 0x1b3764: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x1b3764u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
    // 0x1b3768: 0xac400034  sw          $zero, 0x34($v0)
    ctx->pc = 0x1b3768u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 0));
    // 0x1b376c: 0xac400038  sw          $zero, 0x38($v0)
    ctx->pc = 0x1b376cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 0));
    // 0x1b3770: 0xac48003c  sw          $t0, 0x3C($v0)
    ctx->pc = 0x1b3770u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 8));
    // 0x1b3774: 0x8f889238  lw          $t0, -0x6DC8($gp)
    ctx->pc = 0x1b3774u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b3778: 0x84100  sll         $t0, $t0, 4
    ctx->pc = 0x1b3778u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x1b377c: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x1b377cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x1b3780: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x1b3780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b3784: 0xe4400040  swc1        $f0, 0x40($v0)
    ctx->pc = 0x1b3784u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 64), bits); }
    // 0x1b3788: 0x8f879238  lw          $a3, -0x6DC8($gp)
    ctx->pc = 0x1b3788u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b378c: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x1b378cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x1b3790: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x1b3790u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x1b3794: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x1b3794u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b3798: 0xe4400044  swc1        $f0, 0x44($v0)
    ctx->pc = 0x1b3798u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 68), bits); }
    // 0x1b379c: 0x8f869238  lw          $a2, -0x6DC8($gp)
    ctx->pc = 0x1b379cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b37a0: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x1b37a0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1b37a4: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x1b37a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1b37a8: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x1b37a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b37ac: 0xe4400048  swc1        $f0, 0x48($v0)
    ctx->pc = 0x1b37acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 72), bits); }
    // 0x1b37b0: 0x8f859238  lw          $a1, -0x6DC8($gp)
    ctx->pc = 0x1b37b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b37b4: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x1b37b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1b37b8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1b37b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b37bc: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1b37bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b37c0: 0xc047370  jal         func_11CDC0
    ctx->pc = 0x1B37C0u;
    SET_GPR_U32(ctx, 31, 0x1B37C8u);
    ctx->pc = 0x1B37C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B37C0u;
    // 0x1b37c4: 0xe440004c  swc1        $f0, 0x4C($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 76), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CDC0u, 0x1B37C0u, 0x1B37C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B37C8u;
label_1b37c8:
    // 0x1b37c8: 0x8f849238  lw          $a0, -0x6DC8($gp)
    ctx->pc = 0x1b37c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b37cc: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1b37ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1b37d0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b37d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b37d4: 0x24635f10  addiu       $v1, $v1, 0x5F10
    ctx->pc = 0x1b37d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24336));
    // 0x1b37d8: 0x24425f60  addiu       $v0, $v0, 0x5F60
    ctx->pc = 0x1b37d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24416));
    // 0x1b37dc: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1b37dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1b37e0: 0x42900  sll         $a1, $a0, 4
    ctx->pc = 0x1b37e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1b37e4: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x1b37e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b37e8: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x1b37e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1b37ec: 0xc047384  jal         func_11CE10
    ctx->pc = 0x1B37ECu;
    SET_GPR_U32(ctx, 31, 0x1B37F4u);
    ctx->pc = 0x1B37F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B37ECu;
    // 0x1b37f0: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE10u, 0x1B37ECu, 0x1B37F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B37F4u;
label_1b37f4:
    // 0x1b37f4: 0x8f859238  lw          $a1, -0x6DC8($gp)
    ctx->pc = 0x1b37f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b37f8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1b37f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b37fc: 0x10a2000a  beq         $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1B37FCu;
    {
        const bool branch_taken_0x1b37fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b37fc) {
            ctx->pc = 0x1B3828u;
            goto label_1b3828;
        }
    }
    ctx->pc = 0x1B3804u;
    // 0x1b3804: 0x8f839234  lw          $v1, -0x6DCC($gp)
    ctx->pc = 0x1b3804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939188)));
    // 0x1b3808: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b3808u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b380c: 0x24424fc0  addiu       $v0, $v0, 0x4FC0
    ctx->pc = 0x1b380cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20416));
    // 0x1b3810: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1b3810u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b3814: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b3814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b3818: 0xc06d92c  jal         func_1B64B0
    ctx->pc = 0x1B3818u;
    SET_GPR_U32(ctx, 31, 0x1B3820u);
    ctx->pc = 0x1B381Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3818u;
    // 0x1b381c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B64B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B64B0u, 0x1B3818u, 0x1B3820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3820u;
label_1b3820:
    // 0x1b3820: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1B3820u;
    {
        const bool branch_taken_0x1b3820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3820u;
        // 0x1b3824: 0x8f839234  lw          $v1, -0x6DCC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939188)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3820) {
            ctx->pc = 0x1B3844u;
            goto label_1b3844;
        }
    }
    ctx->pc = 0x1B3828u;
label_1b3828:
    // 0x1b3828: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1B3828u;
    SET_GPR_U32(ctx, 31, 0x1B3830u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1B3828u, 0x1B3830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3830u;
label_1b3830:
    // 0x1b3830: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x1b3830u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x1b3834: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b3834u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3838: 0xc06d92c  jal         func_1B64B0
    ctx->pc = 0x1B3838u;
    SET_GPR_U32(ctx, 31, 0x1B3840u);
    ctx->pc = 0x1B383Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3838u;
    // 0x1b383c: 0x24844e40  addiu       $a0, $a0, 0x4E40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B64B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B64B0u, 0x1B3838u, 0x1B3840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3840u;
label_1b3840:
    // 0x1b3840: 0x8f839234  lw          $v1, -0x6DCC($gp)
    ctx->pc = 0x1b3840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939188)));
label_1b3844:
    // 0x1b3844: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b3844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b3848: 0x24425770  addiu       $v0, $v0, 0x5770
    ctx->pc = 0x1b3848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22384));
    // 0x1b384c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1b384cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b3850: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b3850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b3854: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1b3854u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b3858: 0xc06c2f0  jal         func_1B0BC0
    ctx->pc = 0x1B3858u;
    SET_GPR_U32(ctx, 31, 0x1B3860u);
    ctx->pc = 0x1B385Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3858u;
    // 0x1b385c: 0x8f859238  lw          $a1, -0x6DC8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0BC0u, 0x1B3858u, 0x1B3860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3860u;
label_1b3860:
    // 0x1b3860: 0x8f839234  lw          $v1, -0x6DCC($gp)
    ctx->pc = 0x1b3860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939188)));
    // 0x1b3864: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b3864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b3868: 0x24425900  addiu       $v0, $v0, 0x5900
    ctx->pc = 0x1b3868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22784));
    // 0x1b386c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1b386cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b3870: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b3870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b3874: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1b3874u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b3878: 0xc06d7ac  jal         func_1B5EB0
    ctx->pc = 0x1B3878u;
    SET_GPR_U32(ctx, 31, 0x1B3880u);
    ctx->pc = 0x1B387Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3878u;
    // 0x1b387c: 0x8f859238  lw          $a1, -0x6DC8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5EB0u, 0x1B3878u, 0x1B3880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3880u;
label_1b3880:
    // 0x1b3880: 0x8f839234  lw          $v1, -0x6DCC($gp)
    ctx->pc = 0x1b3880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939188)));
    // 0x1b3884: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b3884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b3888: 0x24425380  addiu       $v0, $v0, 0x5380
    ctx->pc = 0x1b3888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21376));
    // 0x1b388c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1b388cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b3890: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b3890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b3894: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1b3894u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b3898: 0xc06c8c0  jal         func_1B2300
    ctx->pc = 0x1B3898u;
    SET_GPR_U32(ctx, 31, 0x1B38A0u);
    ctx->pc = 0x1B389Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3898u;
    // 0x1b389c: 0x8f859238  lw          $a1, -0x6DC8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B2300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2300u, 0x1B3898u, 0x1B38A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B38A0u;
label_1b38a0:
    // 0x1b38a0: 0xc06def8  jal         func_1B7BE0
    ctx->pc = 0x1B38A0u;
    SET_GPR_U32(ctx, 31, 0x1B38A8u);
    ctx->pc = 0x1B38A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B38A0u;
    // 0x1b38a4: 0x8f84923c  lw          $a0, -0x6DC4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939196)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7BE0u, 0x1B38A0u, 0x1B38A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B38A8u;
label_1b38a8:
    // 0x1b38a8: 0xc06cad0  jal         func_1B2B40
    ctx->pc = 0x1B38A8u;
    SET_GPR_U32(ctx, 31, 0x1B38B0u);
    ctx->pc = 0x1B2B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2B40u, 0x1B38A8u, 0x1B38B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B38B0u;
label_1b38b0:
    // 0x1b38b0: 0x1000009c  b           . + 4 + (0x9C << 2)
    ctx->pc = 0x1B38B0u;
    {
        const bool branch_taken_0x1b38b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b38b0) {
            ctx->pc = 0x1B3B24u;
            goto label_1b3b24;
        }
    }
    ctx->pc = 0x1B38B8u;
label_1b38b8:
    // 0x1b38b8: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x1b38b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x1b38bc: 0x24425e10  addiu       $v0, $v0, 0x5E10
    ctx->pc = 0x1b38bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24080));
    // 0x1b38c0: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x1b38c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b38c4: 0xde250000  ld          $a1, 0x0($s1)
    ctx->pc = 0x1b38c4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1b38c8: 0xc046754  jal         func_119D50
    ctx->pc = 0x1B38C8u;
    SET_GPR_U32(ctx, 31, 0x1B38D0u);
    ctx->pc = 0x1B38CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B38C8u;
    // 0x1b38cc: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119D50u, 0x1B38C8u, 0x1B38D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B38D0u;
label_1b38d0:
    // 0x1b38d0: 0xde250000  ld          $a1, 0x0($s1)
    ctx->pc = 0x1b38d0u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1b38d4: 0xc046754  jal         func_119D50
    ctx->pc = 0x1B38D4u;
    SET_GPR_U32(ctx, 31, 0x1B38DCu);
    ctx->pc = 0x1B38D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B38D4u;
    // 0x1b38d8: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119D50u, 0x1B38D4u, 0x1B38DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B38DCu;
label_1b38dc:
    // 0x1b38dc: 0xde250000  ld          $a1, 0x0($s1)
    ctx->pc = 0x1b38dcu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1b38e0: 0xc046754  jal         func_119D50
    ctx->pc = 0x1B38E0u;
    SET_GPR_U32(ctx, 31, 0x1B38E8u);
    ctx->pc = 0x1B38E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B38E0u;
    // 0x1b38e4: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119D50u, 0x1B38E0u, 0x1B38E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B38E8u;
label_1b38e8:
    // 0x1b38e8: 0xde250000  ld          $a1, 0x0($s1)
    ctx->pc = 0x1b38e8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1b38ec: 0xc046754  jal         func_119D50
    ctx->pc = 0x1B38ECu;
    SET_GPR_U32(ctx, 31, 0x1B38F4u);
    ctx->pc = 0x1B38F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B38ECu;
    // 0x1b38f0: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119D50u, 0x1B38ECu, 0x1B38F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B38F4u;
label_1b38f4:
    // 0x1b38f4: 0xc06ca7c  jal         func_1B29F0
    ctx->pc = 0x1B38F4u;
    SET_GPR_U32(ctx, 31, 0x1B38FCu);
    ctx->pc = 0x1B29F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B29F0u, 0x1B38F4u, 0x1B38FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B38FCu;
label_1b38fc:
    // 0x1b38fc: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1b38fcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x1b3900: 0xc0466a4  jal         func_119A90
    ctx->pc = 0x1B3900u;
    SET_GPR_U32(ctx, 31, 0x1B3908u);
    ctx->pc = 0x1B3904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3900u;
    // 0x1b3904: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A90u, 0x1B3900u, 0x1B3908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3908u;
label_1b3908:
    // 0x1b3908: 0xc06ca7c  jal         func_1B29F0
    ctx->pc = 0x1B3908u;
    SET_GPR_U32(ctx, 31, 0x1B3910u);
    ctx->pc = 0x1B29F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B29F0u, 0x1B3908u, 0x1B3910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3910u;
label_1b3910:
    // 0x1b3910: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1b3910u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x1b3914: 0xc0466a4  jal         func_119A90
    ctx->pc = 0x1B3914u;
    SET_GPR_U32(ctx, 31, 0x1B391Cu);
    ctx->pc = 0x1B3918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3914u;
    // 0x1b3918: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A90u, 0x1B3914u, 0x1B391Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B391Cu;
label_1b391c:
    // 0x1b391c: 0xc06ca7c  jal         func_1B29F0
    ctx->pc = 0x1B391Cu;
    SET_GPR_U32(ctx, 31, 0x1B3924u);
    ctx->pc = 0x1B29F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B29F0u, 0x1B391Cu, 0x1B3924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3924u;
label_1b3924:
    // 0x1b3924: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1b3924u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x1b3928: 0xc0466a4  jal         func_119A90
    ctx->pc = 0x1B3928u;
    SET_GPR_U32(ctx, 31, 0x1B3930u);
    ctx->pc = 0x1B392Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3928u;
    // 0x1b392c: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A90u, 0x1B3928u, 0x1B3930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3930u;
label_1b3930:
    // 0x1b3930: 0xc06ca7c  jal         func_1B29F0
    ctx->pc = 0x1B3930u;
    SET_GPR_U32(ctx, 31, 0x1B3938u);
    ctx->pc = 0x1B29F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B29F0u, 0x1B3930u, 0x1B3938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3938u;
label_1b3938:
    // 0x1b3938: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1b3938u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x1b393c: 0xc0466a4  jal         func_119A90
    ctx->pc = 0x1B393Cu;
    SET_GPR_U32(ctx, 31, 0x1B3944u);
    ctx->pc = 0x1B3940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B393Cu;
    // 0x1b3940: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A90u, 0x1B393Cu, 0x1B3944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3944u;
label_1b3944:
    // 0x1b3944: 0xc047380  jal         func_11CE00
    ctx->pc = 0x1B3944u;
    SET_GPR_U32(ctx, 31, 0x1B394Cu);
    ctx->pc = 0x11CE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE00u, 0x1B3944u, 0x1B394Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B394Cu;
label_1b394c:
    // 0x1b394c: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x1b394cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x1b3950: 0x103140  sll         $a2, $s0, 5
    ctx->pc = 0x1b3950u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b3954: 0x24845b10  addiu       $a0, $a0, 0x5B10
    ctx->pc = 0x1b3954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23312));
    // 0x1b3958: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1b3958u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1b395c: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x1b395cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1b3960: 0x24635b14  addiu       $v1, $v1, 0x5B14
    ctx->pc = 0x1b3960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23316));
    // 0x1b3964: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x1b3964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b3968: 0x662821  addu        $a1, $v1, $a2
    ctx->pc = 0x1b3968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1b396c: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1b396cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1b3970: 0x108100  sll         $s0, $s0, 4
    ctx->pc = 0x1b3970u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1b3974: 0x24635b18  addiu       $v1, $v1, 0x5B18
    ctx->pc = 0x1b3974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23320));
    // 0x1b3978: 0x3c093f80  lui         $t1, 0x3F80
    ctx->pc = 0x1b3978u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)16256 << 16));
    // 0x1b397c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1b397cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1b3980: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1b3980u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1b3984: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x1b3984u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x1b3988: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x1b3988u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b398c: 0x24845b1c  addiu       $a0, $a0, 0x5B1C
    ctx->pc = 0x1b398cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23324));
    // 0x1b3990: 0x867021  addu        $t6, $a0, $a2
    ctx->pc = 0x1b3990u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1b3994: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x1b3994u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x1b3998: 0x24845b20  addiu       $a0, $a0, 0x5B20
    ctx->pc = 0x1b3998u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23328));
    // 0x1b399c: 0x866821  addu        $t5, $a0, $a2
    ctx->pc = 0x1b399cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1b39a0: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x1b39a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x1b39a4: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x1b39a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x1b39a8: 0x24845b24  addiu       $a0, $a0, 0x5B24
    ctx->pc = 0x1b39a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23332));
    // 0x1b39ac: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1b39acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b39b0: 0x866021  addu        $t4, $a0, $a2
    ctx->pc = 0x1b39b0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1b39b4: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x1b39b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x1b39b8: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x1b39b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x1b39bc: 0x24845b28  addiu       $a0, $a0, 0x5B28
    ctx->pc = 0x1b39bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23336));
    // 0x1b39c0: 0x24a55d10  addiu       $a1, $a1, 0x5D10
    ctx->pc = 0x1b39c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23824));
    // 0x1b39c4: 0x865821  addu        $t3, $a0, $a2
    ctx->pc = 0x1b39c4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1b39c8: 0xb04021  addu        $t0, $a1, $s0
    ctx->pc = 0x1b39c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x1b39cc: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x1b39ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x1b39d0: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x1b39d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x1b39d4: 0x24845b2c  addiu       $a0, $a0, 0x5B2C
    ctx->pc = 0x1b39d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23340));
    // 0x1b39d8: 0x24a55d18  addiu       $a1, $a1, 0x5D18
    ctx->pc = 0x1b39d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23832));
    // 0x1b39dc: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x1b39dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x1b39e0: 0x865021  addu        $t2, $a0, $a2
    ctx->pc = 0x1b39e0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1b39e4: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x1b39e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b39e8: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x1b39e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x1b39ec: 0x24845d14  addiu       $a0, $a0, 0x5D14
    ctx->pc = 0x1b39ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23828));
    // 0x1b39f0: 0xb03021  addu        $a2, $a1, $s0
    ctx->pc = 0x1b39f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x1b39f4: 0x903821  addu        $a3, $a0, $s0
    ctx->pc = 0x1b39f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x1b39f8: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x1b39f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x1b39fc: 0x24845d1c  addiu       $a0, $a0, 0x5D1C
    ctx->pc = 0x1b39fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23836));
    // 0x1b3a00: 0x902821  addu        $a1, $a0, $s0
    ctx->pc = 0x1b3a00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x1b3a04: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x1b3a04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x1b3a08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b3a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3a0c: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x1b3a0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b3a10: 0xe4400010  swc1        $f0, 0x10($v0)
    ctx->pc = 0x1b3a10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x1b3a14: 0xc5800000  lwc1        $f0, 0x0($t4)
    ctx->pc = 0x1b3a14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b3a18: 0xe4400014  swc1        $f0, 0x14($v0)
    ctx->pc = 0x1b3a18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    // 0x1b3a1c: 0xc5600000  lwc1        $f0, 0x0($t3)
    ctx->pc = 0x1b3a1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b3a20: 0xe4400018  swc1        $f0, 0x18($v0)
    ctx->pc = 0x1b3a20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 24), bits); }
    // 0x1b3a24: 0xc5400000  lwc1        $f0, 0x0($t2)
    ctx->pc = 0x1b3a24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b3a28: 0xe440001c  swc1        $f0, 0x1C($v0)
    ctx->pc = 0x1b3a28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 28), bits); }
    // 0x1b3a2c: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x1b3a2cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
    // 0x1b3a30: 0xac400024  sw          $zero, 0x24($v0)
    ctx->pc = 0x1b3a30u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
    // 0x1b3a34: 0xac400028  sw          $zero, 0x28($v0)
    ctx->pc = 0x1b3a34u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 0));
    // 0x1b3a38: 0xac40002c  sw          $zero, 0x2C($v0)
    ctx->pc = 0x1b3a38u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 0));
    // 0x1b3a3c: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x1b3a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
    // 0x1b3a40: 0xac400034  sw          $zero, 0x34($v0)
    ctx->pc = 0x1b3a40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 0));
    // 0x1b3a44: 0xac400038  sw          $zero, 0x38($v0)
    ctx->pc = 0x1b3a44u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 0));
    // 0x1b3a48: 0xac49003c  sw          $t1, 0x3C($v0)
    ctx->pc = 0x1b3a48u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 9));
    // 0x1b3a4c: 0xc5000000  lwc1        $f0, 0x0($t0)
    ctx->pc = 0x1b3a4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b3a50: 0xe4400040  swc1        $f0, 0x40($v0)
    ctx->pc = 0x1b3a50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 64), bits); }
    // 0x1b3a54: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x1b3a54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b3a58: 0xe4400044  swc1        $f0, 0x44($v0)
    ctx->pc = 0x1b3a58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 68), bits); }
    // 0x1b3a5c: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x1b3a5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b3a60: 0xe4400048  swc1        $f0, 0x48($v0)
    ctx->pc = 0x1b3a60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 72), bits); }
    // 0x1b3a64: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x1b3a64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b3a68: 0xc047370  jal         func_11CDC0
    ctx->pc = 0x1B3A68u;
    SET_GPR_U32(ctx, 31, 0x1B3A70u);
    ctx->pc = 0x1B3A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3A68u;
    // 0x1b3a6c: 0xe440004c  swc1        $f0, 0x4C($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 76), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CDC0u, 0x1B3A68u, 0x1B3A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3A70u;
label_1b3a70:
    // 0x1b3a70: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1b3a70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1b3a74: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b3a74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b3a78: 0x24635910  addiu       $v1, $v1, 0x5910
    ctx->pc = 0x1b3a78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22800));
    // 0x1b3a7c: 0x24425a10  addiu       $v0, $v0, 0x5A10
    ctx->pc = 0x1b3a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23056));
    // 0x1b3a80: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x1b3a80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1b3a84: 0x502821  addu        $a1, $v0, $s0
    ctx->pc = 0x1b3a84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1b3a88: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1b3a88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1b3a8c: 0xc047384  jal         func_11CE10
    ctx->pc = 0x1B3A8Cu;
    SET_GPR_U32(ctx, 31, 0x1B3A94u);
    ctx->pc = 0x1B3A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3A8Cu;
    // 0x1b3a90: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE10u, 0x1B3A8Cu, 0x1B3A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3A94u;
label_1b3a94:
    // 0x1b3a94: 0x8f839234  lw          $v1, -0x6DCC($gp)
    ctx->pc = 0x1b3a94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939188)));
    // 0x1b3a98: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b3a98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b3a9c: 0x24424fc0  addiu       $v0, $v0, 0x4FC0
    ctx->pc = 0x1b3a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20416));
    // 0x1b3aa0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1b3aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b3aa4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b3aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b3aa8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1b3aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b3aac: 0xc06d92c  jal         func_1B64B0
    ctx->pc = 0x1B3AACu;
    SET_GPR_U32(ctx, 31, 0x1B3AB4u);
    ctx->pc = 0x1B3AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3AACu;
    // 0x1b3ab0: 0x8f859238  lw          $a1, -0x6DC8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B64B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B64B0u, 0x1B3AACu, 0x1B3AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3AB4u;
label_1b3ab4:
    // 0x1b3ab4: 0x8f839234  lw          $v1, -0x6DCC($gp)
    ctx->pc = 0x1b3ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939188)));
    // 0x1b3ab8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b3ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b3abc: 0x24425770  addiu       $v0, $v0, 0x5770
    ctx->pc = 0x1b3abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22384));
    // 0x1b3ac0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1b3ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b3ac4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b3ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b3ac8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1b3ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b3acc: 0xc06c2f0  jal         func_1B0BC0
    ctx->pc = 0x1B3ACCu;
    SET_GPR_U32(ctx, 31, 0x1B3AD4u);
    ctx->pc = 0x1B3AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3ACCu;
    // 0x1b3ad0: 0x8f859238  lw          $a1, -0x6DC8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0BC0u, 0x1B3ACCu, 0x1B3AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3AD4u;
label_1b3ad4:
    // 0x1b3ad4: 0x8f839234  lw          $v1, -0x6DCC($gp)
    ctx->pc = 0x1b3ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939188)));
    // 0x1b3ad8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b3ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b3adc: 0x24425900  addiu       $v0, $v0, 0x5900
    ctx->pc = 0x1b3adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22784));
    // 0x1b3ae0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1b3ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b3ae4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b3ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b3ae8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1b3ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b3aec: 0xc06d7ac  jal         func_1B5EB0
    ctx->pc = 0x1B3AECu;
    SET_GPR_U32(ctx, 31, 0x1B3AF4u);
    ctx->pc = 0x1B3AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3AECu;
    // 0x1b3af0: 0x8f859238  lw          $a1, -0x6DC8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5EB0u, 0x1B3AECu, 0x1B3AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3AF4u;
label_1b3af4:
    // 0x1b3af4: 0x8f839234  lw          $v1, -0x6DCC($gp)
    ctx->pc = 0x1b3af4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939188)));
    // 0x1b3af8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b3af8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b3afc: 0x24425380  addiu       $v0, $v0, 0x5380
    ctx->pc = 0x1b3afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21376));
    // 0x1b3b00: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1b3b00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b3b04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b3b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b3b08: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1b3b08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b3b0c: 0xc06c8c0  jal         func_1B2300
    ctx->pc = 0x1B3B0Cu;
    SET_GPR_U32(ctx, 31, 0x1B3B14u);
    ctx->pc = 0x1B3B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3B0Cu;
    // 0x1b3b10: 0x8f859238  lw          $a1, -0x6DC8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B2300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2300u, 0x1B3B0Cu, 0x1B3B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3B14u;
label_1b3b14:
    // 0x1b3b14: 0xc06def8  jal         func_1B7BE0
    ctx->pc = 0x1B3B14u;
    SET_GPR_U32(ctx, 31, 0x1B3B1Cu);
    ctx->pc = 0x1B3B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3B14u;
    // 0x1b3b18: 0x8f84923c  lw          $a0, -0x6DC4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939196)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7BE0u, 0x1B3B14u, 0x1B3B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3B1Cu;
label_1b3b1c:
    // 0x1b3b1c: 0xc06cad0  jal         func_1B2B40
    ctx->pc = 0x1B3B1Cu;
    SET_GPR_U32(ctx, 31, 0x1B3B24u);
    ctx->pc = 0x1B2B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2B40u, 0x1B3B1Cu, 0x1B3B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3B24u;
label_1b3b24:
    // 0x1b3b24: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b3b24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1b3b28:
    // 0x1b3b28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b3b28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b3b2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b3b2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b3b30: 0x3e00008  jr          $ra
    ctx->pc = 0x1B3B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B3B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3B30u;
        // 0x1b3b34: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3B30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B3B38u;
    // 0x1b3b38: 0x0  nop
    ctx->pc = 0x1b3b38u;
    // NOP
    // 0x1b3b3c: 0x0  nop
    ctx->pc = 0x1b3b3cu;
    // NOP
    ctx->pc = 0x1b3b40u;
}
