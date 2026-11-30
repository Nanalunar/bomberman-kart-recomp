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

// Function: sub_001D4D80
// Address: 0x1d4d80 - 0x1d4e70
void sub_001D4D80_0x1d4d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4D80_0x1d4d80");
#endif

    switch (ctx->pc) {
        case 0x1d4d90u: goto label_1d4d90;
        case 0x1d4d98u: goto label_1d4d98;
        case 0x1d4dacu: goto label_1d4dac;
        case 0x1d4db4u: goto label_1d4db4;
        case 0x1d4dc8u: goto label_1d4dc8;
        case 0x1d4dd0u: goto label_1d4dd0;
        case 0x1d4de4u: goto label_1d4de4;
        case 0x1d4decu: goto label_1d4dec;
        case 0x1d4e00u: goto label_1d4e00;
        case 0x1d4e34u: goto label_1d4e34;
        case 0x1d4e40u: goto label_1d4e40;
        case 0x1d4e48u: goto label_1d4e48;
        case 0x1d4e54u: goto label_1d4e54;
        case 0x1d4e60u: goto label_1d4e60;
        default: break;
    }

    ctx->pc = 0x1d4d80u;

    // 0x1d4d80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d4d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d4d84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d4d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d4d88: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x1D4D88u;
    SET_GPR_U32(ctx, 31, 0x1D4D90u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x1D4D88u, 0x1D4D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4D90u;
label_1d4d90:
    // 0x1d4d90: 0xc049250  jal         func_124940
    ctx->pc = 0x1D4D90u;
    SET_GPR_U32(ctx, 31, 0x1D4D98u);
    ctx->pc = 0x1D4D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4D90u;
    // 0x1d4d94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x1D4D90u, 0x1D4D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4D98u;
label_1d4d98:
    // 0x1d4d98: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1d4d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d4d9c: 0x10430030  beq         $v0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x1D4D9Cu;
    {
        const bool branch_taken_0x1d4d9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d4d9c) {
            ctx->pc = 0x1D4E60u;
            goto label_1d4e60;
        }
    }
    ctx->pc = 0x1D4DA4u;
    // 0x1d4da4: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x1D4DA4u;
    SET_GPR_U32(ctx, 31, 0x1D4DACu);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x1D4DA4u, 0x1D4DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4DACu;
label_1d4dac:
    // 0x1d4dac: 0xc049250  jal         func_124940
    ctx->pc = 0x1D4DACu;
    SET_GPR_U32(ctx, 31, 0x1D4DB4u);
    ctx->pc = 0x1D4DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4DACu;
    // 0x1d4db0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x1D4DACu, 0x1D4DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4DB4u;
label_1d4db4:
    // 0x1d4db4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1d4db4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d4db8: 0x10430029  beq         $v0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x1D4DB8u;
    {
        const bool branch_taken_0x1d4db8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d4db8) {
            ctx->pc = 0x1D4E60u;
            goto label_1d4e60;
        }
    }
    ctx->pc = 0x1D4DC0u;
    // 0x1d4dc0: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x1D4DC0u;
    SET_GPR_U32(ctx, 31, 0x1D4DC8u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x1D4DC0u, 0x1D4DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4DC8u;
label_1d4dc8:
    // 0x1d4dc8: 0xc049250  jal         func_124940
    ctx->pc = 0x1D4DC8u;
    SET_GPR_U32(ctx, 31, 0x1D4DD0u);
    ctx->pc = 0x1D4DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4DC8u;
    // 0x1d4dcc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x1D4DC8u, 0x1D4DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4DD0u;
label_1d4dd0:
    // 0x1d4dd0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1d4dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1d4dd4: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D4DD4u;
    {
        const bool branch_taken_0x1d4dd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d4dd4) {
            ctx->pc = 0x1D4DE4u;
            goto label_1d4de4;
        }
    }
    ctx->pc = 0x1D4DDCu;
    // 0x1d4ddc: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1D4DDCu;
    {
        const bool branch_taken_0x1d4ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4DDCu;
        // 0x1d4de0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4ddc) {
            ctx->pc = 0x1D4E64u;
            goto label_1d4e64;
        }
    }
    ctx->pc = 0x1D4DE4u;
