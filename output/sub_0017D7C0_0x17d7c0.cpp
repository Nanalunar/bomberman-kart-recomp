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

// Function: sub_0017D7C0
// Address: 0x17d7c0 - 0x17d840
void sub_0017D7C0_0x17d7c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017D7C0_0x17d7c0");
#endif

    switch (ctx->pc) {
        case 0x17d7e4u: goto label_17d7e4;
        case 0x17d7f0u: goto label_17d7f0;
        case 0x17d7f8u: goto label_17d7f8;
        case 0x17d804u: goto label_17d804;
        case 0x17d81cu: goto label_17d81c;
        default: break;
    }

    ctx->pc = 0x17d7c0u;

    // 0x17d7c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x17d7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x17d7c4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x17d7c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x17d7c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17d7c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17d7cc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x17d7ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d7d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17d7d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17d7d4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x17d7d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d7d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17d7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17d7dc: 0xc05f5c0  jal         func_17D700
    ctx->pc = 0x17D7DCu;
    SET_GPR_U32(ctx, 31, 0x17D7E4u);
    ctx->pc = 0x17D7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D7DCu;
    // 0x17d7e0: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D700u, 0x17D7DCu, 0x17D7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D7E4u;
label_17d7e4:
    // 0x17d7e4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x17d7e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17d7e8: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x17D7E8u;
    SET_GPR_U32(ctx, 31, 0x17D7F0u);
    ctx->pc = 0x17D7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D7E8u;
    // 0x17d7ec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x17D7E8u, 0x17D7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D7F0u;
label_17d7f0:
    // 0x17d7f0: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x17D7F0u;
    SET_GPR_U32(ctx, 31, 0x17D7F8u);
    ctx->pc = 0x17D7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D7F0u;
    // 0x17d7f4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x17D7F0u, 0x17D7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D7F8u;
label_17d7f8:
    // 0x17d7f8: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x17d7f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x17d7fc: 0xc0599dc  jal         func_166770
    ctx->pc = 0x17D7FCu;
    SET_GPR_U32(ctx, 31, 0x17D804u);
    ctx->pc = 0x17D800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D7FCu;
    // 0x17d800: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x17D7FCu, 0x17D804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D804u;
label_17d804:
    // 0x17d804: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x17d804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d808: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x17d808u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d80c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x17d80cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d810: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x17d810u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d814: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x17D814u;
    SET_GPR_U32(ctx, 31, 0x17D81Cu);
    ctx->pc = 0x17D818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D814u;
    // 0x17d818: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x17D814u, 0x17D81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D81Cu;
label_17d81c:
    // 0x17d81c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x17d81cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17d820: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17d820u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17d824: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17d824u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17d828: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17d828u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17d82c: 0x3e00008  jr          $ra
    ctx->pc = 0x17D82Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17D830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D82Cu;
        // 0x17d830: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17D82Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17D834u;
    // 0x17d834: 0x0  nop
    ctx->pc = 0x17d834u;
    // NOP
    // 0x17d838: 0x0  nop
    ctx->pc = 0x17d838u;
    // NOP
    // 0x17d83c: 0x0  nop
    ctx->pc = 0x17d83cu;
    // NOP
    ctx->pc = 0x17d840u;
}
