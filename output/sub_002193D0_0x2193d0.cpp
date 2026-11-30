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

// Function: sub_002193D0
// Address: 0x2193d0 - 0x2194d0
void sub_002193D0_0x2193d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002193D0_0x2193d0");
#endif

    ctx->pc = 0x2193d0u;

    // 0x2193d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2193d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2193d4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2193d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2193d8: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x2193d8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x2193dc: 0xa7a50020  sh          $a1, 0x20($sp)
    ctx->pc = 0x2193dcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 5));
    // 0x2193e0: 0xa7a60030  sh          $a2, 0x30($sp)
    ctx->pc = 0x2193e0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 6));
    // 0x2193e4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2193e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2193e8: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x2193e8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2193ec: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2193ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2193f0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2193f0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2193f4: 0x18400010  blez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2193F4u;
    {
        const bool branch_taken_0x2193f4 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2193f4) {
            ctx->pc = 0x219438u;
            goto label_219438;
        }
    }
    ctx->pc = 0x2193FCu;
    // 0x2193fc: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x2193fcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x219400: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x219400u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x219404: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x219404u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x219408: 0x24022710  addiu       $v0, $zero, 0x2710
    ctx->pc = 0x219408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    // 0x21940c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x21940cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x219410: 0x2402411b  addiu       $v0, $zero, 0x411B
    ctx->pc = 0x219410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16667));
    // 0x219414: 0x3c027dd3  lui         $v0, 0x7DD3
    ctx->pc = 0x219414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32211 << 16));
    // 0x219418: 0x34429c49  ori         $v0, $v0, 0x9C49
    ctx->pc = 0x219418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40009);
    // 0x21941c: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x21941cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x219420: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x219420u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x219424: 0x0  nop
    ctx->pc = 0x219424u;
    // NOP
    // 0x219428: 0x1010  mfhi        $v0
    ctx->pc = 0x219428u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x21942c: 0x21343  sra         $v0, $v0, 13
    ctx->pc = 0x21942cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 13));
    // 0x219430: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x219430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x219434: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x219434u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_219438:
    // 0x219438: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x219438u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21943c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21943cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x219440: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x219440u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x219444: 0x1840000a  blez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x219444u;
    {
        const bool branch_taken_0x219444 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x219444) {
            ctx->pc = 0x219470u;
            goto label_219470;
        }
    }
    ctx->pc = 0x21944Cu;
    // 0x21944c: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x21944cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x219450: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x219450u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x219454: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x219454u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x219458: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x219458u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21945c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x21945cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x219460: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x219460u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x219464: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x219464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x219468: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x219468u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21946c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x21946cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_219470:
    // 0x219470: 0x87a20010  lh          $v0, 0x10($sp)
    ctx->pc = 0x219470u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x219474: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x219474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x219478: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x219478u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21947c: 0x1840000d  blez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x21947Cu;
    {
        const bool branch_taken_0x21947c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x21947c) {
            ctx->pc = 0x2194B4u;
            goto label_2194b4;
        }
    }
    ctx->pc = 0x219484u;
    // 0x219484: 0x87a20010  lh          $v0, 0x10($sp)
    ctx->pc = 0x219484u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x219488: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x219488u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21948c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21948cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x219490: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x219490u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x219494: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x219494u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x219498: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x219498u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21949c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x21949cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2194a0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2194a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2194a4: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2194a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2194a8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2194a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2194ac: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2194acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2194b0: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x2194b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_2194b4:
    // 0x2194b4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2194b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2194b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2194b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2194bc: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x2194bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2194c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2194C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2194C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2194C8u;
    // 0x2194c8: 0x0  nop
    ctx->pc = 0x2194c8u;
    // NOP
    // 0x2194cc: 0x0  nop
    ctx->pc = 0x2194ccu;
    // NOP
    ctx->pc = 0x2194d0u;
}
