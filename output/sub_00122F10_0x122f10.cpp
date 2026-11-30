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

// Function: sub_00122F10
// Address: 0x122f10 - 0x123080
void sub_00122F10_0x122f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00122F10_0x122f10");
#endif

    switch (ctx->pc) {
        case 0x122f64u: goto label_122f64;
        case 0x122f8cu: goto label_122f8c;
        case 0x122fe4u: goto label_122fe4;
        case 0x122ff0u: goto label_122ff0;
        case 0x122ff8u: goto label_122ff8;
        case 0x123018u: goto label_123018;
        case 0x123024u: goto label_123024;
        case 0x12302cu: goto label_12302c;
        case 0x12304cu: goto label_12304c;
        case 0x123058u: goto label_123058;
        case 0x123060u: goto label_123060;
        case 0x123068u: goto label_123068;
        default: break;
    }

    ctx->pc = 0x122f10u;

    // 0x122f10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x122f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x122f14: 0x3403fa74  ori         $v1, $zero, 0xFA74
    ctx->pc = 0x122f14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64116);
    // 0x122f18: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x122f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x122f1c: 0x3402fa88  ori         $v0, $zero, 0xFA88
    ctx->pc = 0x122f1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64136);
    // 0x122f20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x122f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x122f24: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x122f24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x122f28: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x122f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x122f2c: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x122f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x122f30: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x122f30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122f34: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x122f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x122f38: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x122f38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x122f3c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x122f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x122f40: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x122f40u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x122f44: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x122f44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x122f48: 0x14620039  bne         $v1, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x122F48u;
    {
        const bool branch_taken_0x122f48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x122F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122F48u;
        // 0x122f4c: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122f48) {
            ctx->pc = 0x123030u;
            goto label_123030;
        }
    }
    ctx->pc = 0x122F50u;
    // 0x122f50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x122f50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122f54: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x122f54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x122f58: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x122f58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x122f5c: 0xc054060  jal         func_150180
    ctx->pc = 0x122F5Cu;
    SET_GPR_U32(ctx, 31, 0x122F64u);
    ctx->pc = 0x122F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122F5Cu;
    // 0x122f60: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x122F5Cu, 0x122F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122F64u;
label_122f64:
    // 0x122f64: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x122F64u;
    {
        const bool branch_taken_0x122f64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x122F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122F64u;
        // 0x122f68: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122f64) {
            ctx->pc = 0x12302Cu;
            goto label_12302c;
        }
    }
    ctx->pc = 0x122F6Cu;
    // 0x122f6c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x122f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x122f70: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122f70u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122f74: 0x8c23fa84  lw          $v1, -0x57C($at)
    ctx->pc = 0x122f74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965892)));
    // 0x122f78: 0x1462001f  bne         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x122F78u;
    {
        const bool branch_taken_0x122f78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x122F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122F78u;
        // 0x122f7c: 0x3402fa9d  ori         $v0, $zero, 0xFA9D (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64157);
        ctx->in_delay_slot = false;
        if (branch_taken_0x122f78) {
            ctx->pc = 0x122FF8u;
            goto label_122ff8;
        }
    }
    ctx->pc = 0x122F80u;
    // 0x122f80: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x122f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x122f84: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x122F84u;
    SET_GPR_U32(ctx, 31, 0x122F8Cu);
    ctx->pc = 0x122F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122F84u;
    // 0x122f88: 0x80510000  lb          $s1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x122F84u, 0x122F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122F8Cu;
label_122f8c:
    // 0x122f8c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x122f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x122f90: 0x222082a  slt         $at, $s1, $v0
    ctx->pc = 0x122f90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x122f94: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x122F94u;
    {
        const bool branch_taken_0x122f94 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x122F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122F94u;
        // 0x122f98: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122f94) {
            ctx->pc = 0x122FFCu;
            goto label_122ffc;
        }
    }
    ctx->pc = 0x122F9Cu;
    // 0x122f9c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122f9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x122fa0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x122fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x122fa4: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122fa4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122fa8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x122fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x122fac: 0x8026fa9d  lb          $a2, -0x563($at)
    ctx->pc = 0x122facu;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294965917)));
    // 0x122fb0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x122fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x122fb4: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x122fb4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x122fb8: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122fb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x122fbc: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x122fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x122fc0: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122fc0u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122fc4: 0xa026fa9d  sb          $a2, -0x563($at)
    ctx->pc = 0x122fc4u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294965917), (uint8_t)GPR_U32(ctx, 6));
    // 0x122fc8: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122fc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x122fcc: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122fccu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122fd0: 0xac23fa88  sw          $v1, -0x578($at)
    ctx->pc = 0x122fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965896), GPR_U32(ctx, 3));
    // 0x122fd4: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122fd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x122fd8: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122fd8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122fdc: 0xc051008  jal         func_144020
    ctx->pc = 0x122FDCu;
    SET_GPR_U32(ctx, 31, 0x122FE4u);
    ctx->pc = 0x122FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122FDCu;
    // 0x122fe0: 0xa022fa9e  sb          $v0, -0x562($at) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294965918), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x122FDCu, 0x122FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122FE4u;
