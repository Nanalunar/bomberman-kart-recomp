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

// Function: sub_00122C90
// Address: 0x122c90 - 0x122f10
void sub_00122C90_0x122c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00122C90_0x122c90");
#endif

    switch (ctx->pc) {
        case 0x122cd8u: goto label_122cd8;
        case 0x122ce0u: goto label_122ce0;
        case 0x122ce8u: goto label_122ce8;
        case 0x122cf0u: goto label_122cf0;
        case 0x122d1cu: goto label_122d1c;
        case 0x122d44u: goto label_122d44;
        case 0x122d9cu: goto label_122d9c;
        case 0x122da8u: goto label_122da8;
        case 0x122db0u: goto label_122db0;
        case 0x122dd0u: goto label_122dd0;
        case 0x122ddcu: goto label_122ddc;
        case 0x122de4u: goto label_122de4;
        case 0x122e10u: goto label_122e10;
        case 0x122e30u: goto label_122e30;
        case 0x122e38u: goto label_122e38;
        case 0x122e48u: goto label_122e48;
        case 0x122e74u: goto label_122e74;
        case 0x122e80u: goto label_122e80;
        case 0x122e88u: goto label_122e88;
        case 0x122ebcu: goto label_122ebc;
        case 0x122ec4u: goto label_122ec4;
        case 0x122ed8u: goto label_122ed8;
        case 0x122ee4u: goto label_122ee4;
        case 0x122ef0u: goto label_122ef0;
        default: break;
    }

    ctx->pc = 0x122c90u;

    // 0x122c90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x122c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x122c94: 0x3403fa84  ori         $v1, $zero, 0xFA84
    ctx->pc = 0x122c94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64132);
    // 0x122c98: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x122c98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x122c9c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x122c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x122ca0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x122ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x122ca4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x122ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x122ca8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x122ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x122cac: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x122cacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x122cb0: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x122CB0u;
    {
        const bool branch_taken_0x122cb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x122CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122CB0u;
        // 0x122cb4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122cb0) {
            ctx->pc = 0x122CD0u;
            goto label_122cd0;
        }
    }
    ctx->pc = 0x122CB8u;
    // 0x122cb8: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122cb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x122cbc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x122cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x122cc0: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122cc0u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122cc4: 0x8c23fa88  lw          $v1, -0x578($at)
    ctx->pc = 0x122cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965896)));
    // 0x122cc8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x122CC8u;
    {
        const bool branch_taken_0x122cc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x122CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122CC8u;
        // 0x122ccc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122cc8) {
            ctx->pc = 0x122CE0u;
            goto label_122ce0;
        }
    }
    ctx->pc = 0x122CD0u;
label_122cd0:
    // 0x122cd0: 0xc053ce8  jal         func_14F3A0
    ctx->pc = 0x122CD0u;
    SET_GPR_U32(ctx, 31, 0x122CD8u);
    ctx->pc = 0x14F3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3A0u, 0x122CD0u, 0x122CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122CD8u;
label_122cd8:
    // 0x122cd8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x122CD8u;
    {
        const bool branch_taken_0x122cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x122cd8) {
            ctx->pc = 0x122CE8u;
            goto label_122ce8;
        }
    }
    ctx->pc = 0x122CE0u;
label_122ce0:
    // 0x122ce0: 0xc0538b8  jal         func_14E2E0
    ctx->pc = 0x122CE0u;
    SET_GPR_U32(ctx, 31, 0x122CE8u);
    ctx->pc = 0x122CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122CE0u;
    // 0x122ce4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E2E0u, 0x122CE0u, 0x122CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122CE8u;
label_122ce8:
    // 0x122ce8: 0xc050098  jal         func_140260
    ctx->pc = 0x122CE8u;
    SET_GPR_U32(ctx, 31, 0x122CF0u);
    ctx->pc = 0x140260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140260u, 0x122CE8u, 0x122CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122CF0u;
