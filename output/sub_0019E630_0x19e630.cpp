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

// Function: sub_0019E630
// Address: 0x19e630 - 0x19e6a0
void sub_0019E630_0x19e630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019E630_0x19e630");
#endif

    switch (ctx->pc) {
        case 0x19e654u: goto label_19e654;
        case 0x19e664u: goto label_19e664;
        case 0x19e680u: goto label_19e680;
        default: break;
    }

    ctx->pc = 0x19e630u;

    // 0x19e630: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19e630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x19e634: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19e634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x19e638: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19e638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19e63c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19e63cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19e640: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x19e640u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e644: 0x4843c  dsll32      $s0, $a0, 16
    ctx->pc = 0x19e644u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) << (32 + 16));
    // 0x19e648: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x19e648u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x19e64c: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x19E64Cu;
    SET_GPR_U32(ctx, 31, 0x19E654u);
    ctx->pc = 0x19E650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E64Cu;
    // 0x19e650: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x19E64Cu, 0x19E654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E654u;
label_19e654:
    // 0x19e654: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19e654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e658: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x19e658u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19e65c: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x19E65Cu;
    SET_GPR_U32(ctx, 31, 0x19E664u);
    ctx->pc = 0x19E660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E65Cu;
    // 0x19e660: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x19E65Cu, 0x19E664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E664u;
label_19e664:
    // 0x19e664: 0x3c060026  lui         $a2, 0x26
    ctx->pc = 0x19e664u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)38 << 16));
    // 0x19e668: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19e668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e66c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x19e66cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e670: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19e670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e674: 0x24c60af0  addiu       $a2, $a2, 0xAF0
    ctx->pc = 0x19e674u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2800));
    // 0x19e678: 0xc0678f0  jal         func_19E3C0
    ctx->pc = 0x19E678u;
    SET_GPR_U32(ctx, 31, 0x19E680u);
    ctx->pc = 0x19E67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E678u;
    // 0x19e67c: 0x2408012c  addiu       $t0, $zero, 0x12C (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E3C0u, 0x19E678u, 0x19E680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E680u;
label_19e680:
    // 0x19e680: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x19e680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19e684: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19e684u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19e688: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19e688u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19e68c: 0x3e00008  jr          $ra
    ctx->pc = 0x19E68Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E68Cu;
        // 0x19e690: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E68Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E694u;
    // 0x19e694: 0x0  nop
    ctx->pc = 0x19e694u;
    // NOP
    // 0x19e698: 0x0  nop
    ctx->pc = 0x19e698u;
    // NOP
    // 0x19e69c: 0x0  nop
    ctx->pc = 0x19e69cu;
    // NOP
    ctx->pc = 0x19e6a0u;
}
