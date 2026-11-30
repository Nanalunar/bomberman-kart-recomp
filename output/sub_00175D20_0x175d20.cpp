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

// Function: sub_00175D20
// Address: 0x175d20 - 0x175dc0
void sub_00175D20_0x175d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00175D20_0x175d20");
#endif

    switch (ctx->pc) {
        case 0x175d40u: goto label_175d40;
        case 0x175d50u: goto label_175d50;
        case 0x175d60u: goto label_175d60;
        case 0x175d70u: goto label_175d70;
        case 0x175d80u: goto label_175d80;
        case 0x175d90u: goto label_175d90;
        case 0x175da0u: goto label_175da0;
        default: break;
    }

    ctx->pc = 0x175d20u;

    // 0x175d20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x175d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x175d24: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x175d24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x175d28: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x175d28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x175d2c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x175d2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x175d30: 0x8c24fcf4  lw          $a0, -0x30C($at)
    ctx->pc = 0x175d30u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2BFCF4u));
    // 0x175d34: 0x3c10002c  lui         $s0, 0x2C
    ctx->pc = 0x175d34u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)44 << 16));
    // 0x175d38: 0xc0599a4  jal         func_166690
    ctx->pc = 0x175D38u;
    SET_GPR_U32(ctx, 31, 0x175D40u);
    ctx->pc = 0x175D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175D38u;
    // 0x175d3c: 0x2610fa00  addiu       $s0, $s0, -0x600 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x175D38u, 0x175D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175D40u;
label_175d40:
    // 0x175d40: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x175D40u;
    {
        const bool branch_taken_0x175d40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x175D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175D40u;
        // 0x175d44: 0x3c04003a  lui         $a0, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175d40) {
            ctx->pc = 0x175D98u;
            goto label_175d98;
        }
    }
    ctx->pc = 0x175D48u;
    // 0x175d48: 0xc0599a4  jal         func_166690
    ctx->pc = 0x175D48u;
    SET_GPR_U32(ctx, 31, 0x175D50u);
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x175D48u, 0x175D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175D50u;
label_175d50:
    // 0x175d50: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x175D50u;
    {
        const bool branch_taken_0x175d50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x175D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175D50u;
        // 0x175d54: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175d50) {
            ctx->pc = 0x175D98u;
            goto label_175d98;
        }
    }
    ctx->pc = 0x175D58u;
    // 0x175d58: 0xc0599a4  jal         func_166690
    ctx->pc = 0x175D58u;
    SET_GPR_U32(ctx, 31, 0x175D60u);
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x175D58u, 0x175D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175D60u;
label_175d60:
    // 0x175d60: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x175D60u;
    {
        const bool branch_taken_0x175d60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x175D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175D60u;
        // 0x175d64: 0x3c04003c  lui         $a0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175d60) {
            ctx->pc = 0x175D98u;
            goto label_175d98;
        }
    }
    ctx->pc = 0x175D68u;
    // 0x175d68: 0xc0599a4  jal         func_166690
    ctx->pc = 0x175D68u;
    SET_GPR_U32(ctx, 31, 0x175D70u);
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x175D68u, 0x175D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175D70u;
label_175d70:
    // 0x175d70: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x175D70u;
    {
        const bool branch_taken_0x175d70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x175D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175D70u;
        // 0x175d74: 0x3c04003e  lui         $a0, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175d70) {
            ctx->pc = 0x175D98u;
            goto label_175d98;
        }
    }
    ctx->pc = 0x175D78u;
    // 0x175d78: 0xc0599a4  jal         func_166690
    ctx->pc = 0x175D78u;
    SET_GPR_U32(ctx, 31, 0x175D80u);
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x175D78u, 0x175D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175D80u;
label_175d80:
    // 0x175d80: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x175D80u;
    {
        const bool branch_taken_0x175d80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x175d80) {
            ctx->pc = 0x175D98u;
            goto label_175d98;
        }
    }
    ctx->pc = 0x175D88u;
    // 0x175d88: 0xc0599a4  jal         func_166690
    ctx->pc = 0x175D88u;
    SET_GPR_U32(ctx, 31, 0x175D90u);
    ctx->pc = 0x175D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175D88u;
    // 0x175d8c: 0x8e0402f8  lw          $a0, 0x2F8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 760)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x175D88u, 0x175D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175D90u;
label_175d90:
    // 0x175d90: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x175D90u;
    {
        const bool branch_taken_0x175d90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x175d90) {
            ctx->pc = 0x175DA0u;
            goto label_175da0;
        }
    }
    ctx->pc = 0x175D98u;
label_175d98:
    // 0x175d98: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x175D98u;
    {
        const bool branch_taken_0x175d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x175D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175D98u;
        // 0x175d9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175d98) {
            ctx->pc = 0x175DA4u;
            goto label_175da4;
        }
    }
    ctx->pc = 0x175DA0u;
label_175da0:
    // 0x175da0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x175da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_175da4:
    // 0x175da4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x175da4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x175da8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x175da8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x175dac: 0x3e00008  jr          $ra
    ctx->pc = 0x175DACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x175DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175DACu;
        // 0x175db0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x175DACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x175DB4u;
    // 0x175db4: 0x0  nop
    ctx->pc = 0x175db4u;
    // NOP
    // 0x175db8: 0x0  nop
    ctx->pc = 0x175db8u;
    // NOP
    // 0x175dbc: 0x0  nop
    ctx->pc = 0x175dbcu;
    // NOP
    ctx->pc = 0x175dc0u;
}
