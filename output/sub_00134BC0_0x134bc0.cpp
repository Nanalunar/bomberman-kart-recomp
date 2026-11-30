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

// Function: sub_00134BC0
// Address: 0x134bc0 - 0x134ca0
void sub_00134BC0_0x134bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00134BC0_0x134bc0");
#endif

    switch (ctx->pc) {
        case 0x134c08u: goto label_134c08;
        case 0x134c14u: goto label_134c14;
        case 0x134c2cu: goto label_134c2c;
        case 0x134c40u: goto label_134c40;
        case 0x134c4cu: goto label_134c4c;
        case 0x134c70u: goto label_134c70;
        default: break;
    }

    ctx->pc = 0x134bc0u;

    // 0x134bc0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x134bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x134bc4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x134bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x134bc8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x134bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x134bcc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x134bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x134bd0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x134bd0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134bd4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x134bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x134bd8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x134bd8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134bdc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x134bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x134be0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x134be0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134be4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x134be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x134be8: 0x8c8317d4  lw          $v1, 0x17D4($a0)
    ctx->pc = 0x134be8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6100)));
    // 0x134bec: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x134becu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134bf0: 0x1470000e  bne         $v1, $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x134BF0u;
    {
        const bool branch_taken_0x134bf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x134BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134BF0u;
        // 0x134bf4: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134bf0) {
            ctx->pc = 0x134C2Cu;
            goto label_134c2c;
        }
    }
    ctx->pc = 0x134BF8u;
    // 0x134bf8: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x134bf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134bfc: 0x26841768  addiu       $a0, $s4, 0x1768
    ctx->pc = 0x134bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 5992));
    // 0x134c00: 0xc0518c4  jal         func_146310
    ctx->pc = 0x134C00u;
    SET_GPR_U32(ctx, 31, 0x134C08u);
    ctx->pc = 0x134C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134C00u;
    // 0x134c04: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146310u, 0x134C00u, 0x134C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134C08u;
label_134c08:
    // 0x134c08: 0x26841904  addiu       $a0, $s4, 0x1904
    ctx->pc = 0x134c08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 6404));
    // 0x134c0c: 0xc044820  jal         func_112080
    ctx->pc = 0x134C0Cu;
    SET_GPR_U32(ctx, 31, 0x134C14u);
    ctx->pc = 0x134C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134C0Cu;
    // 0x134c10: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112080u, 0x134C0Cu, 0x134C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134C14u;
label_134c14:
    // 0x134c14: 0x8e831770  lw          $v1, 0x1770($s4)
    ctx->pc = 0x134c14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 6000)));
    // 0x134c18: 0xae83190c  sw          $v1, 0x190C($s4)
    ctx->pc = 0x134c18u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 6412), GPR_U32(ctx, 3));
    // 0x134c1c: 0xae700000  sw          $s0, 0x0($s3)
    ctx->pc = 0x134c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
    // 0x134c20: 0x8e831770  lw          $v1, 0x1770($s4)
    ctx->pc = 0x134c20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 6000)));
    // 0x134c24: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x134C24u;
    {
        const bool branch_taken_0x134c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134C24u;
        // 0x134c28: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134c24) {
            ctx->pc = 0x134C78u;
            goto label_134c78;
        }
    }
    ctx->pc = 0x134C2Cu;
label_134c2c:
    // 0x134c2c: 0x10710004  beq         $v1, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x134C2Cu;
    {
        const bool branch_taken_0x134c2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x134C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134C2Cu;
        // 0x134c30: 0x26841768  addiu       $a0, $s4, 0x1768 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 5992));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134c2c) {
            ctx->pc = 0x134C40u;
            goto label_134c40;
        }
    }
    ctx->pc = 0x134C34u;
    // 0x134c34: 0xae710000  sw          $s1, 0x0($s3)
    ctx->pc = 0x134c34u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
    // 0x134c38: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x134C38u;
    {
        const bool branch_taken_0x134c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134C38u;
        // 0x134c3c: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134c38) {
            ctx->pc = 0x134C78u;
            goto label_134c78;
        }
    }
    ctx->pc = 0x134C40u;
label_134c40:
    // 0x134c40: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x134c40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x134c44: 0xc0518c4  jal         func_146310
    ctx->pc = 0x134C44u;
    SET_GPR_U32(ctx, 31, 0x134C4Cu);
    ctx->pc = 0x134C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134C44u;
    // 0x134c48: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146310u, 0x134C44u, 0x134C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134C4Cu;
label_134c4c:
    // 0x134c4c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x134c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x134c50: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x134C50u;
    {
        const bool branch_taken_0x134c50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x134c50) {
            ctx->pc = 0x134C70u;
            goto label_134c70;
        }
    }
    ctx->pc = 0x134C58u;
    // 0x134c58: 0x8e831770  lw          $v1, 0x1770($s4)
    ctx->pc = 0x134c58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 6000)));
    // 0x134c5c: 0xae83190c  sw          $v1, 0x190C($s4)
    ctx->pc = 0x134c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 6412), GPR_U32(ctx, 3));
    // 0x134c60: 0xae710000  sw          $s1, 0x0($s3)
    ctx->pc = 0x134c60u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
    // 0x134c64: 0x8e831770  lw          $v1, 0x1770($s4)
    ctx->pc = 0x134c64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 6000)));
    // 0x134c68: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x134C68u;
    {
        const bool branch_taken_0x134c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134C68u;
        // 0x134c6c: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134c68) {
            ctx->pc = 0x134C78u;
            goto label_134c78;
        }
    }
    ctx->pc = 0x134C70u;
label_134c70:
    // 0x134c70: 0xae700000  sw          $s0, 0x0($s3)
    ctx->pc = 0x134c70u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
    // 0x134c74: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x134c74u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_134c78:
    // 0x134c78: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x134c78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x134c7c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x134c7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x134c80: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x134c80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x134c84: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x134c84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x134c88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x134c88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x134c8c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x134c8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x134c90: 0x3e00008  jr          $ra
    ctx->pc = 0x134C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x134C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134C90u;
        // 0x134c94: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x134C90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x134C98u;
    // 0x134c98: 0x0  nop
    ctx->pc = 0x134c98u;
    // NOP
    // 0x134c9c: 0x0  nop
    ctx->pc = 0x134c9cu;
    // NOP
    ctx->pc = 0x134ca0u;
}
