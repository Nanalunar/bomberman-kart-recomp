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

// Function: sub_0016FFA0
// Address: 0x16ffa0 - 0x170040
void sub_0016FFA0_0x16ffa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016FFA0_0x16ffa0");
#endif

    switch (ctx->pc) {
        case 0x16ffc0u: goto label_16ffc0;
        case 0x16ffc8u: goto label_16ffc8;
        default: break;
    }

    ctx->pc = 0x16ffa0u;

    // 0x16ffa0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x16ffa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x16ffa4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x16ffa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x16ffa8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x16ffa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x16ffac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16ffacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16ffb0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x16ffb0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ffb4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x16ffb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ffb8: 0xc051b90  jal         func_146E40
    ctx->pc = 0x16FFB8u;
    SET_GPR_U32(ctx, 31, 0x16FFC0u);
    ctx->pc = 0x16FFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16FFB8u;
    // 0x16ffbc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x16FFB8u, 0x16FFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FFC0u;
label_16ffc0:
    // 0x16ffc0: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x16FFC0u;
    SET_GPR_U32(ctx, 31, 0x16FFC8u);
    ctx->pc = 0x16FFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16FFC0u;
    // 0x16ffc4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x16FFC0u, 0x16FFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FFC8u;
label_16ffc8:
    // 0x16ffc8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x16ffc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16ffcc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x16ffccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x16ffd0: 0x2421023  subu        $v0, $s2, $v0
    ctx->pc = 0x16ffd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x16ffd4: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x16ffd4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16ffd8: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x16ffd8u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x16ffdc: 0x6410002  bgez        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x16FFDCu;
    {
        const bool branch_taken_0x16ffdc = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x16FFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FFDCu;
        // 0x16ffe0: 0x102080  sll         $a0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ffdc) {
            ctx->pc = 0x16FFE8u;
            goto label_16ffe8;
        }
    }
    ctx->pc = 0x16FFE4u;
    // 0x16ffe4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x16ffe4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16ffe8:
    // 0x16ffe8: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x16ffe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x16ffec: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x16ffecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x16fff0: 0x111e3c  dsll32      $v1, $s1, 24
    ctx->pc = 0x16fff0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 24));
    // 0x16fff4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x16fff4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x16fff8: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x16fff8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x16fffc: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x16fffcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x170000: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x170000u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x170004: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x170004u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x170008: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x170008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17000c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17000cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x170010: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x170010u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x170014: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x170014u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x170018: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x170018u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x17001c: 0x0  nop
    ctx->pc = 0x17001cu;
    // NOP
    // 0x170020: 0x0  nop
    ctx->pc = 0x170020u;
    // NOP
    // 0x170024: 0x1012  mflo        $v0
    ctx->pc = 0x170024u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x170028: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x170028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x17002c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x17002cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x170030: 0x3e00008  jr          $ra
    ctx->pc = 0x170030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170030u;
        // 0x170034: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x170038u;
    // 0x170038: 0x0  nop
    ctx->pc = 0x170038u;
    // NOP
    // 0x17003c: 0x0  nop
    ctx->pc = 0x17003cu;
    // NOP
    ctx->pc = 0x170040u;
}
