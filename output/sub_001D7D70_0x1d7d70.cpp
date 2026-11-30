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

// Function: sub_001D7D70
// Address: 0x1d7d70 - 0x1d7f70
void sub_001D7D70_0x1d7d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D7D70_0x1d7d70");
#endif

    switch (ctx->pc) {
        case 0x1d7d84u: goto label_1d7d84;
        case 0x1d7d8cu: goto label_1d7d8c;
        case 0x1d7da0u: goto label_1d7da0;
        case 0x1d7dc4u: goto label_1d7dc4;
        case 0x1d7dd4u: goto label_1d7dd4;
        case 0x1d7e20u: goto label_1d7e20;
        case 0x1d7e34u: goto label_1d7e34;
        case 0x1d7e54u: goto label_1d7e54;
        case 0x1d7e74u: goto label_1d7e74;
        case 0x1d7e94u: goto label_1d7e94;
        case 0x1d7ea8u: goto label_1d7ea8;
        case 0x1d7f58u: goto label_1d7f58;
        default: break;
    }

    ctx->pc = 0x1d7d70u;

    // 0x1d7d70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d7d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d7d74: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1d7d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1d7d78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d7d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d7d7c: 0xc074d18  jal         func_1D3460
    ctx->pc = 0x1D7D7Cu;
    SET_GPR_U32(ctx, 31, 0x1D7D84u);
    ctx->pc = 0x1D7D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7D7Cu;
    // 0x1d7d80: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3460u, 0x1D7D7Cu, 0x1D7D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7D84u;
label_1d7d84:
    // 0x1d7d84: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1D7D84u;
    SET_GPR_U32(ctx, 31, 0x1D7D8Cu);
    ctx->pc = 0x1D7D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7D84u;
    // 0x1d7d88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1D7D84u, 0x1D7D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7D8Cu;
label_1d7d8c:
    // 0x1d7d8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d7d8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7d90: 0x12000071  beqz        $s0, . + 4 + (0x71 << 2)
    ctx->pc = 0x1D7D90u;
    {
        const bool branch_taken_0x1d7d90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7d90) {
            ctx->pc = 0x1D7F58u;
            goto label_1d7f58;
        }
    }
    ctx->pc = 0x1D7D98u;
    // 0x1d7d98: 0xc049270  jal         func_1249C0
    ctx->pc = 0x1D7D98u;
    SET_GPR_U32(ctx, 31, 0x1D7DA0u);
    ctx->pc = 0x1249C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249C0u, 0x1D7D98u, 0x1D7DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7DA0u;
label_1d7da0:
    // 0x1d7da0: 0x1440006d  bnez        $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x1D7DA0u;
    {
        const bool branch_taken_0x1d7da0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7DA0u;
        // 0x1d7da4: 0x3c04001d  lui         $a0, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7da0) {
            ctx->pc = 0x1D7F58u;
            goto label_1d7f58;
        }
    }
    ctx->pc = 0x1D7DA8u;
    // 0x1d7da8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d7da8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7dac: 0x24847f70  addiu       $a0, $a0, 0x7F70
    ctx->pc = 0x1d7dacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32624));
    // 0x1d7db0: 0x3406f550  ori         $a2, $zero, 0xF550
    ctx->pc = 0x1d7db0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)62800);
    // 0x1d7db4: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x1d7db4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d7db8: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x1d7db8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d7dbc: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1D7DBCu;
    SET_GPR_U32(ctx, 31, 0x1D7DC4u);
    ctx->pc = 0x1D7DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7DBCu;
    // 0x1d7dc0: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1D7DBCu, 0x1D7DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7DC4u;
label_1d7dc4:
    // 0x1d7dc4: 0x3403f14c  ori         $v1, $zero, 0xF14C
    ctx->pc = 0x1d7dc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61772);
    // 0x1d7dc8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1d7dc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7dcc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1d7dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d7dd0: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1d7dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_1d7dd4:
    // 0x1d7dd4: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x1d7dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1d7dd8: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1d7dd8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d7ddc: 0x10a7005e  beq         $a1, $a3, . + 4 + (0x5E << 2)
    ctx->pc = 0x1D7DDCu;
    {
        const bool branch_taken_0x1d7ddc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 7));
        if (branch_taken_0x1d7ddc) {
            ctx->pc = 0x1D7F58u;
            goto label_1d7f58;
        }
    }
    ctx->pc = 0x1D7DE4u;
    // 0x1d7de4: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x1d7de4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1d7de8: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x1d7de8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1d7dec: 0x1083002b  beq         $a0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x1D7DECu;
    {
        const bool branch_taken_0x1d7dec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1D7DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7DECu;
        // 0x1d7df0: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7dec) {
            ctx->pc = 0x1D7E9Cu;
            goto label_1d7e9c;
        }
    }
    ctx->pc = 0x1D7DF4u;
    // 0x1d7df4: 0x10830021  beq         $a0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x1D7DF4u;
    {
        const bool branch_taken_0x1d7df4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d7df4) {
            ctx->pc = 0x1D7E7Cu;
            goto label_1d7e7c;
        }
    }
    ctx->pc = 0x1D7DFCu;
    // 0x1d7dfc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1d7dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d7e00: 0x10830016  beq         $a0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1D7E00u;
    {
        const bool branch_taken_0x1d7e00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1D7E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7E00u;
        // 0x1d7e04: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7e00) {
            ctx->pc = 0x1D7E5Cu;
            goto label_1d7e5c;
        }
    }
    ctx->pc = 0x1D7E08u;
    // 0x1d7e08: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1D7E08u;
    {
        const bool branch_taken_0x1d7e08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d7e08) {
            ctx->pc = 0x1D7E3Cu;
            goto label_1d7e3c;
        }
    }
    ctx->pc = 0x1D7E10u;
    // 0x1d7e10: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D7E10u;
    {
        const bool branch_taken_0x1d7e10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7e10) {
            ctx->pc = 0x1D7E20u;
            goto label_1d7e20;
        }
    }
    ctx->pc = 0x1D7E18u;
    // 0x1d7e18: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x1D7E18u;
    {
        const bool branch_taken_0x1d7e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7e18) {
            ctx->pc = 0x1D7EB4u;
            goto label_1d7eb4;
        }
    }
    ctx->pc = 0x1D7E20u;