label_122cf0:
    // 0x122cf0: 0x1440003d  bnez        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x122CF0u;
    {
        const bool branch_taken_0x122cf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x122CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122CF0u;
        // 0x122cf4: 0x3403fa9c  ori         $v1, $zero, 0xFA9C (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64156);
        ctx->in_delay_slot = false;
        if (branch_taken_0x122cf0) {
            ctx->pc = 0x122DE8u;
            goto label_122de8;
        }
    }
    ctx->pc = 0x122CF8u;
    // 0x122cf8: 0x3403fa88  ori         $v1, $zero, 0xFA88
    ctx->pc = 0x122cf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64136);
    // 0x122cfc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x122cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x122d00: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x122d00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x122d04: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x122d04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x122d08: 0x14620036  bne         $v1, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x122D08u;
    {
        const bool branch_taken_0x122d08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x122D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122D08u;
        // 0x122d0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122d08) {
            ctx->pc = 0x122DE4u;
            goto label_122de4;
        }
    }
    ctx->pc = 0x122D10u;
    // 0x122d10: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x122d10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x122d14: 0xc053f30  jal         func_14FCC0
    ctx->pc = 0x122D14u;
    SET_GPR_U32(ctx, 31, 0x122D1Cu);
    ctx->pc = 0x122D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122D14u;
    // 0x122d18: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14FCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FCC0u, 0x122D14u, 0x122D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122D1Cu;
label_122d1c:
    // 0x122d1c: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x122D1Cu;
    {
        const bool branch_taken_0x122d1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x122D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122D1Cu;
        // 0x122d20: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122d1c) {
            ctx->pc = 0x122DE4u;
            goto label_122de4;
        }
    }
    ctx->pc = 0x122D24u;
    // 0x122d24: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x122d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x122d28: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122d28u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122d2c: 0x8c23fa84  lw          $v1, -0x57C($at)
    ctx->pc = 0x122d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965892)));
    // 0x122d30: 0x1462001f  bne         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x122D30u;
    {
        const bool branch_taken_0x122d30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x122D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122D30u;
        // 0x122d34: 0x3402fa9d  ori         $v0, $zero, 0xFA9D (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64157);
        ctx->in_delay_slot = false;
        if (branch_taken_0x122d30) {
            ctx->pc = 0x122DB0u;
            goto label_122db0;
        }
    }
    ctx->pc = 0x122D38u;
    // 0x122d38: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x122d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x122d3c: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x122D3Cu;
    SET_GPR_U32(ctx, 31, 0x122D44u);
    ctx->pc = 0x122D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122D3Cu;
    // 0x122d40: 0x80510000  lb          $s1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x122D3Cu, 0x122D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122D44u;
label_122d44:
    // 0x122d44: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x122d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x122d48: 0x222082a  slt         $at, $s1, $v0
    ctx->pc = 0x122d48u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x122d4c: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x122D4Cu;
    {
        const bool branch_taken_0x122d4c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x122D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122D4Cu;
        // 0x122d50: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122d4c) {
            ctx->pc = 0x122DB4u;
            goto label_122db4;
        }
    }
    ctx->pc = 0x122D54u;
    // 0x122d54: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122d54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x122d58: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x122d58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x122d5c: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122d5cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122d60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x122d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x122d64: 0x8026fa9d  lb          $a2, -0x563($at)
    ctx->pc = 0x122d64u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294965917)));
    // 0x122d68: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x122d68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x122d6c: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x122d6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x122d70: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122d70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x122d74: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x122d74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x122d78: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122d78u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122d7c: 0xa026fa9d  sb          $a2, -0x563($at)
    ctx->pc = 0x122d7cu;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294965917), (uint8_t)GPR_U32(ctx, 6));
    // 0x122d80: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122d80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x122d84: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122d84u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122d88: 0xac23fa88  sw          $v1, -0x578($at)
    ctx->pc = 0x122d88u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965896), GPR_U32(ctx, 3));
    // 0x122d8c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122d8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x122d90: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122d90u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122d94: 0xc051008  jal         func_144020
    ctx->pc = 0x122D94u;
    SET_GPR_U32(ctx, 31, 0x122D9Cu);
    ctx->pc = 0x122D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122D94u;
    // 0x122d98: 0xa022fa9e  sb          $v0, -0x562($at) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294965918), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x122D94u, 0x122D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122D9Cu;
label_122d9c:
    // 0x122d9c: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x122d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x122da0: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x122DA0u;
    SET_GPR_U32(ctx, 31, 0x122DA8u);
    ctx->pc = 0x122DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122DA0u;
    // 0x122da4: 0x24843430  addiu       $a0, $a0, 0x3430 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x122DA0u, 0x122DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122DA8u;
label_122da8:
    // 0x122da8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x122DA8u;
    {
        const bool branch_taken_0x122da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x122da8) {
            ctx->pc = 0x122DDCu;
            goto label_122ddc;
        }
    }
    ctx->pc = 0x122DB0u;
label_122db0:
    // 0x122db0: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122db0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
