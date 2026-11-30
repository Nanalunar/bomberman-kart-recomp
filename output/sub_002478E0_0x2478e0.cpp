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

// Function: sub_002478E0
// Address: 0x2478e0 - 0x247a10
void sub_002478E0_0x2478e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002478E0_0x2478e0");
#endif

    switch (ctx->pc) {
        case 0x247938u: goto label_247938;
        case 0x24799cu: goto label_24799c;
        case 0x2479ecu: goto label_2479ec;
        default: break;
    }

    ctx->pc = 0x2478e0u;

    // 0x2478e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2478e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2478e4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2478e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2478e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2478e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2478ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2478ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2478f0: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x2478f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x2478f4: 0xafa50050  sw          $a1, 0x50($sp)
    ctx->pc = 0x2478f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 5));
    // 0x2478f8: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x2478f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2478fc: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2478fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x247900: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x247900u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x247904: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x247904u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x247908: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x247908u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24790c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24790cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x247910: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x247910u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x247914: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x247914u;
    {
        const bool branch_taken_0x247914 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x247914) {
            ctx->pc = 0x247938u;
            goto label_247938;
        }
    }
    ctx->pc = 0x24791Cu;
    // 0x24791c: 0x87a30050  lh          $v1, 0x50($sp)
    ctx->pc = 0x24791cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x247920: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x247920u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x247924: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x247924u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x247928: 0xa7a2003c  sh          $v0, 0x3C($sp)
    ctx->pc = 0x247928u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 60), (uint16_t)GPR_U32(ctx, 2));
    // 0x24792c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x24792cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247930: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x247930u;
    {
        const bool branch_taken_0x247930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x247930) {
            ctx->pc = 0x247954u;
            goto label_247954;
        }
    }
    ctx->pc = 0x247938u;
label_247938:
    // 0x247938: 0x87a30040  lh          $v1, 0x40($sp)
    ctx->pc = 0x247938u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24793c: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x24793cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x247940: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x247940u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x247944: 0xa7a2003c  sh          $v0, 0x3C($sp)
    ctx->pc = 0x247944u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 60), (uint16_t)GPR_U32(ctx, 2));
    // 0x247948: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x247948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24794c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x24794cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x247950: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x247950u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_247954:
    // 0x247954: 0x87a20042  lh          $v0, 0x42($sp)
    ctx->pc = 0x247954u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 66)));
    // 0x247958: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x247958u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24795c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24795cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x247960: 0x87a20052  lh          $v0, 0x52($sp)
    ctx->pc = 0x247960u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 82)));
    // 0x247964: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x247964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x247968: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x247968u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24796c: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x24796cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x247970: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x247970u;
    {
        const bool branch_taken_0x247970 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x247970) {
            ctx->pc = 0x24799Cu;
            goto label_24799c;
        }
    }
    ctx->pc = 0x247978u;
    // 0x247978: 0x87a30052  lh          $v1, 0x52($sp)
    ctx->pc = 0x247978u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 82)));
    // 0x24797c: 0x87a20042  lh          $v0, 0x42($sp)
    ctx->pc = 0x24797cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 66)));
    // 0x247980: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x247980u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x247984: 0xa7a2003e  sh          $v0, 0x3E($sp)
    ctx->pc = 0x247984u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 62), (uint16_t)GPR_U32(ctx, 2));
    // 0x247988: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x247988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24798c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x24798cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x247990: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x247990u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x247994: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x247994u;
    {
        const bool branch_taken_0x247994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x247994) {
            ctx->pc = 0x2479B8u;
            goto label_2479b8;
        }
    }
    ctx->pc = 0x24799Cu;
label_24799c:
    // 0x24799c: 0x87a30042  lh          $v1, 0x42($sp)
    ctx->pc = 0x24799cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 66)));
    // 0x2479a0: 0x87a20052  lh          $v0, 0x52($sp)
    ctx->pc = 0x2479a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 82)));
    // 0x2479a4: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x2479a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2479a8: 0xa7a2003e  sh          $v0, 0x3E($sp)
    ctx->pc = 0x2479a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 62), (uint16_t)GPR_U32(ctx, 2));
    // 0x2479ac: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2479acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2479b0: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x2479b0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2479b4: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x2479b4u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_2479b8:
    // 0x2479b8: 0x87a2003c  lh          $v0, 0x3C($sp)
    ctx->pc = 0x2479b8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x2479bc: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2479bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2479c0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2479c0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2479c4: 0x87a2003e  lh          $v0, 0x3E($sp)
    ctx->pc = 0x2479c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 62)));
    // 0x2479c8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2479c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2479cc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2479ccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2479d0: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x2479d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2479d4: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x2479D4u;
    {
        const bool branch_taken_0x2479d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2479d4) {
            ctx->pc = 0x2479ECu;
            goto label_2479ec;
        }
    }
    ctx->pc = 0x2479DCu;
    // 0x2479dc: 0x11943c  dsll32      $s2, $s1, 16
    ctx->pc = 0x2479dcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) << (32 + 16));
    // 0x2479e0: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x2479e0u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x2479e4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2479E4u;
    {
        const bool branch_taken_0x2479e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2479e4) {
            ctx->pc = 0x2479F4u;
            goto label_2479f4;
        }
    }
    ctx->pc = 0x2479ECu;
label_2479ec:
    // 0x2479ec: 0x10943c  dsll32      $s2, $s0, 16
    ctx->pc = 0x2479ecu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2479f0: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x2479f0u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_2479f4:
    // 0x2479f4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2479f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2479f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2479f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2479fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2479fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x247a00: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x247a00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x247a04: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x247a04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x247a08: 0x3e00008  jr          $ra
    ctx->pc = 0x247A08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247A08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247A10u;
}
