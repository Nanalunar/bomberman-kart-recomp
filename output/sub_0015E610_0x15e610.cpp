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

// Function: sub_0015E610
// Address: 0x15e610 - 0x15e6f0
void sub_0015E610_0x15e610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E610_0x15e610");
#endif

    switch (ctx->pc) {
        case 0x15e624u: goto label_15e624;
        case 0x15e63cu: goto label_15e63c;
        default: break;
    }

    ctx->pc = 0x15e610u;

    // 0x15e610: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x15e610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x15e614: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x15e614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x15e618: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x15e618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x15e61c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15e61cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15e620: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x15e620u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
label_15e624:
    // 0x15e624: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x15e624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15e628: 0x8c710020  lw          $s1, 0x20($v1)
    ctx->pc = 0x15e628u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x15e62c: 0x26320004  addiu       $s2, $s1, 0x4
    ctx->pc = 0x15e62cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x15e630: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x15e630u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e634: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x15E634u;
    {
        const bool branch_taken_0x15e634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e634) {
            ctx->pc = 0x15E668u;
            goto label_15e668;
        }
    }
    ctx->pc = 0x15E63Cu;
label_15e63c:
    // 0x15e63c: 0x0  nop
    ctx->pc = 0x15e63cu;
    // NOP
    // 0x15e640: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x15e640u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15e644: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x15e644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x15e648: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x15e648u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x15e64c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x15e64cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15e650: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x15e650u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15e654: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x15e654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x15e658: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x15e658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x15e65c: 0x1083001b  beq         $a0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x15E65Cu;
    {
        const bool branch_taken_0x15e65c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x15e65c) {
            ctx->pc = 0x15E6CCu;
            goto label_15e6cc;
        }
    }
    ctx->pc = 0x15E664u;
    // 0x15e664: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x15e664u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_15e668:
    // 0x15e668: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x15e668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x15e66c: 0x203182b  sltu        $v1, $s0, $v1
    ctx->pc = 0x15e66cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x15e670: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x15E670u;
    {
        const bool branch_taken_0x15e670 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x15e670) {
            ctx->pc = 0x15E63Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15e63c;
        }
    }
    ctx->pc = 0x15E678u;
    // 0x15e678: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x15e678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15e67c: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x15e67cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15e680: 0x8ca40020  lw          $a0, 0x20($a1)
    ctx->pc = 0x15e680u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x15e684: 0x8c630014  lw          $v1, 0x14($v1)
    ctx->pc = 0x15e684u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x15e688: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x15e688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x15e68c: 0xaca30020  sw          $v1, 0x20($a1)
    ctx->pc = 0x15e68cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 3));
    // 0x15e690: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x15e690u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15e694: 0x8c650020  lw          $a1, 0x20($v1)
    ctx->pc = 0x15e694u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x15e698: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x15e698u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15e69c: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x15e69cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15e6a0: 0x8c84001c  lw          $a0, 0x1C($a0)
    ctx->pc = 0x15e6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x15e6a4: 0x8c630010  lw          $v1, 0x10($v1)
    ctx->pc = 0x15e6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x15e6a8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x15e6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x15e6ac: 0x14a3ffdd  bne         $a1, $v1, . + 4 + (-0x23 << 2)
    ctx->pc = 0x15E6ACu;
    {
        const bool branch_taken_0x15e6ac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x15e6ac) {
            ctx->pc = 0x15E624u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15e624;
        }
    }
    ctx->pc = 0x15E6B4u;
    // 0x15e6b4: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x15e6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15e6b8: 0x8c64001c  lw          $a0, 0x1C($v1)
    ctx->pc = 0x15e6b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x15e6bc: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x15e6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15e6c0: 0xac640020  sw          $a0, 0x20($v1)
    ctx->pc = 0x15e6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 4));
    // 0x15e6c4: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x15E6C4u;
    {
        const bool branch_taken_0x15e6c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e6c4) {
            ctx->pc = 0x15E624u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15e624;
        }
    }
    ctx->pc = 0x15E6CCu;
label_15e6cc:
    // 0x15e6cc: 0x0  nop
    ctx->pc = 0x15e6ccu;
    // NOP
    // 0x15e6d0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x15e6d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15e6d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x15e6d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15e6d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15e6d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e6dc: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x15e6dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x15e6e0: 0x3e00008  jr          $ra
    ctx->pc = 0x15E6E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E6E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E6E8u;
    // 0x15e6e8: 0x0  nop
    ctx->pc = 0x15e6e8u;
    // NOP
    // 0x15e6ec: 0x0  nop
    ctx->pc = 0x15e6ecu;
    // NOP
    ctx->pc = 0x15e6f0u;
}
