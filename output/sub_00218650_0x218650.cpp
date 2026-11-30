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

// Function: sub_00218650
// Address: 0x218650 - 0x218710
void sub_00218650_0x218650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218650_0x218650");
#endif

    switch (ctx->pc) {
        case 0x218680u: goto label_218680;
        case 0x2186acu: goto label_2186ac;
        case 0x2186d0u: goto label_2186d0;
        default: break;
    }

    ctx->pc = 0x218650u;

    // 0x218650: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x218650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x218654: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x218654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x218658: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x218658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21865c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21865cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x218660: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x218660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x218664: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x218664u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x218668: 0xafa50050  sw          $a1, 0x50($sp)
    ctx->pc = 0x218668u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 5));
    // 0x21866c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x21866cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218670: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x218670u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x218674: 0x8c700014  lw          $s0, 0x14($v1)
    ctx->pc = 0x218674u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x218678: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x218678u;
    {
        const bool branch_taken_0x218678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x218678) {
            ctx->pc = 0x2186B0u;
            goto label_2186b0;
        }
    }
    ctx->pc = 0x218680u;
label_218680:
    // 0x218680: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x218680u;
    {
        const bool branch_taken_0x218680 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x218680) {
            ctx->pc = 0x218694u;
            goto label_218694;
        }
    }
    ctx->pc = 0x218688u;
    // 0x218688: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x218688u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21868c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x21868Cu;
    {
        const bool branch_taken_0x21868c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21868c) {
            ctx->pc = 0x2186C0u;
            goto label_2186c0;
        }
    }
    ctx->pc = 0x218694u;
label_218694:
    // 0x218694: 0x0  nop
    ctx->pc = 0x218694u;
    // NOP
    // 0x218698: 0x8e110018  lw          $s1, 0x18($s0)
    ctx->pc = 0x218698u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x21869c: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x21869cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2186a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2186a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2186a4: 0xc086138  jal         func_2184E0
    ctx->pc = 0x2186A4u;
    SET_GPR_U32(ctx, 31, 0x2186ACu);
    ctx->pc = 0x2184E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2184E0u, 0x2186A4u, 0x2186ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2186ACu;
label_2186ac:
    // 0x2186ac: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x2186acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2186b0:
    // 0x2186b0: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x2186b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2186b4: 0x8c630018  lw          $v1, 0x18($v1)
    ctx->pc = 0x2186b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x2186b8: 0x1603fff1  bne         $s0, $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x2186B8u;
    {
        const bool branch_taken_0x2186b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x2186b8) {
            ctx->pc = 0x218680u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_218680;
        }
    }
    ctx->pc = 0x2186C0u;
label_2186c0:
    // 0x2186c0: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x2186c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2186c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2186c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2186c8: 0xc086138  jal         func_2184E0
    ctx->pc = 0x2186C8u;
    SET_GPR_U32(ctx, 31, 0x2186D0u);
    ctx->pc = 0x2184E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2184E0u, 0x2186C8u, 0x2186D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2186D0u;
label_2186d0:
    // 0x2186d0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2186d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2186d4: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x2186d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2186d8: 0xa0640026  sb          $a0, 0x26($v1)
    ctx->pc = 0x2186d8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 38), (uint8_t)GPR_U32(ctx, 4));
    // 0x2186dc: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x2186dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2186e0: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x2186e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x2186e4: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x2186e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2186e8: 0xac600018  sw          $zero, 0x18($v1)
    ctx->pc = 0x2186e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 0));
    // 0x2186ec: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2186ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2186f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2186f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2186f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2186f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2186f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2186f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2186fc: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x2186fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x218700: 0x3e00008  jr          $ra
    ctx->pc = 0x218700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218708u;
    // 0x218708: 0x0  nop
    ctx->pc = 0x218708u;
    // NOP
    // 0x21870c: 0x0  nop
    ctx->pc = 0x21870cu;
    // NOP
    ctx->pc = 0x218710u;
}