label_122db4:
    // 0x122db4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x122db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x122db8: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122db8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122dbc: 0xac22fa88  sw          $v0, -0x578($at)
    ctx->pc = 0x122dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965896), GPR_U32(ctx, 2));
    // 0x122dc0: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122dc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x122dc4: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122dc4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122dc8: 0xc04f67c  jal         func_13D9F0
    ctx->pc = 0x122DC8u;
    SET_GPR_U32(ctx, 31, 0x122DD0u);
    ctx->pc = 0x122DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122DC8u;
    // 0x122dcc: 0xac20fa50  sw          $zero, -0x5B0($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965840), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D9F0u, 0x122DC8u, 0x122DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122DD0u;
label_122dd0:
    // 0x122dd0: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x122dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x122dd4: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x122DD4u;
    SET_GPR_U32(ctx, 31, 0x122DDCu);
    ctx->pc = 0x122DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122DD4u;
    // 0x122dd8: 0x24843080  addiu       $a0, $a0, 0x3080 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x122DD4u, 0x122DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122DDCu;
label_122ddc:
    // 0x122ddc: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x122DDCu;
    {
        const bool branch_taken_0x122ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122DDCu;
        // 0x122de0: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122ddc) {
            ctx->pc = 0x122EF4u;
            goto label_122ef4;
        }
    }
    ctx->pc = 0x122DE4u;
label_122de4:
    // 0x122de4: 0x3403fa9c  ori         $v1, $zero, 0xFA9C
    ctx->pc = 0x122de4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64156);
label_122de8:
    // 0x122de8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x122de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x122dec: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x122decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x122df0: 0x80630000  lb          $v1, 0x0($v1)
    ctx->pc = 0x122df0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x122df4: 0x10620033  beq         $v1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x122DF4u;
    {
        const bool branch_taken_0x122df4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x122DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122DF4u;
        // 0x122df8: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122df4) {
            ctx->pc = 0x122EC4u;
            goto label_122ec4;
        }
    }
    ctx->pc = 0x122DFCu;
    // 0x122dfc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x122dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x122e00: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x122E00u;
    {
        const bool branch_taken_0x122e00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x122e00) {
            ctx->pc = 0x122E10u;
            goto label_122e10;
        }
    }
    ctx->pc = 0x122E08u;
    // 0x122e08: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x122E08u;
    {
        const bool branch_taken_0x122e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122E08u;
        // 0x122e0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122e08) {
            ctx->pc = 0x122EE8u;
            goto label_122ee8;
        }
    }
    ctx->pc = 0x122E10u;
label_122e10:
    // 0x122e10: 0x3403fa88  ori         $v1, $zero, 0xFA88
    ctx->pc = 0x122e10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64136);
    // 0x122e14: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x122e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x122e18: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x122e18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x122e1c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x122e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x122e20: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x122E20u;
    {
        const bool branch_taken_0x122e20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x122E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122E20u;
        // 0x122e24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122e20) {
            ctx->pc = 0x122E30u;
            goto label_122e30;
        }
    }
    ctx->pc = 0x122E28u;
    // 0x122e28: 0xc048108  jal         func_120420
    ctx->pc = 0x122E28u;
    SET_GPR_U32(ctx, 31, 0x122E30u);
    ctx->pc = 0x120420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120420u, 0x122E28u, 0x122E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122E30u;
label_122e30:
    // 0x122e30: 0xc07939c  jal         func_1E4E70
    ctx->pc = 0x122E30u;
    SET_GPR_U32(ctx, 31, 0x122E38u);
    ctx->pc = 0x1E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4E70u, 0x122E30u, 0x122E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122E38u;
label_122e38:
    // 0x122e38: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122e38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x122e3c: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122e3cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122e40: 0xc051a98  jal         func_146A60
    ctx->pc = 0x122E40u;
    SET_GPR_U32(ctx, 31, 0x122E48u);
    ctx->pc = 0x122E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122E40u;
    // 0x122e44: 0xac22fa54  sw          $v0, -0x5AC($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965844), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x122E40u, 0x122E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122E48u;
