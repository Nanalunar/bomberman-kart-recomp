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

// Function: sub_0015E800
// Address: 0x15e800 - 0x15e970
void sub_0015E800_0x15e800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E800_0x15e800");
#endif

    switch (ctx->pc) {
        case 0x15e83cu: goto label_15e83c;
        case 0x15e854u: goto label_15e854;
        case 0x15e8d8u: goto label_15e8d8;
        case 0x15e914u: goto label_15e914;
        case 0x15e944u: goto label_15e944;
        default: break;
    }

    ctx->pc = 0x15e800u;

    // 0x15e800: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x15e800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x15e804: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x15e804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x15e808: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x15e808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x15e80c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x15e80cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x15e810: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x15e810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x15e814: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x15e814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x15e818: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15e818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15e81c: 0xafa40060  sw          $a0, 0x60($sp)
    ctx->pc = 0x15e81cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
    // 0x15e820: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x15e820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15e824: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x15e824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x15e828: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x15E828u;
    {
        const bool branch_taken_0x15e828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e828) {
            ctx->pc = 0x15E900u;
            goto label_15e900;
        }
    }
    ctx->pc = 0x15E830u;
    // 0x15e830: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x15e830u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e834: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x15E834u;
    {
        const bool branch_taken_0x15e834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e834) {
            ctx->pc = 0x15E8F8u;
            goto label_15e8f8;
        }
    }
    ctx->pc = 0x15E83Cu;
label_15e83c:
    // 0x15e83c: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x15e83cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15e840: 0x8c510020  lw          $s1, 0x20($v0)
    ctx->pc = 0x15e840u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x15e844: 0x26330004  addiu       $s3, $s1, 0x4
    ctx->pc = 0x15e844u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x15e848: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x15e848u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e84c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x15E84Cu;
    {
        const bool branch_taken_0x15e84c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e84c) {
            ctx->pc = 0x15E8E4u;
            goto label_15e8e4;
        }
    }
    ctx->pc = 0x15E854u;
label_15e854:
    // 0x15e854: 0x0  nop
    ctx->pc = 0x15e854u;
    // NOP
    // 0x15e858: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x15e858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15e85c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x15e85cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x15e860: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x15e860u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x15e864: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x15e864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15e868: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x15e868u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15e86c: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x15e86cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x15e870: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x15e870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x15e874: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x15E874u;
    {
        const bool branch_taken_0x15e874 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x15e874) {
            ctx->pc = 0x15E8DCu;
            goto label_15e8dc;
        }
    }
    ctx->pc = 0x15E87Cu;
    // 0x15e87c: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x15e87cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15e880: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x15e880u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15e884: 0x8c830020  lw          $v1, 0x20($a0)
    ctx->pc = 0x15e884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x15e888: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x15e888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x15e88c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x15e88cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x15e890: 0xac820020  sw          $v0, 0x20($a0)
    ctx->pc = 0x15e890u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 2));
    // 0x15e894: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x15e894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15e898: 0x8c440020  lw          $a0, 0x20($v0)
    ctx->pc = 0x15e898u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x15e89c: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x15e89cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15e8a0: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x15e8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15e8a4: 0x8c63001c  lw          $v1, 0x1C($v1)
    ctx->pc = 0x15e8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x15e8a8: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x15e8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x15e8ac: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x15e8acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x15e8b0: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x15E8B0u;
    {
        const bool branch_taken_0x15e8b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x15e8b0) {
            ctx->pc = 0x15E8C8u;
            goto label_15e8c8;
        }
    }
    ctx->pc = 0x15E8B8u;
    // 0x15e8b8: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x15e8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15e8bc: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x15e8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x15e8c0: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x15e8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15e8c4: 0xac430020  sw          $v1, 0x20($v0)
    ctx->pc = 0x15e8c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 3));
label_15e8c8:
    // 0x15e8c8: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x15e8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15e8cc: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x15e8ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x15e8d0: 0xc0572ac  jal         func_15CAB0
    ctx->pc = 0x15E8D0u;
    SET_GPR_U32(ctx, 31, 0x15E8D8u);
    ctx->pc = 0x15CAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CAB0u, 0x15E8D0u, 0x15E8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E8D8u;
label_15e8d8:
    // 0x15e8d8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x15e8d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15e8dc:
    // 0x15e8dc: 0x0  nop
    ctx->pc = 0x15e8dcu;
    // NOP
    // 0x15e8e0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x15e8e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_15e8e4:
    // 0x15e8e4: 0x0  nop
    ctx->pc = 0x15e8e4u;
    // NOP
    // 0x15e8e8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x15e8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x15e8ec: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x15e8ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x15e8f0: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x15E8F0u;
    {
        const bool branch_taken_0x15e8f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15e8f0) {
            ctx->pc = 0x15E854u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15e854;
        }
    }
    ctx->pc = 0x15E8F8u;
label_15e8f8:
    // 0x15e8f8: 0x1240ffd0  beqz        $s2, . + 4 + (-0x30 << 2)
    ctx->pc = 0x15E8F8u;
    {
        const bool branch_taken_0x15e8f8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e8f8) {
            ctx->pc = 0x15E83Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15e83c;
        }
    }
    ctx->pc = 0x15E900u;
label_15e900:
    // 0x15e900: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x15e900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15e904: 0x24440028  addiu       $a0, $v0, 0x28
    ctx->pc = 0x15e904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x15e908: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x15e908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15e90c: 0xc057848  jal         func_15E120
    ctx->pc = 0x15E90Cu;
    SET_GPR_U32(ctx, 31, 0x15E914u);
    ctx->pc = 0x15E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E120u, 0x15E90Cu, 0x15E914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E914u;
label_15e914:
    // 0x15e914: 0x3054ffff  andi        $s4, $v0, 0xFFFF
    ctx->pc = 0x15e914u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15e918: 0x3283ffff  andi        $v1, $s4, 0xFFFF
    ctx->pc = 0x15e918u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    // 0x15e91c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x15e91cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x15e920: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x15E920u;
    {
        const bool branch_taken_0x15e920 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x15e920) {
            ctx->pc = 0x15E944u;
            goto label_15e944;
        }
    }
    ctx->pc = 0x15E928u;
    // 0x15e928: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x15e928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15e92c: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x15e92cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x15e930: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x15E930u;
    {
        const bool branch_taken_0x15e930 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15e930) {
            ctx->pc = 0x15E944u;
            goto label_15e944;
        }
    }
    ctx->pc = 0x15E938u;
    // 0x15e938: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x15e938u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e93c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x15E93Cu;
    {
        const bool branch_taken_0x15e93c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e93c) {
            ctx->pc = 0x15E948u;
            goto label_15e948;
        }
    }
    ctx->pc = 0x15E944u;
label_15e944:
    // 0x15e944: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x15e944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_15e948:
    // 0x15e948: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x15e948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x15e94c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x15e94cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15e950: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x15e950u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15e954: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x15e954u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15e958: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x15e958u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15e95c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15e95cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e960: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x15e960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x15e964: 0x3e00008  jr          $ra
    ctx->pc = 0x15E964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E96Cu;
    // 0x15e96c: 0x0  nop
    ctx->pc = 0x15e96cu;
    // NOP
    ctx->pc = 0x15e970u;
}
