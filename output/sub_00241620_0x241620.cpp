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

// Function: sub_00241620
// Address: 0x241620 - 0x241730
void sub_00241620_0x241620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241620_0x241620");
#endif

    switch (ctx->pc) {
        case 0x241664u: goto label_241664;
        case 0x241704u: goto label_241704;
        default: break;
    }

    ctx->pc = 0x241620u;

    // 0x241620: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x241620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x241624: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x241624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x241628: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x241628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24162c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24162cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x241630: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x241630u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x241634: 0x842249b4  lh          $v0, 0x49B4($at)
    ctx->pc = 0x241634u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B4u));
    // 0x241638: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x241638u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24163c: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x24163cu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x241640: 0x87829578  lh          $v0, -0x6A88($gp)
    ctx->pc = 0x241640u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940024)));
    // 0x241644: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x241644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x241648: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x241648u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24164c: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x24164cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x241650: 0x1420002c  bnez        $at, . + 4 + (0x2C << 2)
    ctx->pc = 0x241650u;
    {
        const bool branch_taken_0x241650 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x241650) {
            ctx->pc = 0x241704u;
            goto label_241704;
        }
    }
    ctx->pc = 0x241658u;
    // 0x241658: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x241658u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24165c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x24165Cu;
    {
        const bool branch_taken_0x24165c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24165c) {
            ctx->pc = 0x2416ECu;
            goto label_2416ec;
        }
    }
    ctx->pc = 0x241664u;
label_241664:
    // 0x241664: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x241664u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x241668: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x241668u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24166c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x24166cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x241670: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x241670u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x241674: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x241674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x241678: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x241678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24167c: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x24167cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x241680: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x241680u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x241684: 0x0  nop
    ctx->pc = 0x241684u;
    // NOP
    // 0x241688: 0x0  nop
    ctx->pc = 0x241688u;
    // NOP
    // 0x24168c: 0x1010  mfhi        $v0
    ctx->pc = 0x24168cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x241690: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x241690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x241694: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x241694u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x241698: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x241698u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24169c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x24169cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x2416a0: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x2416a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x2416a4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2416a4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2416a8: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x2416a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2416ac: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x2416acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x2416b0: 0x244239e0  addiu       $v0, $v0, 0x39E0
    ctx->pc = 0x2416b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14816));
    // 0x2416b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2416b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2416b8: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x2416b8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2416bc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2416bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2416c0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2416c0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2416c4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2416C4u;
    {
        const bool branch_taken_0x2416c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2416c4) {
            ctx->pc = 0x2416DCu;
            goto label_2416dc;
        }
    }
    ctx->pc = 0x2416CCu;
    // 0x2416cc: 0x11943c  dsll32      $s2, $s1, 16
    ctx->pc = 0x2416ccu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) << (32 + 16));
    // 0x2416d0: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x2416d0u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x2416d4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2416D4u;
    {
        const bool branch_taken_0x2416d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2416d4) {
            ctx->pc = 0x241704u;
            goto label_241704;
        }
    }
    ctx->pc = 0x2416DCu;
label_2416dc:
    // 0x2416dc: 0x0  nop
    ctx->pc = 0x2416dcu;
    // NOP
    // 0x2416e0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x2416e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2416e4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x2416e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2416e8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2416e8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_2416ec:
    // 0x2416ec: 0x0  nop
    ctx->pc = 0x2416ecu;
    // NOP
    // 0x2416f0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x2416f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2416f4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2416f4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2416f8: 0x2842000d  slti        $v0, $v0, 0xD
    ctx->pc = 0x2416f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x2416fc: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x2416FCu;
    {
        const bool branch_taken_0x2416fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2416fc) {
            ctx->pc = 0x241664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_241664;
        }
    }
    ctx->pc = 0x241704u;
label_241704:
    // 0x241704: 0x0  nop
    ctx->pc = 0x241704u;
    // NOP
    // 0x241708: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x241708u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24170c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x24170cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x241710: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x241710u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x241714: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x241714u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x241718: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x241718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x24171c: 0x3e00008  jr          $ra
    ctx->pc = 0x24171Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24171Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241724u;
    // 0x241724: 0x0  nop
    ctx->pc = 0x241724u;
    // NOP
    // 0x241728: 0x0  nop
    ctx->pc = 0x241728u;
    // NOP
    // 0x24172c: 0x0  nop
    ctx->pc = 0x24172cu;
    // NOP
    ctx->pc = 0x241730u;
}
