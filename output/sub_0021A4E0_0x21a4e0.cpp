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

// Function: sub_0021A4E0
// Address: 0x21a4e0 - 0x21a5b0
void sub_0021A4E0_0x21a4e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021A4E0_0x21a4e0");
#endif

    switch (ctx->pc) {
        case 0x21a554u: goto label_21a554;
        default: break;
    }

    ctx->pc = 0x21a4e0u;

    // 0x21a4e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21a4e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21a4e4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21a4e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21a4e8: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x21a4e8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x21a4ec: 0xa7a50020  sh          $a1, 0x20($sp)
    ctx->pc = 0x21a4ecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 5));
    // 0x21a4f0: 0x87a20010  lh          $v0, 0x10($sp)
    ctx->pc = 0x21a4f0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a4f4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21a4f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21a4f8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21a4f8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21a4fc: 0x4400012  bltz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x21A4FCu;
    {
        const bool branch_taken_0x21a4fc = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x21a4fc) {
            ctx->pc = 0x21A548u;
            goto label_21a548;
        }
    }
    ctx->pc = 0x21A504u;
    // 0x21a504: 0x87a20010  lh          $v0, 0x10($sp)
    ctx->pc = 0x21a504u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a508: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21a508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21a50c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21a50cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21a510: 0x2841002a  slti        $at, $v0, 0x2A
    ctx->pc = 0x21a510u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)42) ? 1 : 0);
    // 0x21a514: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x21A514u;
    {
        const bool branch_taken_0x21a514 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a514) {
            ctx->pc = 0x21A548u;
            goto label_21a548;
        }
    }
    ctx->pc = 0x21A51Cu;
    // 0x21a51c: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x21a51cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21a520: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21a520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21a524: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21a524u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21a528: 0x4400007  bltz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21A528u;
    {
        const bool branch_taken_0x21a528 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x21a528) {
            ctx->pc = 0x21A548u;
            goto label_21a548;
        }
    }
    ctx->pc = 0x21A530u;
    // 0x21a530: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x21a530u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21a534: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21a534u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21a538: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21a538u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21a53c: 0x28410010  slti        $at, $v0, 0x10
    ctx->pc = 0x21a53cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x21a540: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x21A540u;
    {
        const bool branch_taken_0x21a540 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x21a540) {
            ctx->pc = 0x21A554u;
            goto label_21a554;
        }
    }
    ctx->pc = 0x21A548u;
label_21a548:
    // 0x21a548: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x21a548u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a54c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x21A54Cu;
    {
        const bool branch_taken_0x21a54c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a54c) {
            ctx->pc = 0x21A594u;
            goto label_21a594;
        }
    }
    ctx->pc = 0x21A554u;
label_21a554:
    // 0x21a554: 0x8f90928c  lw          $s0, -0x6D74($gp)
    ctx->pc = 0x21a554u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939276)));
    // 0x21a558: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x21a558u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21a55c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x21a55cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21a560: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21a560u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21a564: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x21a564u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x21a568: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x21a568u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21a56c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x21a56cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21a570: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x21a570u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21a574: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x21a574u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21a578: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x21a578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x21a57c: 0x87a20010  lh          $v0, 0x10($sp)
    ctx->pc = 0x21a57cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a580: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21a580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21a584: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21a584u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21a588: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x21a588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21a58c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x21a58cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21a590: 0x0  nop
    ctx->pc = 0x21a590u;
    // NOP
label_21a594:
    // 0x21a594: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21a594u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a598: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x21a598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x21a59c: 0x3e00008  jr          $ra
    ctx->pc = 0x21A59Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A59Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A5A4u;
    // 0x21a5a4: 0x0  nop
    ctx->pc = 0x21a5a4u;
    // NOP
    // 0x21a5a8: 0x0  nop
    ctx->pc = 0x21a5a8u;
    // NOP
    // 0x21a5ac: 0x0  nop
    ctx->pc = 0x21a5acu;
    // NOP
    ctx->pc = 0x21a5b0u;
}
