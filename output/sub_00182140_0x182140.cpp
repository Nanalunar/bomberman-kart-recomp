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

// Function: sub_00182140
// Address: 0x182140 - 0x1821c0
void sub_00182140_0x182140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00182140_0x182140");
#endif

    switch (ctx->pc) {
        case 0x182164u: goto label_182164;
        case 0x182170u: goto label_182170;
        case 0x182178u: goto label_182178;
        case 0x182184u: goto label_182184;
        case 0x18219cu: goto label_18219c;
        default: break;
    }

    ctx->pc = 0x182140u;

    // 0x182140: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x182140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x182144: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x182144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x182148: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x182148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18214c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x18214cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182150: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x182150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x182154: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x182154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182158: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x182158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18215c: 0xc060820  jal         func_182080
    ctx->pc = 0x18215Cu;
    SET_GPR_U32(ctx, 31, 0x182164u);
    ctx->pc = 0x182160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18215Cu;
    // 0x182160: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182080u, 0x18215Cu, 0x182164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182164u;
label_182164:
    // 0x182164: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x182164u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x182168: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x182168u;
    SET_GPR_U32(ctx, 31, 0x182170u);
    ctx->pc = 0x18216Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182168u;
    // 0x18216c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x182168u, 0x182170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182170u;
label_182170:
    // 0x182170: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x182170u;
    SET_GPR_U32(ctx, 31, 0x182178u);
    ctx->pc = 0x182174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182170u;
    // 0x182174: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x182170u, 0x182178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182178u;
label_182178:
    // 0x182178: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x182178u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x18217c: 0xc0599dc  jal         func_166770
    ctx->pc = 0x18217Cu;
    SET_GPR_U32(ctx, 31, 0x182184u);
    ctx->pc = 0x182180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18217Cu;
    // 0x182180: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x18217Cu, 0x182184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182184u;
label_182184:
    // 0x182184: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x182184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182188: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x182188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18218c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x18218cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182190: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x182190u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182194: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x182194u;
    SET_GPR_U32(ctx, 31, 0x18219Cu);
    ctx->pc = 0x182198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182194u;
    // 0x182198: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x182194u, 0x18219Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18219Cu;
label_18219c:
    // 0x18219c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x18219cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1821a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1821a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1821a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1821a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1821a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1821a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1821ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1821ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1821B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1821ACu;
        // 0x1821b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1821ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1821B4u;
    // 0x1821b4: 0x0  nop
    ctx->pc = 0x1821b4u;
    // NOP
    // 0x1821b8: 0x0  nop
    ctx->pc = 0x1821b8u;
    // NOP
    // 0x1821bc: 0x0  nop
    ctx->pc = 0x1821bcu;
    // NOP
    ctx->pc = 0x1821c0u;
}
