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

// Function: sub_00250390
// Address: 0x250390 - 0x250450
void sub_00250390_0x250390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00250390_0x250390");
#endif

    switch (ctx->pc) {
        case 0x2503ccu: goto label_2503cc;
        default: break;
    }

    ctx->pc = 0x250390u;

    // 0x250390: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x250390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x250394: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x250394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x250398: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x250398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25039c: 0xa7a40020  sh          $a0, 0x20($sp)
    ctx->pc = 0x25039cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x2503a0: 0xa7a50030  sh          $a1, 0x30($sp)
    ctx->pc = 0x2503a0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 5));
    // 0x2503a4: 0xa7a60040  sh          $a2, 0x40($sp)
    ctx->pc = 0x2503a4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 6));
    // 0x2503a8: 0xa7a70050  sh          $a3, 0x50($sp)
    ctx->pc = 0x2503a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 7));
    // 0x2503ac: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x2503acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2503b0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2503b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2503b4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2503b4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2503b8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2503B8u;
    {
        const bool branch_taken_0x2503b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2503b8) {
            ctx->pc = 0x2503CCu;
            goto label_2503cc;
        }
    }
    ctx->pc = 0x2503C0u;
    // 0x2503c0: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x2503c0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2503c4: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2503C4u;
    {
        const bool branch_taken_0x2503c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2503c4) {
            ctx->pc = 0x250434u;
            goto label_250434;
        }
    }
    ctx->pc = 0x2503CCu;
label_2503cc:
    // 0x2503cc: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x2503ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2503d0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2503d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2503d4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2503d4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2503d8: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x2503d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2503dc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2503dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2503e0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2503e0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2503e4: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x2503e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2503e8: 0x28200  sll         $s0, $v0, 8
    ctx->pc = 0x2503e8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x2503ec: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x2503ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2503f0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2503f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2503f4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2503f4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2503f8: 0x2021818  mult        $v1, $s0, $v0
    ctx->pc = 0x2503f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2503fc: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x2503fcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x250400: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x250400u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x250404: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x250404u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x250408: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x250408u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x25040c: 0x0  nop
    ctx->pc = 0x25040cu;
    // NOP
    // 0x250410: 0x0  nop
    ctx->pc = 0x250410u;
    // NOP
    // 0x250414: 0x1012  mflo        $v0
    ctx->pc = 0x250414u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x250418: 0x21203  sra         $v0, $v0, 8
    ctx->pc = 0x250418u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 8));
    // 0x25041c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x25041cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x250420: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x250420u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x250424: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x250424u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x250428: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x250428u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x25042c: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x25042cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250430: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x250430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_250434:
    // 0x250434: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x250434u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x250438: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x250438u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25043c: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x25043cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x250440: 0x3e00008  jr          $ra
    ctx->pc = 0x250440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250448u;
    // 0x250448: 0x0  nop
    ctx->pc = 0x250448u;
    // NOP
    // 0x25044c: 0x0  nop
    ctx->pc = 0x25044cu;
    // NOP
    ctx->pc = 0x250450u;
}
