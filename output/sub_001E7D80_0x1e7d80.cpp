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

// Function: sub_001E7D80
// Address: 0x1e7d80 - 0x1e7e70
void sub_001E7D80_0x1e7d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7D80_0x1e7d80");
#endif

    switch (ctx->pc) {
        case 0x1e7db0u: goto label_1e7db0;
        case 0x1e7db8u: goto label_1e7db8;
        case 0x1e7dc0u: goto label_1e7dc0;
        case 0x1e7de0u: goto label_1e7de0;
        case 0x1e7de8u: goto label_1e7de8;
        case 0x1e7df0u: goto label_1e7df0;
        case 0x1e7df8u: goto label_1e7df8;
        case 0x1e7e0cu: goto label_1e7e0c;
        case 0x1e7e14u: goto label_1e7e14;
        case 0x1e7e28u: goto label_1e7e28;
        case 0x1e7e30u: goto label_1e7e30;
        case 0x1e7e44u: goto label_1e7e44;
        case 0x1e7e54u: goto label_1e7e54;
        default: break;
    }

    ctx->pc = 0x1e7d80u;

    // 0x1e7d80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e7d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e7d84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e7d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e7d88: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e7d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e7d8c: 0x8ca206f0  lw          $v0, 0x6F0($a1)
    ctx->pc = 0x1e7d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1776)));
    // 0x1e7d90: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e7d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e7d94: 0xaca206f0  sw          $v0, 0x6F0($a1)
    ctx->pc = 0x1e7d94u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1776), GPR_U32(ctx, 2));
    // 0x1e7d98: 0x8ca206f0  lw          $v0, 0x6F0($a1)
    ctx->pc = 0x1e7d98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1776)));
    // 0x1e7d9c: 0x28410041  slti        $at, $v0, 0x41
    ctx->pc = 0x1e7d9cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)65) ? 1 : 0);
    // 0x1e7da0: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E7DA0u;
    {
        const bool branch_taken_0x1e7da0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E7DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7DA0u;
        // 0x1e7da4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7da0) {
            ctx->pc = 0x1E7DB0u;
            goto label_1e7db0;
        }
    }
    ctx->pc = 0x1E7DA8u;
    // 0x1e7da8: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1E7DA8u;
    SET_GPR_U32(ctx, 31, 0x1E7DB0u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1E7DA8u, 0x1E7DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7DB0u;
label_1e7db0:
    // 0x1e7db0: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x1E7DB0u;
    SET_GPR_U32(ctx, 31, 0x1E7DB8u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x1E7DB0u, 0x1E7DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7DB8u;
label_1e7db8:
    // 0x1e7db8: 0xc049250  jal         func_124940
    ctx->pc = 0x1E7DB8u;
    SET_GPR_U32(ctx, 31, 0x1E7DC0u);
    ctx->pc = 0x1E7DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7DB8u;
    // 0x1e7dbc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x1E7DB8u, 0x1E7DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7DC0u;
label_1e7dc0:
    // 0x1e7dc0: 0x8e0306f8  lw          $v1, 0x6F8($s0)
    ctx->pc = 0x1e7dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1784)));
    // 0x1e7dc4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1e7dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1e7dc8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E7DC8u;
    {
        const bool branch_taken_0x1e7dc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e7dc8) {
            ctx->pc = 0x1E7DE8u;
            goto label_1e7de8;
        }
    }
    ctx->pc = 0x1E7DD0u;
    // 0x1e7dd0: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1e7dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1e7dd4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1e7dd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7dd8: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1E7DD8u;
    SET_GPR_U32(ctx, 31, 0x1E7DE0u);
    ctx->pc = 0x1E7DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7DD8u;
    // 0x1e7ddc: 0x24847ca0  addiu       $a0, $a0, 0x7CA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1E7DD8u, 0x1E7DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7DE0u;
label_1e7de0:
    // 0x1e7de0: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1E7DE0u;
    {
        const bool branch_taken_0x1e7de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7DE0u;
        // 0x1e7de4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7de0) {
            ctx->pc = 0x1E7E58u;
            goto label_1e7e58;
        }
    }
    ctx->pc = 0x1E7DE8u;