label_122e48:
    // 0x122e48: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x122e48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x122e4c: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x122E4Cu;
    {
        const bool branch_taken_0x122e4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x122E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122E4Cu;
        // 0x122e50: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122e4c) {
            ctx->pc = 0x122E88u;
            goto label_122e88;
        }
    }
    ctx->pc = 0x122E54u;
    // 0x122e54: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122e54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x122e58: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x122e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x122e5c: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122e5cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122e60: 0xac22fa88  sw          $v0, -0x578($at)
    ctx->pc = 0x122e60u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965896), GPR_U32(ctx, 2));
    // 0x122e64: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122e64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x122e68: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122e68u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122e6c: 0xc04f67c  jal         func_13D9F0
    ctx->pc = 0x122E6Cu;
    SET_GPR_U32(ctx, 31, 0x122E74u);
    ctx->pc = 0x122E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122E6Cu;
    // 0x122e70: 0xac20fa50  sw          $zero, -0x5B0($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965840), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D9F0u, 0x122E6Cu, 0x122E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122E74u;
label_122e74:
    // 0x122e74: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x122e74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x122e78: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x122E78u;
    SET_GPR_U32(ctx, 31, 0x122E80u);
    ctx->pc = 0x122E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122E78u;
    // 0x122e7c: 0x24843080  addiu       $a0, $a0, 0x3080 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x122E78u, 0x122E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122E80u;
label_122e80:
    // 0x122e80: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x122E80u;
    {
        const bool branch_taken_0x122e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x122e80) {
            ctx->pc = 0x122EF0u;
            goto label_122ef0;
        }
    }
    ctx->pc = 0x122E88u;
label_122e88:
    // 0x122e88: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x122e88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x122e8c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x122e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x122e90: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122e90u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122e94: 0xac23fa88  sw          $v1, -0x578($at)
    ctx->pc = 0x122e94u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965896), GPR_U32(ctx, 3));
    // 0x122e98: 0x240200dc  addiu       $v0, $zero, 0xDC
    ctx->pc = 0x122e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
    // 0x122e9c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122e9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x122ea0: 0x24842f10  addiu       $a0, $a0, 0x2F10
    ctx->pc = 0x122ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12048));
    // 0x122ea4: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122ea4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122ea8: 0xac22fa74  sw          $v0, -0x58C($at)
    ctx->pc = 0x122ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965876), GPR_U32(ctx, 2));
    // 0x122eac: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122eacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x122eb0: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122eb0u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122eb4: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x122EB4u;
    SET_GPR_U32(ctx, 31, 0x122EBCu);
    ctx->pc = 0x122EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122EB4u;
    // 0x122eb8: 0xa020fa9c  sb          $zero, -0x564($at) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294965916), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x122EB4u, 0x122EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122EBCu;
label_122ebc:
    // 0x122ebc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x122EBCu;
    {
        const bool branch_taken_0x122ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x122ebc) {
            ctx->pc = 0x122EE4u;
            goto label_122ee4;
        }
    }
    ctx->pc = 0x122EC4u;
label_122ec4:
    // 0x122ec4: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x122ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x122ec8: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122ec8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122ecc: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x122eccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x122ed0: 0xc051008  jal         func_144020
    ctx->pc = 0x122ED0u;
    SET_GPR_U32(ctx, 31, 0x122ED8u);
    ctx->pc = 0x122ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122ED0u;
    // 0x122ed4: 0xa020fa9c  sb          $zero, -0x564($at) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294965916), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x122ED0u, 0x122ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122ED8u;
label_122ed8:
    // 0x122ed8: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x122ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x122edc: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x122EDCu;
    SET_GPR_U32(ctx, 31, 0x122EE4u);
    ctx->pc = 0x122EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122EDCu;
    // 0x122ee0: 0x24843430  addiu       $a0, $a0, 0x3430 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x122EDCu, 0x122EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122EE4u;
label_122ee4:
    // 0x122ee4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x122ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_122ee8:
    // 0x122ee8: 0xc0480f4  jal         func_1203D0
    ctx->pc = 0x122EE8u;
    SET_GPR_U32(ctx, 31, 0x122EF0u);
    ctx->pc = 0x1203D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1203D0u, 0x122EE8u, 0x122EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122EF0u;
label_122ef0:
    // 0x122ef0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x122ef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_122ef4:
    // 0x122ef4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x122ef4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x122ef8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x122ef8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x122efc: 0x3e00008  jr          $ra
    ctx->pc = 0x122EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x122F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122EFCu;
        // 0x122f00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x122F04u;
    // 0x122f04: 0x0  nop
    ctx->pc = 0x122f04u;
    // NOP
    // 0x122f08: 0x0  nop
    ctx->pc = 0x122f08u;
    // NOP
    // 0x122f0c: 0x0  nop
    ctx->pc = 0x122f0cu;
    // NOP
    ctx->pc = 0x122f10u;
}
