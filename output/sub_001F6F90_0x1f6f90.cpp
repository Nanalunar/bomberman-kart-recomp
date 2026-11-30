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

// Function: sub_001F6F90
// Address: 0x1f6f90 - 0x1f7060
void sub_001F6F90_0x1f6f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F6F90_0x1f6f90");
#endif

    switch (ctx->pc) {
        case 0x1f6fb8u: goto label_1f6fb8;
        case 0x1f6ffcu: goto label_1f6ffc;
        case 0x1f7004u: goto label_1f7004;
        case 0x1f701cu: goto label_1f701c;
        case 0x1f703cu: goto label_1f703c;
        default: break;
    }

    ctx->pc = 0x1f6f90u;

    // 0x1f6f90: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1f6f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1f6f94: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1f6f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1f6f98: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f6f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f6f9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f6f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f6fa0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1f6fa0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6fa4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f6fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f6fa8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1f6fa8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6fac: 0x8cb002ec  lw          $s0, 0x2EC($a1)
    ctx->pc = 0x1f6facu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1f6fb0: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1F6FB0u;
    SET_GPR_U32(ctx, 31, 0x1F6FB8u);
    ctx->pc = 0x1F6FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6FB0u;
    // 0x1f6fb4: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1F6FB0u, 0x1F6FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6FB8u;
label_1f6fb8:
    // 0x1f6fb8: 0x7a090000  lq          $t1, 0x0($s0)
    ctx->pc = 0x1f6fb8u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1f6fbc: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1f6fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1f6fc0: 0x7a080010  lq          $t0, 0x10($s0)
    ctx->pc = 0x1f6fc0u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1f6fc4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1f6fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1f6fc8: 0x7a070020  lq          $a3, 0x20($s0)
    ctx->pc = 0x1f6fc8u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1f6fcc: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x1f6fccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1f6fd0: 0x7a030030  lq          $v1, 0x30($s0)
    ctx->pc = 0x1f6fd0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1f6fd4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1f6fd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6fd8: 0x7c890000  sq          $t1, 0x0($a0)
    ctx->pc = 0x1f6fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 9));
    // 0x1f6fdc: 0x7c880010  sq          $t0, 0x10($a0)
    ctx->pc = 0x1f6fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), GPR_VEC(ctx, 8));
    // 0x1f6fe0: 0x7c870020  sq          $a3, 0x20($a0)
    ctx->pc = 0x1f6fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), GPR_VEC(ctx, 7));
    // 0x1f6fe4: 0x7c830030  sq          $v1, 0x30($a0)
    ctx->pc = 0x1f6fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), GPR_VEC(ctx, 3));
    // 0x1f6fe8: 0xafa2007c  sw          $v0, 0x7C($sp)
    ctx->pc = 0x1f6fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 2));
    // 0x1f6fec: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x1f6fecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x1f6ff0: 0xafa00074  sw          $zero, 0x74($sp)
    ctx->pc = 0x1f6ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 0));
    // 0x1f6ff4: 0xc046094  jal         func_118250
    ctx->pc = 0x1F6FF4u;
    SET_GPR_U32(ctx, 31, 0x1F6FFCu);
    ctx->pc = 0x1F6FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6FF4u;
    // 0x1f6ff8: 0xafa00078  sw          $zero, 0x78($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1F6FF4u, 0x1F6FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6FFCu;
label_1f6ffc:
    // 0x1f6ffc: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1F6FFCu;
    SET_GPR_U32(ctx, 31, 0x1F7004u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1F6FFCu, 0x1F7004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7004u;
label_1f7004:
    // 0x1f7004: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f7004u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7008: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x1F7008u;
    {
        const bool branch_taken_0x1f7008 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F700Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7008u;
        // 0x1f700c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7008) {
            ctx->pc = 0x1F7040u;
            goto label_1f7040;
        }
    }
    ctx->pc = 0x1F7010u;
    // 0x1f7010: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1f7010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1f7014: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1F7014u;
    SET_GPR_U32(ctx, 31, 0x1F701Cu);
    ctx->pc = 0x1F7018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7014u;
    // 0x1f7018: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1F7014u, 0x1F701Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F701Cu;
label_1f701c:
    // 0x1f701c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1f701cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7020: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1f7020u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7024: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1f7024u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7028: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1f7028u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f702c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f702cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7030: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1f7030u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1f7034: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1F7034u;
    SET_GPR_U32(ctx, 31, 0x1F703Cu);
    ctx->pc = 0x1F7038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7034u;
    // 0x1f7038: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1F7034u, 0x1F703Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F703Cu;
label_1f703c:
    // 0x1f703c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1f703cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f7040:
    // 0x1f7040: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1f7040u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7044: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1f7044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f7048: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f7048u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f704c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f704cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f7050: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f7050u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f7054: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F7058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7054u;
        // 0x1f7058: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F705Cu;
    // 0x1f705c: 0x0  nop
    ctx->pc = 0x1f705cu;
    // NOP
    ctx->pc = 0x1f7060u;
}
