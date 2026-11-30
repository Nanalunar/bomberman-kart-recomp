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

// Function: sub_0015E6F0
// Address: 0x15e6f0 - 0x15e800
void sub_0015E6F0_0x15e6f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E6F0_0x15e6f0");
#endif

    switch (ctx->pc) {
        case 0x15e720u: goto label_15e720;
        case 0x15e738u: goto label_15e738;
        case 0x15e7a8u: goto label_15e7a8;
        case 0x15e7ccu: goto label_15e7cc;
        default: break;
    }

    ctx->pc = 0x15e6f0u;

    // 0x15e6f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x15e6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x15e6f4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x15e6f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x15e6f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x15e6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x15e6fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x15e6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x15e700: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15e700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15e704: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x15e704u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x15e708: 0xafa50050  sw          $a1, 0x50($sp)
    ctx->pc = 0x15e708u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 5));
    // 0x15e70c: 0xafa60060  sw          $a2, 0x60($sp)
    ctx->pc = 0x15e70cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 6));
    // 0x15e710: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x15e710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15e714: 0x8c630018  lw          $v1, 0x18($v1)
    ctx->pc = 0x15e714u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x15e718: 0x1060002e  beqz        $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x15E718u;
    {
        const bool branch_taken_0x15e718 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e718) {
            ctx->pc = 0x15E7D4u;
            goto label_15e7d4;
        }
    }
    ctx->pc = 0x15E720u;
label_15e720:
    // 0x15e720: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x15e720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15e724: 0x8c720020  lw          $s2, 0x20($v1)
    ctx->pc = 0x15e724u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x15e728: 0x26510004  addiu       $s1, $s2, 0x4
    ctx->pc = 0x15e728u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x15e72c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x15e72cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e730: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x15E730u;
    {
        const bool branch_taken_0x15e730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e730) {
            ctx->pc = 0x15E7ACu;
            goto label_15e7ac;
        }
    }
    ctx->pc = 0x15E738u;
label_15e738:
    // 0x15e738: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x15e738u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15e73c: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x15e73cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x15e740: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x15e740u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x15e744: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x15e744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15e748: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x15e748u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15e74c: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x15e74cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x15e750: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x15e750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x15e754: 0x14830014  bne         $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x15E754u;
    {
        const bool branch_taken_0x15e754 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x15e754) {
            ctx->pc = 0x15E7A8u;
            goto label_15e7a8;
        }
    }
    ctx->pc = 0x15E75Cu;
    // 0x15e75c: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x15e75cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15e760: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x15e760u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x15e764: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x15e764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15e768: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x15e768u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15e76c: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x15e76cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x15e770: 0x8c840020  lw          $a0, 0x20($a0)
    ctx->pc = 0x15e770u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x15e774: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x15e774u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15e778: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x15e778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x15e77c: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x15e77cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x15e780: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x15e780u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x15e784: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x15e784u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x15e788: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x15e788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15e78c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x15e78cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15e790: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x15e790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x15e794: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x15e794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x15e798: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x15e798u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15e79c: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x15e79cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x15e7a0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x15E7A0u;
    {
        const bool branch_taken_0x15e7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e7a0) {
            ctx->pc = 0x15E7D8u;
            goto label_15e7d8;
        }
    }
    ctx->pc = 0x15E7A8u;
label_15e7a8:
    // 0x15e7a8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x15e7a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_15e7ac:
    // 0x15e7ac: 0x0  nop
    ctx->pc = 0x15e7acu;
    // NOP
    // 0x15e7b0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x15e7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x15e7b4: 0x203182b  sltu        $v1, $s0, $v1
    ctx->pc = 0x15e7b4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x15e7b8: 0x1460ffdf  bnez        $v1, . + 4 + (-0x21 << 2)
    ctx->pc = 0x15E7B8u;
    {
        const bool branch_taken_0x15e7b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x15e7b8) {
            ctx->pc = 0x15E738u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15e738;
        }
    }
    ctx->pc = 0x15E7C0u;
    // 0x15e7c0: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x15e7c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15e7c4: 0xc057984  jal         func_15E610
    ctx->pc = 0x15E7C4u;
    SET_GPR_U32(ctx, 31, 0x15E7CCu);
    ctx->pc = 0x15E610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E610u, 0x15E7C4u, 0x15E7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E7CCu;
label_15e7cc:
    // 0x15e7cc: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x15E7CCu;
    {
        const bool branch_taken_0x15e7cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e7cc) {
            ctx->pc = 0x15E720u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15e720;
        }
    }
    ctx->pc = 0x15E7D4u;
label_15e7d4:
    // 0x15e7d4: 0x0  nop
    ctx->pc = 0x15e7d4u;
    // NOP
label_15e7d8:
    // 0x15e7d8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x15e7d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15e7dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x15e7dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15e7e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x15e7e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15e7e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15e7e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e7e8: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x15e7e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x15e7ec: 0x3e00008  jr          $ra
    ctx->pc = 0x15E7ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E7ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E7F4u;
    // 0x15e7f4: 0x0  nop
    ctx->pc = 0x15e7f4u;
    // NOP
    // 0x15e7f8: 0x0  nop
    ctx->pc = 0x15e7f8u;
    // NOP
    // 0x15e7fc: 0x0  nop
    ctx->pc = 0x15e7fcu;
    // NOP
    ctx->pc = 0x15e800u;
}