label_1e7de8:
    // 0x1e7de8: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x1E7DE8u;
    SET_GPR_U32(ctx, 31, 0x1E7DF0u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x1E7DE8u, 0x1E7DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7DF0u;
label_1e7df0:
    // 0x1e7df0: 0xc049250  jal         func_124940
    ctx->pc = 0x1E7DF0u;
    SET_GPR_U32(ctx, 31, 0x1E7DF8u);
    ctx->pc = 0x1E7DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7DF0u;
    // 0x1e7df4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x1E7DF0u, 0x1E7DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7DF8u;
label_1e7df8:
    // 0x1e7df8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1e7df8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e7dfc: 0x10430015  beq         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1E7DFCu;
    {
        const bool branch_taken_0x1e7dfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e7dfc) {
            ctx->pc = 0x1E7E54u;
            goto label_1e7e54;
        }
    }
    ctx->pc = 0x1E7E04u;
    // 0x1e7e04: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x1E7E04u;
    SET_GPR_U32(ctx, 31, 0x1E7E0Cu);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x1E7E04u, 0x1E7E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7E0Cu;
label_1e7e0c:
    // 0x1e7e0c: 0xc049250  jal         func_124940
    ctx->pc = 0x1E7E0Cu;
    SET_GPR_U32(ctx, 31, 0x1E7E14u);
    ctx->pc = 0x1E7E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7E0Cu;
    // 0x1e7e10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x1E7E0Cu, 0x1E7E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7E14u;
label_1e7e14:
    // 0x1e7e14: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1e7e14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e7e18: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1E7E18u;
    {
        const bool branch_taken_0x1e7e18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e7e18) {
            ctx->pc = 0x1E7E54u;
            goto label_1e7e54;
        }
    }
    ctx->pc = 0x1E7E20u;
    // 0x1e7e20: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x1E7E20u;
    SET_GPR_U32(ctx, 31, 0x1E7E28u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x1E7E20u, 0x1E7E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7E28u;
label_1e7e28:
    // 0x1e7e28: 0xc049250  jal         func_124940
    ctx->pc = 0x1E7E28u;
    SET_GPR_U32(ctx, 31, 0x1E7E30u);
    ctx->pc = 0x1E7E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7E28u;
    // 0x1e7e2c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x1E7E28u, 0x1E7E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7E30u;
label_1e7e30:
    // 0x1e7e30: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1e7e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1e7e34: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E7E34u;
    {
        const bool branch_taken_0x1e7e34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e7e34) {
            ctx->pc = 0x1E7E44u;
            goto label_1e7e44;
        }
    }
    ctx->pc = 0x1E7E3Cu;
    // 0x1e7e3c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E7E3Cu;
    {
        const bool branch_taken_0x1e7e3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7e3c) {
            ctx->pc = 0x1E7E54u;
            goto label_1e7e54;
        }
    }
    ctx->pc = 0x1E7E44u;
label_1e7e44:
    // 0x1e7e44: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1e7e44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1e7e48: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1e7e48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7e4c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1E7E4Cu;
    SET_GPR_U32(ctx, 31, 0x1E7E54u);
    ctx->pc = 0x1E7E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7E4Cu;
    // 0x1e7e50: 0x24847ca0  addiu       $a0, $a0, 0x7CA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1E7E4Cu, 0x1E7E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7E54u;
label_1e7e54:
    // 0x1e7e54: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e7e54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1e7e58:
    // 0x1e7e58: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e7e58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e7e5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E7E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7E5Cu;
        // 0x1e7e60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7E5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7E64u;
    // 0x1e7e64: 0x0  nop
    ctx->pc = 0x1e7e64u;
    // NOP
    // 0x1e7e68: 0x0  nop
    ctx->pc = 0x1e7e68u;
    // NOP
    // 0x1e7e6c: 0x0  nop
    ctx->pc = 0x1e7e6cu;
    // NOP
    ctx->pc = 0x1e7e70u;
}
