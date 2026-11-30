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

// Function: sub_00134B00
// Address: 0x134b00 - 0x134bc0
void sub_00134B00_0x134b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00134B00_0x134b00");
#endif

    switch (ctx->pc) {
        case 0x134b48u: goto label_134b48;
        case 0x134b58u: goto label_134b58;
        case 0x134b6cu: goto label_134b6c;
        case 0x134b78u: goto label_134b78;
        case 0x134b94u: goto label_134b94;
        default: break;
    }

    ctx->pc = 0x134b00u;

    // 0x134b00: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x134b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x134b04: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x134b04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x134b08: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x134b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x134b0c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x134b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x134b10: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x134b10u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134b14: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x134b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x134b18: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x134b18u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134b1c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x134b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x134b20: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x134b20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134b24: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x134b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x134b28: 0x8c8317d4  lw          $v1, 0x17D4($a0)
    ctx->pc = 0x134b28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6100)));
    // 0x134b2c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x134b2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134b30: 0x14700009  bne         $v1, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x134B30u;
    {
        const bool branch_taken_0x134b30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x134B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134B30u;
        // 0x134b34: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134b30) {
            ctx->pc = 0x134B58u;
            goto label_134b58;
        }
    }
    ctx->pc = 0x134B38u;
    // 0x134b38: 0x26841768  addiu       $a0, $s4, 0x1768
    ctx->pc = 0x134b38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 5992));
    // 0x134b3c: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x134b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x134b40: 0xc0518c4  jal         func_146310
    ctx->pc = 0x134B40u;
    SET_GPR_U32(ctx, 31, 0x134B48u);
    ctx->pc = 0x134B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134B40u;
    // 0x134b44: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146310u, 0x134B40u, 0x134B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134B48u;
label_134b48:
    // 0x134b48: 0xae700000  sw          $s0, 0x0($s3)
    ctx->pc = 0x134b48u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
    // 0x134b4c: 0x8e831770  lw          $v1, 0x1770($s4)
    ctx->pc = 0x134b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 6000)));
    // 0x134b50: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x134B50u;
    {
        const bool branch_taken_0x134b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134B50u;
        // 0x134b54: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134b50) {
            ctx->pc = 0x134B9Cu;
            goto label_134b9c;
        }
    }
    ctx->pc = 0x134B58u;
label_134b58:
    // 0x134b58: 0x10710004  beq         $v1, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x134B58u;
    {
        const bool branch_taken_0x134b58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x134B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134B58u;
        // 0x134b5c: 0x26841768  addiu       $a0, $s4, 0x1768 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 5992));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134b58) {
            ctx->pc = 0x134B6Cu;
            goto label_134b6c;
        }
    }
    ctx->pc = 0x134B60u;
    // 0x134b60: 0xae710000  sw          $s1, 0x0($s3)
    ctx->pc = 0x134b60u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
    // 0x134b64: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x134B64u;
    {
        const bool branch_taken_0x134b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134B64u;
        // 0x134b68: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134b64) {
            ctx->pc = 0x134B9Cu;
            goto label_134b9c;
        }
    }
    ctx->pc = 0x134B6Cu;
label_134b6c:
    // 0x134b6c: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x134b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x134b70: 0xc0518c4  jal         func_146310
    ctx->pc = 0x134B70u;
    SET_GPR_U32(ctx, 31, 0x134B78u);
    ctx->pc = 0x134B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134B70u;
    // 0x134b74: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146310u, 0x134B70u, 0x134B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134B78u;
label_134b78:
    // 0x134b78: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x134b78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x134b7c: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x134B7Cu;
    {
        const bool branch_taken_0x134b7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x134b7c) {
            ctx->pc = 0x134B94u;
            goto label_134b94;
        }
    }
    ctx->pc = 0x134B84u;
    // 0x134b84: 0xae710000  sw          $s1, 0x0($s3)
    ctx->pc = 0x134b84u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
    // 0x134b88: 0x8e831770  lw          $v1, 0x1770($s4)
    ctx->pc = 0x134b88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 6000)));
    // 0x134b8c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x134B8Cu;
    {
        const bool branch_taken_0x134b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134B8Cu;
        // 0x134b90: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134b8c) {
            ctx->pc = 0x134B9Cu;
            goto label_134b9c;
        }
    }
    ctx->pc = 0x134B94u;
label_134b94:
    // 0x134b94: 0xae700000  sw          $s0, 0x0($s3)
    ctx->pc = 0x134b94u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
    // 0x134b98: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x134b98u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_134b9c:
    // 0x134b9c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x134b9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x134ba0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x134ba0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x134ba4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x134ba4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x134ba8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x134ba8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x134bac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x134bacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x134bb0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x134bb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x134bb4: 0x3e00008  jr          $ra
    ctx->pc = 0x134BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x134BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134BB4u;
        // 0x134bb8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x134BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x134BBCu;
    // 0x134bbc: 0x0  nop
    ctx->pc = 0x134bbcu;
    // NOP
    ctx->pc = 0x134bc0u;
}