label_1d7e20:
    // 0x1d7e20: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1d7e20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d7e24: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x1d7e24u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1d7e28: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1d7e28u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1d7e2c: 0xc05fc28  jal         func_17F0A0
    ctx->pc = 0x1D7E2Cu;
    SET_GPR_U32(ctx, 31, 0x1D7E34u);
    ctx->pc = 0x1D7E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7E2Cu;
    // 0x1d7e30: 0x26050010  addiu       $a1, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F0A0u, 0x1D7E2Cu, 0x1D7E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7E34u;
label_1d7e34:
    // 0x1d7e34: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x1D7E34u;
    {
        const bool branch_taken_0x1d7e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7e34) {
            ctx->pc = 0x1D7F50u;
            goto label_1d7f50;
        }
    }
    ctx->pc = 0x1D7E3Cu;
label_1d7e3c:
    // 0x1d7e3c: 0x0  nop
    ctx->pc = 0x1d7e3cu;
    // NOP
    // 0x1d7e40: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1d7e40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d7e44: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x1d7e44u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1d7e48: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1d7e48u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1d7e4c: 0xc060ed0  jal         func_183B40
    ctx->pc = 0x1D7E4Cu;
    SET_GPR_U32(ctx, 31, 0x1D7E54u);
    ctx->pc = 0x1D7E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7E4Cu;
    // 0x1d7e50: 0x26050010  addiu       $a1, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183B40u, 0x1D7E4Cu, 0x1D7E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7E54u;
label_1d7e54:
    // 0x1d7e54: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x1D7E54u;
    {
        const bool branch_taken_0x1d7e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7e54) {
            ctx->pc = 0x1D7F50u;
            goto label_1d7f50;
        }
    }
    ctx->pc = 0x1D7E5Cu;
label_1d7e5c:
    // 0x1d7e5c: 0x0  nop
    ctx->pc = 0x1d7e5cu;
    // NOP
    // 0x1d7e60: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1d7e60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d7e64: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x1d7e64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1d7e68: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1d7e68u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1d7e6c: 0xc060aa8  jal         func_182AA0
    ctx->pc = 0x1D7E6Cu;
    SET_GPR_U32(ctx, 31, 0x1D7E74u);
    ctx->pc = 0x1D7E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7E6Cu;
    // 0x1d7e70: 0x26050010  addiu       $a1, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182AA0u, 0x1D7E6Cu, 0x1D7E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7E74u;
label_1d7e74:
    // 0x1d7e74: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x1D7E74u;
    {
        const bool branch_taken_0x1d7e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7e74) {
            ctx->pc = 0x1D7F50u;
            goto label_1d7f50;
        }
    }
    ctx->pc = 0x1D7E7Cu;
label_1d7e7c:
    // 0x1d7e7c: 0x0  nop
    ctx->pc = 0x1d7e7cu;
    // NOP
    // 0x1d7e80: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1d7e80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d7e84: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x1d7e84u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1d7e88: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1d7e88u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1d7e8c: 0xc0679a8  jal         func_19E6A0
    ctx->pc = 0x1D7E8Cu;
    SET_GPR_U32(ctx, 31, 0x1D7E94u);
    ctx->pc = 0x1D7E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7E8Cu;
    // 0x1d7e90: 0x26050010  addiu       $a1, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E6A0u, 0x1D7E8Cu, 0x1D7E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7E94u;
label_1d7e94:
    // 0x1d7e94: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x1D7E94u;
    {
        const bool branch_taken_0x1d7e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7e94) {
            ctx->pc = 0x1D7F50u;
            goto label_1d7f50;
        }
    }
    ctx->pc = 0x1D7E9Cu;
