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

// Function: sub_00241510
// Address: 0x241510 - 0x241620
void sub_00241510_0x241510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241510_0x241510");
#endif

    switch (ctx->pc) {
        case 0x241554u: goto label_241554;
        case 0x2415d0u: goto label_2415d0;
        default: break;
    }

    ctx->pc = 0x241510u;

    // 0x241510: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x241510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x241514: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x241514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x241518: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x241518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24151c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24151cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x241520: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x241520u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x241524: 0x842249b4  lh          $v0, 0x49B4($at)
    ctx->pc = 0x241524u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B4u));
    // 0x241528: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x241528u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24152c: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x24152cu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x241530: 0x87829578  lh          $v0, -0x6A88($gp)
    ctx->pc = 0x241530u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940024)));
    // 0x241534: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x241534u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x241538: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x241538u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24153c: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x24153cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x241540: 0x1420002c  bnez        $at, . + 4 + (0x2C << 2)
    ctx->pc = 0x241540u;
    {
        const bool branch_taken_0x241540 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x241540) {
            ctx->pc = 0x2415F4u;
            goto label_2415f4;
        }
    }
    ctx->pc = 0x241548u;
    // 0x241548: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x241548u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24154c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x24154Cu;
    {
        const bool branch_taken_0x24154c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24154c) {
            ctx->pc = 0x2415DCu;
            goto label_2415dc;
        }
    }
    ctx->pc = 0x241554u;
label_241554:
    // 0x241554: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x241554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x241558: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x241558u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24155c: 0x2443000d  addiu       $v1, $v0, 0xD
    ctx->pc = 0x24155cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 13));
    // 0x241560: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x241560u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x241564: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x241564u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x241568: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x241568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x24156c: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x24156cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x241570: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x241570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x241574: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x241574u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x241578: 0x0  nop
    ctx->pc = 0x241578u;
    // NOP
    // 0x24157c: 0x0  nop
    ctx->pc = 0x24157cu;
    // NOP
    // 0x241580: 0x1010  mfhi        $v0
    ctx->pc = 0x241580u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x241584: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x241584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x241588: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x241588u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24158c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x24158cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x241590: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x241590u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x241594: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x241594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x241598: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x241598u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24159c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x24159cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2415a0: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x2415a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x2415a4: 0x244239e0  addiu       $v0, $v0, 0x39E0
    ctx->pc = 0x2415a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14816));
    // 0x2415a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2415a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2415ac: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x2415acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2415b0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2415b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2415b4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2415b4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2415b8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2415B8u;
    {
        const bool branch_taken_0x2415b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2415b8) {
            ctx->pc = 0x2415D0u;
            goto label_2415d0;
        }
    }
    ctx->pc = 0x2415C0u;
    // 0x2415c0: 0x11943c  dsll32      $s2, $s1, 16
    ctx->pc = 0x2415c0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) << (32 + 16));
    // 0x2415c4: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x2415c4u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x2415c8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2415C8u;
    {
        const bool branch_taken_0x2415c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2415c8) {
            ctx->pc = 0x2415F4u;
            goto label_2415f4;
        }
    }
    ctx->pc = 0x2415D0u;
label_2415d0:
    // 0x2415d0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x2415d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2415d4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x2415d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2415d8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2415d8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_2415dc:
    // 0x2415dc: 0x0  nop
    ctx->pc = 0x2415dcu;
    // NOP
    // 0x2415e0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x2415e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2415e4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2415e4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2415e8: 0x2842000d  slti        $v0, $v0, 0xD
    ctx->pc = 0x2415e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x2415ec: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x2415ECu;
    {
        const bool branch_taken_0x2415ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2415ec) {
            ctx->pc = 0x241554u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_241554;
        }
    }
    ctx->pc = 0x2415F4u;
label_2415f4:
    // 0x2415f4: 0x0  nop
    ctx->pc = 0x2415f4u;
    // NOP
    // 0x2415f8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2415f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2415fc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2415fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x241600: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x241600u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x241604: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x241604u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x241608: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x241608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x24160c: 0x3e00008  jr          $ra
    ctx->pc = 0x24160Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24160Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241614u;
    // 0x241614: 0x0  nop
    ctx->pc = 0x241614u;
    // NOP
    // 0x241618: 0x0  nop
    ctx->pc = 0x241618u;
    // NOP
    // 0x24161c: 0x0  nop
    ctx->pc = 0x24161cu;
    // NOP
    ctx->pc = 0x241620u;
}
