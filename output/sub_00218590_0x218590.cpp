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

// Function: sub_00218590
// Address: 0x218590 - 0x218650
void sub_00218590_0x218590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218590_0x218590");
#endif

    switch (ctx->pc) {
        case 0x2185c0u: goto label_2185c0;
        case 0x2185ecu: goto label_2185ec;
        case 0x218610u: goto label_218610;
        default: break;
    }

    ctx->pc = 0x218590u;

    // 0x218590: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x218590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x218594: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x218594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x218598: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x218598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21859c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21859cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2185a0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2185a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2185a4: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x2185a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x2185a8: 0xafa50050  sw          $a1, 0x50($sp)
    ctx->pc = 0x2185a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 5));
    // 0x2185ac: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2185acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2185b0: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x2185b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2185b4: 0x8c700014  lw          $s0, 0x14($v1)
    ctx->pc = 0x2185b4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x2185b8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2185B8u;
    {
        const bool branch_taken_0x2185b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2185b8) {
            ctx->pc = 0x2185F0u;
            goto label_2185f0;
        }
    }
    ctx->pc = 0x2185C0u;
label_2185c0:
    // 0x2185c0: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2185C0u;
    {
        const bool branch_taken_0x2185c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2185c0) {
            ctx->pc = 0x2185D4u;
            goto label_2185d4;
        }
    }
    ctx->pc = 0x2185C8u;
    // 0x2185c8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2185c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2185cc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2185CCu;
    {
        const bool branch_taken_0x2185cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2185cc) {
            ctx->pc = 0x218600u;
            goto label_218600;
        }
    }
    ctx->pc = 0x2185D4u;
label_2185d4:
    // 0x2185d4: 0x0  nop
    ctx->pc = 0x2185d4u;
    // NOP
    // 0x2185d8: 0x8e11001c  lw          $s1, 0x1C($s0)
    ctx->pc = 0x2185d8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2185dc: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x2185dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2185e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2185e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2185e4: 0xc086138  jal         func_2184E0
    ctx->pc = 0x2185E4u;
    SET_GPR_U32(ctx, 31, 0x2185ECu);
    ctx->pc = 0x2184E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2184E0u, 0x2185E4u, 0x2185ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2185ECu;
label_2185ec:
    // 0x2185ec: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x2185ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2185f0:
    // 0x2185f0: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x2185f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2185f4: 0x8c630018  lw          $v1, 0x18($v1)
    ctx->pc = 0x2185f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x2185f8: 0x1603fff1  bne         $s0, $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x2185F8u;
    {
        const bool branch_taken_0x2185f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x2185f8) {
            ctx->pc = 0x2185C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2185c0;
        }
    }
    ctx->pc = 0x218600u;
label_218600:
    // 0x218600: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x218600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x218604: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x218604u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218608: 0xc086138  jal         func_2184E0
    ctx->pc = 0x218608u;
    SET_GPR_U32(ctx, 31, 0x218610u);
    ctx->pc = 0x2184E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2184E0u, 0x218608u, 0x218610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218610u;
label_218610:
    // 0x218610: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x218610u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x218614: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x218614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x218618: 0xa0640026  sb          $a0, 0x26($v1)
    ctx->pc = 0x218618u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 38), (uint8_t)GPR_U32(ctx, 4));
    // 0x21861c: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x21861cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x218620: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x218620u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x218624: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x218624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x218628: 0xac600018  sw          $zero, 0x18($v1)
    ctx->pc = 0x218628u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 0));
    // 0x21862c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x21862cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x218630: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x218630u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x218634: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x218634u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218638: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x218638u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21863c: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x21863cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x218640: 0x3e00008  jr          $ra
    ctx->pc = 0x218640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218648u;
    // 0x218648: 0x0  nop
    ctx->pc = 0x218648u;
    // NOP
    // 0x21864c: 0x0  nop
    ctx->pc = 0x21864cu;
    // NOP
    ctx->pc = 0x218650u;
}
