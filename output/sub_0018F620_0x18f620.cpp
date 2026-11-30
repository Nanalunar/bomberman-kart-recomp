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

// Function: sub_0018F620
// Address: 0x18f620 - 0x18f6d0
void sub_0018F620_0x18f620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018F620_0x18f620");
#endif

    switch (ctx->pc) {
        case 0x18f644u: goto label_18f644;
        case 0x18f680u: goto label_18f680;
        default: break;
    }

    ctx->pc = 0x18f620u;

    // 0x18f620: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x18f620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x18f624: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x18f624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x18f628: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x18f628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x18f62c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x18f62cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x18f630: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x18f630u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f634: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x18f634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x18f638: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x18f638u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f63c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x18F63Cu;
    {
        const bool branch_taken_0x18f63c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F63Cu;
        // 0x18f640: 0x26500010  addiu       $s0, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f63c) {
            ctx->pc = 0x18F698u;
            goto label_18f698;
        }
    }
    ctx->pc = 0x18F644u;
label_18f644:
    // 0x18f644: 0x960200b4  lhu         $v0, 0xB4($s0)
    ctx->pc = 0x18f644u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x18f648: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x18F648u;
    {
        const bool branch_taken_0x18f648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F648u;
        // 0x18f64c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f648) {
            ctx->pc = 0x18F684u;
            goto label_18f684;
        }
    }
    ctx->pc = 0x18F650u;
    // 0x18f650: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x18f650u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x18f654: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x18f654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x18f658: 0x26070080  addiu       $a3, $s0, 0x80
    ctx->pc = 0x18f658u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    // 0x18f65c: 0x860200b0  lh          $v0, 0xB0($s0)
    ctx->pc = 0x18f65cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 176)));
    // 0x18f660: 0x26481690  addiu       $t0, $s2, 0x1690
    ctx->pc = 0x18f660u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 5776));
    // 0x18f664: 0x8e4616a4  lw          $a2, 0x16A4($s2)
    ctx->pc = 0x18f664u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5796)));
    // 0x18f668: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x18f668u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f66c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x18f66cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x18f670: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x18f670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x18f674: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x18f674u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18f678: 0xc064330  jal         func_190CC0
    ctx->pc = 0x18F678u;
    SET_GPR_U32(ctx, 31, 0x18F680u);
    ctx->pc = 0x18F67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F678u;
    // 0x18f67c: 0x260b0040  addiu       $t3, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190CC0u, 0x18F678u, 0x18F680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F680u;
label_18f680:
    // 0x18f680: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x18f680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18f684:
    // 0x18f684: 0x0  nop
    ctx->pc = 0x18f684u;
    // NOP
    // 0x18f688: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x18f688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x18f68c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x18f68cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18f690: 0x261000c0  addiu       $s0, $s0, 0xC0
    ctx->pc = 0x18f690u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x18f694: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x18f694u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_18f698:
    // 0x18f698: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x18f698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x18f69c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x18f69cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x18f6a0: 0x2842001e  slti        $v0, $v0, 0x1E
    ctx->pc = 0x18f6a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x18f6a4: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x18F6A4u;
    {
        const bool branch_taken_0x18f6a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18f6a4) {
            ctx->pc = 0x18F644u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18f644;
        }
    }
    ctx->pc = 0x18F6ACu;
    // 0x18f6ac: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x18f6acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18f6b0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x18f6b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f6b4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x18f6b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18f6b8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x18f6b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18f6bc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x18f6bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18f6c0: 0x3e00008  jr          $ra
    ctx->pc = 0x18F6C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18F6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F6C0u;
        // 0x18f6c4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F6C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18F6C8u;
    // 0x18f6c8: 0x0  nop
    ctx->pc = 0x18f6c8u;
    // NOP
    // 0x18f6cc: 0x0  nop
    ctx->pc = 0x18f6ccu;
    // NOP
    ctx->pc = 0x18f6d0u;
}
