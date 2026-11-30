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

// Function: sub_00181CE0
// Address: 0x181ce0 - 0x181dd0
void sub_00181CE0_0x181ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00181CE0_0x181ce0");
#endif

    switch (ctx->pc) {
        case 0x181d0cu: goto label_181d0c;
        case 0x181d14u: goto label_181d14;
        case 0x181d20u: goto label_181d20;
        case 0x181d34u: goto label_181d34;
        case 0x181d3cu: goto label_181d3c;
        case 0x181d44u: goto label_181d44;
        case 0x181d4cu: goto label_181d4c;
        case 0x181d58u: goto label_181d58;
        case 0x181d70u: goto label_181d70;
        case 0x181d78u: goto label_181d78;
        case 0x181d80u: goto label_181d80;
        case 0x181d8cu: goto label_181d8c;
        case 0x181da4u: goto label_181da4;
        case 0x181db0u: goto label_181db0;
        default: break;
    }

    ctx->pc = 0x181ce0u;

    // 0x181ce0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x181ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x181ce4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x181ce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x181ce8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x181ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x181cec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x181cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x181cf0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x181cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x181cf4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x181cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x181cf8: 0x8ca203fc  lw          $v0, 0x3FC($a1)
    ctx->pc = 0x181cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1020)));
    // 0x181cfc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x181CFCu;
    {
        const bool branch_taken_0x181cfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x181D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181CFCu;
        // 0x181d00: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181cfc) {
            ctx->pc = 0x181D14u;
            goto label_181d14;
        }
    }
    ctx->pc = 0x181D04u;
    // 0x181d04: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x181D04u;
    SET_GPR_U32(ctx, 31, 0x181D0Cu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x181D04u, 0x181D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181D0Cu;
label_181d0c:
    // 0x181d0c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x181D0Cu;
    {
        const bool branch_taken_0x181d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181D0Cu;
        // 0x181d10: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181d0c) {
            ctx->pc = 0x181DB8u;
            goto label_181db8;
        }
    }
    ctx->pc = 0x181D14u;
label_181d14:
    // 0x181d14: 0x8e6503f4  lw          $a1, 0x3F4($s3)
    ctx->pc = 0x181d14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1012)));
    // 0x181d18: 0xc05ffd8  jal         func_17FF60
    ctx->pc = 0x181D18u;
    SET_GPR_U32(ctx, 31, 0x181D20u);
    ctx->pc = 0x181D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181D18u;
    // 0x181d1c: 0x8e6403f0  lw          $a0, 0x3F0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1008)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17FF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17FF60u, 0x181D18u, 0x181D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181D20u;
label_181d20:
    // 0x181d20: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x181d20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181d24: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x181D24u;
    {
        const bool branch_taken_0x181d24 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x181d24) {
            ctx->pc = 0x181D3Cu;
            goto label_181d3c;
        }
    }
    ctx->pc = 0x181D2Cu;
    // 0x181d2c: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x181D2Cu;
    SET_GPR_U32(ctx, 31, 0x181D34u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x181D2Cu, 0x181D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181D34u;
label_181d34:
    // 0x181d34: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x181D34u;
    {
        const bool branch_taken_0x181d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x181d34) {
            ctx->pc = 0x181DB4u;
            goto label_181db4;
        }
    }
    ctx->pc = 0x181D3Cu;
label_181d3c:
    // 0x181d3c: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x181D3Cu;
    SET_GPR_U32(ctx, 31, 0x181D44u);
    ctx->pc = 0x181D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181D3Cu;
    // 0x181d40: 0x8e440018  lw          $a0, 0x18($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x181D3Cu, 0x181D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181D44u;
label_181d44:
    // 0x181d44: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x181D44u;
    SET_GPR_U32(ctx, 31, 0x181D4Cu);
    ctx->pc = 0x181D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181D44u;
    // 0x181d48: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x181D44u, 0x181D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181D4Cu;
label_181d4c:
    // 0x181d4c: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x181d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x181d50: 0xc0599dc  jal         func_166770
    ctx->pc = 0x181D50u;
    SET_GPR_U32(ctx, 31, 0x181D58u);
    ctx->pc = 0x181D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181D50u;
    // 0x181d54: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x181D50u, 0x181D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181D58u;
label_181d58:
    // 0x181d58: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x181d58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181d5c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x181d5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181d60: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x181d60u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181d64: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x181d64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181d68: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x181D68u;
    SET_GPR_U32(ctx, 31, 0x181D70u);
    ctx->pc = 0x181D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181D68u;
    // 0x181d6c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x181D68u, 0x181D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181D70u;
label_181d70:
    // 0x181d70: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x181D70u;
    SET_GPR_U32(ctx, 31, 0x181D78u);
    ctx->pc = 0x181D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181D70u;
    // 0x181d74: 0x8e440020  lw          $a0, 0x20($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x181D70u, 0x181D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181D78u;
label_181d78:
    // 0x181d78: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x181D78u;
    SET_GPR_U32(ctx, 31, 0x181D80u);
    ctx->pc = 0x181D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181D78u;
    // 0x181d7c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x181D78u, 0x181D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181D80u;
label_181d80:
    // 0x181d80: 0x8e440024  lw          $a0, 0x24($s2)
    ctx->pc = 0x181d80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x181d84: 0xc0599dc  jal         func_166770
    ctx->pc = 0x181D84u;
    SET_GPR_U32(ctx, 31, 0x181D8Cu);
    ctx->pc = 0x181D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181D84u;
    // 0x181d88: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x181D84u, 0x181D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181D8Cu;
label_181d8c:
    // 0x181d8c: 0x26640100  addiu       $a0, $s3, 0x100
    ctx->pc = 0x181d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 256));
    // 0x181d90: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x181d90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181d94: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x181d94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181d98: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x181d98u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181d9c: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x181D9Cu;
    SET_GPR_U32(ctx, 31, 0x181DA4u);
    ctx->pc = 0x181DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181D9Cu;
    // 0x181da0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x181D9Cu, 0x181DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181DA4u;
label_181da4:
    // 0x181da4: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x181da4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x181da8: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x181DA8u;
    SET_GPR_U32(ctx, 31, 0x181DB0u);
    ctx->pc = 0x181DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181DA8u;
    // 0x181dac: 0x24841ac0  addiu       $a0, $a0, 0x1AC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x181DA8u, 0x181DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181DB0u;
label_181db0:
    // 0x181db0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x181db0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_181db4:
    // 0x181db4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x181db4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_181db8:
    // 0x181db8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x181db8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x181dbc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x181dbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x181dc0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x181dc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x181dc4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x181dc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181dc8: 0x3e00008  jr          $ra
    ctx->pc = 0x181DC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x181DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181DC8u;
        // 0x181dcc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x181DC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x181DD0u;
}