label_1d4de4:
    // 0x1d4de4: 0xc0492b4  jal         func_124AD0
    ctx->pc = 0x1D4DE4u;
    SET_GPR_U32(ctx, 31, 0x1D4DECu);
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x1D4DE4u, 0x1D4DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4DECu;
label_1d4dec:
    // 0x1d4dec: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1d4decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d4df0: 0x1043001b  beq         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1D4DF0u;
    {
        const bool branch_taken_0x1d4df0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d4df0) {
            ctx->pc = 0x1D4E60u;
            goto label_1d4e60;
        }
    }
    ctx->pc = 0x1D4DF8u;
    // 0x1d4df8: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1D4DF8u;
    SET_GPR_U32(ctx, 31, 0x1D4E00u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1D4DF8u, 0x1D4E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4E00u;
label_1d4e00:
    // 0x1d4e00: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1d4e00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1d4e04: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1D4E04u;
    {
        const bool branch_taken_0x1d4e04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1D4E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4E04u;
        // 0x1d4e08: 0x2404006f  addiu       $a0, $zero, 0x6F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4e04) {
            ctx->pc = 0x1D4E38u;
            goto label_1d4e38;
        }
    }
    ctx->pc = 0x1D4E0Cu;
    // 0x1d4e0c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1d4e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d4e10: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D4E10u;
    {
        const bool branch_taken_0x1d4e10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d4e10) {
            ctx->pc = 0x1D4E34u;
            goto label_1d4e34;
        }
    }
    ctx->pc = 0x1D4E18u;
    // 0x1d4e18: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d4e18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d4e1c: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D4E1Cu;
    {
        const bool branch_taken_0x1d4e1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d4e1c) {
            ctx->pc = 0x1D4E34u;
            goto label_1d4e34;
        }
    }
    ctx->pc = 0x1D4E24u;
    // 0x1d4e24: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D4E24u;
    {
        const bool branch_taken_0x1d4e24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4e24) {
            ctx->pc = 0x1D4E34u;
            goto label_1d4e34;
        }
    }
    ctx->pc = 0x1D4E2Cu;
    // 0x1d4e2c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D4E2Cu;
    {
        const bool branch_taken_0x1d4e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4E2Cu;
        // 0x1d4e30: 0x2404009a  addiu       $a0, $zero, 0x9A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 154));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4e2c) {
            ctx->pc = 0x1D4E4Cu;
            goto label_1d4e4c;
        }
    }
    ctx->pc = 0x1D4E34u;
label_1d4e34:
    // 0x1d4e34: 0x2404006f  addiu       $a0, $zero, 0x6F
    ctx->pc = 0x1d4e34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
label_1d4e38:
    // 0x1d4e38: 0xc0504cc  jal         func_141330
    ctx->pc = 0x1D4E38u;
    SET_GPR_U32(ctx, 31, 0x1D4E40u);
    ctx->pc = 0x1D4E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4E38u;
    // 0x1d4e3c: 0x2405007f  addiu       $a1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141330u, 0x1D4E38u, 0x1D4E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4E40u;
label_1d4e40:
    // 0x1d4e40: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D4E40u;
    {
        const bool branch_taken_0x1d4e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4E40u;
        // 0x1d4e44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4e40) {
            ctx->pc = 0x1D4E58u;
            goto label_1d4e58;
        }
    }
    ctx->pc = 0x1D4E48u;
label_1d4e48:
    // 0x1d4e48: 0x2404009a  addiu       $a0, $zero, 0x9A
    ctx->pc = 0x1d4e48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 154));
label_1d4e4c:
    // 0x1d4e4c: 0xc0504cc  jal         func_141330
    ctx->pc = 0x1D4E4Cu;
    SET_GPR_U32(ctx, 31, 0x1D4E54u);
    ctx->pc = 0x1D4E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4E4Cu;
    // 0x1d4e50: 0x2405007f  addiu       $a1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141330u, 0x1D4E4Cu, 0x1D4E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4E54u;
label_1d4e54:
    // 0x1d4e54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d4e54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d4e58:
    // 0x1d4e58: 0xc06d3a0  jal         func_1B4E80
    ctx->pc = 0x1D4E58u;
    SET_GPR_U32(ctx, 31, 0x1D4E60u);
    ctx->pc = 0x1D4E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4E58u;
    // 0x1d4e5c: 0x240500f0  addiu       $a1, $zero, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4E80u, 0x1D4E58u, 0x1D4E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4E60u;
label_1d4e60:
    // 0x1d4e60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d4e60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1d4e64:
    // 0x1d4e64: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D4E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4E64u;
        // 0x1d4e68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4E64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4E6Cu;
    // 0x1d4e6c: 0x0  nop
    ctx->pc = 0x1d4e6cu;
    // NOP
    ctx->pc = 0x1d4e70u;
}