label_1d7e9c:
    // 0x1d7e9c: 0x0  nop
    ctx->pc = 0x1d7e9cu;
    // NOP
    // 0x1d7ea0: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1D7EA0u;
    SET_GPR_U32(ctx, 31, 0x1D7EA8u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1D7EA0u, 0x1D7EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7EA8u;
label_1d7ea8:
    // 0x1d7ea8: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x1d7ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1d7eac: 0x10430028  beq         $v0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x1D7EACu;
    {
        const bool branch_taken_0x1d7eac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d7eac) {
            ctx->pc = 0x1D7F50u;
            goto label_1d7f50;
        }
    }
    ctx->pc = 0x1D7EB4u;
label_1d7eb4:
    // 0x1d7eb4: 0x0  nop
    ctx->pc = 0x1d7eb4u;
    // NOP
    // 0x1d7eb8: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1d7eb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1d7ebc: 0x2210821  addu        $at, $s1, $at
    ctx->pc = 0x1d7ebcu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 1)));
    // 0x1d7ec0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x1d7ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1d7ec4: 0x8c23f14c  lw          $v1, -0xEB4($at)
    ctx->pc = 0x1d7ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294963532)));
    // 0x1d7ec8: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x1d7ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x1d7ecc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1d7eccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1d7ed0: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1d7ed0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1d7ed4: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x1d7ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1d7ed8: 0x610821  addu        $at, $v1, $at
    ctx->pc = 0x1d7ed8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x1d7edc: 0xac24f150  sw          $a0, -0xEB0($at)
    ctx->pc = 0x1d7edcu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294963536), GPR_U32(ctx, 4));
    // 0x1d7ee0: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1d7ee0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1d7ee4: 0x7a030010  lq          $v1, 0x10($s0)
    ctx->pc = 0x1d7ee4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1d7ee8: 0x2210821  addu        $at, $s1, $at
    ctx->pc = 0x1d7ee8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 1)));
    // 0x1d7eec: 0x8c24f14c  lw          $a0, -0xEB4($at)
    ctx->pc = 0x1d7eecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294963532)));
    // 0x1d7ef0: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x1d7ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1d7ef4: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1d7ef4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1d7ef8: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x1d7ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x1d7efc: 0x2210821  addu        $at, $s1, $at
    ctx->pc = 0x1d7efcu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 1)));
    // 0x1d7f00: 0x7c835410  sq          $v1, 0x5410($a0)
    ctx->pc = 0x1d7f00u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 21520), GPR_VEC(ctx, 3));
    // 0x1d7f04: 0x8c23f14c  lw          $v1, -0xEB4($at)
    ctx->pc = 0x1d7f04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294963532)));
    // 0x1d7f08: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1d7f08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d7f0c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1d7f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1d7f10: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1d7f10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1d7f14: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x1d7f14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1d7f18: 0x2210821  addu        $at, $s1, $at
    ctx->pc = 0x1d7f18u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 1)));
    // 0x1d7f1c: 0xac646410  sw          $a0, 0x6410($v1)
    ctx->pc = 0x1d7f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 25616), GPR_U32(ctx, 4));
    // 0x1d7f20: 0x8c23f14c  lw          $v1, -0xEB4($at)
    ctx->pc = 0x1d7f20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294963532)));
    // 0x1d7f24: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x1d7f24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1d7f28: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1d7f28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1d7f2c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1d7f2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1d7f30: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x1d7f30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1d7f34: 0x2210821  addu        $at, $s1, $at
    ctx->pc = 0x1d7f34u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 1)));
    // 0x1d7f38: 0xac645004  sw          $a0, 0x5004($v1)
    ctx->pc = 0x1d7f38u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20484), GPR_U32(ctx, 4));
    // 0x1d7f3c: 0x8c23f14c  lw          $v1, -0xEB4($at)
    ctx->pc = 0x1d7f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294963532)));
    // 0x1d7f40: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1d7f40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1d7f44: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d7f44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d7f48: 0x2210821  addu        $at, $s1, $at
    ctx->pc = 0x1d7f48u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 1)));
    // 0x1d7f4c: 0xac23f14c  sw          $v1, -0xEB4($at)
    ctx->pc = 0x1d7f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294963532), GPR_U32(ctx, 3));
label_1d7f50:
    // 0x1d7f50: 0x1000ffa0  b           . + 4 + (-0x60 << 2)
    ctx->pc = 0x1D7F50u;
    {
        const bool branch_taken_0x1d7f50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7F50u;
        // 0x1d7f54: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7f50) {
            ctx->pc = 0x1D7DD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7dd4;
        }
    }
    ctx->pc = 0x1D7F58u;
label_1d7f58:
    // 0x1d7f58: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1d7f58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d7f5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d7f5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d7f60: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d7f60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d7f64: 0x3e00008  jr          $ra
    ctx->pc = 0x1D7F64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D7F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7F64u;
        // 0x1d7f68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D7F64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D7F6Cu;
    // 0x1d7f6c: 0x0  nop
    ctx->pc = 0x1d7f6cu;
    // NOP
    ctx->pc = 0x1d7f70u;
}