label_122fe4:
    // 0x122fe4: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x122fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x122fe8: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x122FE8u;
    SET_GPR_U32(ctx, 31, 0x122FF0u);
    ctx->pc = 0x122FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122FE8u;
    // 0x122fec: 0x24843430  addiu       $a0, $a0, 0x3430 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x122FE8u, 0x122FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122FF0u;
label_122ff0:
    // 0x122ff0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x122FF0u;
    {
        const bool branch_taken_0x122ff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x122ff0) {
            ctx->pc = 0x123024u;
            goto label_123024;
        }
    }
    ctx->pc = 0x122FF8u;
label_122ff8:
    // 0x122ff8: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122ff8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
label_122ffc:
    // 0x122ffc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x122ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x123000: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x123000u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x123004: 0xac22fa88  sw          $v0, -0x578($at)
    ctx->pc = 0x123004u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965896), GPR_U32(ctx, 2));
    // 0x123008: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x123008u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x12300c: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x12300cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x123010: 0xc04f67c  jal         func_13D9F0
    ctx->pc = 0x123010u;
    SET_GPR_U32(ctx, 31, 0x123018u);
    ctx->pc = 0x123014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123010u;
    // 0x123014: 0xac20fa50  sw          $zero, -0x5B0($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965840), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D9F0u, 0x123010u, 0x123018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123018u;
label_123018:
    // 0x123018: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x123018u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x12301c: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x12301Cu;
    SET_GPR_U32(ctx, 31, 0x123024u);
    ctx->pc = 0x123020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12301Cu;
    // 0x123020: 0x24843080  addiu       $a0, $a0, 0x3080 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x12301Cu, 0x123024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123024u;
label_123024:
    // 0x123024: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x123024u;
    {
        const bool branch_taken_0x123024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123024u;
        // 0x123028: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123024) {
            ctx->pc = 0x12306Cu;
            goto label_12306c;
        }
    }
    ctx->pc = 0x12302Cu;
label_12302c:
    // 0x12302c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x12302cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
label_123030:
    // 0x123030: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x123030u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x123034: 0x8c22fa74  lw          $v0, -0x58C($at)
    ctx->pc = 0x123034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965876)));
    // 0x123038: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x123038u;
    {
        const bool branch_taken_0x123038 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12303Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123038u;
        // 0x12303c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123038) {
            ctx->pc = 0x123060u;
            goto label_123060;
        }
    }
    ctx->pc = 0x123040u;
    // 0x123040: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x123040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x123044: 0xc051008  jal         func_144020
    ctx->pc = 0x123044u;
    SET_GPR_U32(ctx, 31, 0x12304Cu);
    ctx->pc = 0x123048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123044u;
    // 0x123048: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x123044u, 0x12304Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12304Cu;
label_12304c:
    // 0x12304c: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x12304cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x123050: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x123050u;
    SET_GPR_U32(ctx, 31, 0x123058u);
    ctx->pc = 0x123054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123050u;
    // 0x123054: 0x24843430  addiu       $a0, $a0, 0x3430 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x123050u, 0x123058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123058u;
label_123058:
    // 0x123058: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x123058u;
    {
        const bool branch_taken_0x123058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x123058) {
            ctx->pc = 0x123068u;
            goto label_123068;
        }
    }
    ctx->pc = 0x123060u;
label_123060:
    // 0x123060: 0xc0480f4  jal         func_1203D0
    ctx->pc = 0x123060u;
    SET_GPR_U32(ctx, 31, 0x123068u);
    ctx->pc = 0x1203D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1203D0u, 0x123060u, 0x123068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123068u;
label_123068:
    // 0x123068: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x123068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_12306c:
    // 0x12306c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12306cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x123070: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x123070u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x123074: 0x3e00008  jr          $ra
    ctx->pc = 0x123074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123074u;
        // 0x123078: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12307Cu;
    // 0x12307c: 0x0  nop
    ctx->pc = 0x12307cu;
    // NOP
    ctx->pc = 0x123080u;
}
