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

// Function: sub_002197C0
// Address: 0x2197c0 - 0x219890
void sub_002197C0_0x2197c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002197C0_0x2197c0");
#endif

    ctx->pc = 0x2197c0u;

    // 0x2197c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2197c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2197c4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2197c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2197c8: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x2197c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x2197cc: 0xa7a50020  sh          $a1, 0x20($sp)
    ctx->pc = 0x2197ccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 5));
    // 0x2197d0: 0x240200dd  addiu       $v0, $zero, 0xDD
    ctx->pc = 0x2197d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 221));
    // 0x2197d4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x2197d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2197d8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2197d8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x2197dc: 0x87a20010  lh          $v0, 0x10($sp)
    ctx->pc = 0x2197dcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2197e0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2197e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2197e4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2197e4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2197e8: 0x2841ff4d  slti        $at, $v0, -0xB3
    ctx->pc = 0x2197e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967117) ? 1 : 0);
    // 0x2197ec: 0x14200023  bnez        $at, . + 4 + (0x23 << 2)
    ctx->pc = 0x2197ECu;
    {
        const bool branch_taken_0x2197ec = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2197ec) {
            ctx->pc = 0x21987Cu;
            goto label_21987c;
        }
    }
    ctx->pc = 0x2197F4u;
    // 0x2197f4: 0x87a20010  lh          $v0, 0x10($sp)
    ctx->pc = 0x2197f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2197f8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2197f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2197fc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2197fcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x219800: 0x284100b4  slti        $at, $v0, 0xB4
    ctx->pc = 0x219800u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)180) ? 1 : 0);
    // 0x219804: 0x1020001d  beqz        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x219804u;
    {
        const bool branch_taken_0x219804 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x219804) {
            ctx->pc = 0x21987Cu;
            goto label_21987c;
        }
    }
    ctx->pc = 0x21980Cu;
    // 0x21980c: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x21980cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x219810: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x219810u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x219814: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x219814u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x219818: 0x2841ff7f  slti        $at, $v0, -0x81
    ctx->pc = 0x219818u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967167) ? 1 : 0);
    // 0x21981c: 0x14200017  bnez        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x21981Cu;
    {
        const bool branch_taken_0x21981c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x21981c) {
            ctx->pc = 0x21987Cu;
            goto label_21987c;
        }
    }
    ctx->pc = 0x219824u;
    // 0x219824: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x219824u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x219828: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x219828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21982c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21982cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x219830: 0x28410096  slti        $at, $v0, 0x96
    ctx->pc = 0x219830u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)150) ? 1 : 0);
    // 0x219834: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x219834u;
    {
        const bool branch_taken_0x219834 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x219834) {
            ctx->pc = 0x21987Cu;
            goto label_21987c;
        }
    }
    ctx->pc = 0x21983Cu;
    // 0x21983c: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x21983cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x219840: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x219840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x219844: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x219844u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x219848: 0x24440082  addiu       $a0, $v0, 0x82
    ctx->pc = 0x219848u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 130));
    // 0x21984c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x21984cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x219850: 0x41843  sra         $v1, $a0, 1
    ctx->pc = 0x219850u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
    // 0x219854: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x219854u;
    {
        const bool branch_taken_0x219854 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x219854) {
            ctx->pc = 0x219864u;
            goto label_219864;
        }
    }
    ctx->pc = 0x21985Cu;
    // 0x21985c: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x21985cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x219860: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x219860u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_219864:
    // 0x219864: 0x240200be  addiu       $v0, $zero, 0xBE
    ctx->pc = 0x219864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 190));
    // 0x219868: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x219868u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21986c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21986cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x219870: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x219870u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x219874: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x219874u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x219878: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x219878u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_21987c:
    // 0x21987c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21987cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219880: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x219880u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219884: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x219884u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x219888: 0x3e00008  jr          $ra
    ctx->pc = 0x219888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219890u;
}
