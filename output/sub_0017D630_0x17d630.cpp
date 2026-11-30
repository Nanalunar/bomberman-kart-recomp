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

// Function: sub_0017D630
// Address: 0x17d630 - 0x17d700
void sub_0017D630_0x17d630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017D630_0x17d630");
#endif

    switch (ctx->pc) {
        case 0x17d658u: goto label_17d658;
        case 0x17d670u: goto label_17d670;
        case 0x17d678u: goto label_17d678;
        case 0x17d684u: goto label_17d684;
        case 0x17d69cu: goto label_17d69c;
        case 0x17d6b4u: goto label_17d6b4;
        case 0x17d6bcu: goto label_17d6bc;
        case 0x17d6c8u: goto label_17d6c8;
        case 0x17d6e0u: goto label_17d6e0;
        default: break;
    }

    ctx->pc = 0x17d630u;

    // 0x17d630: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x17d630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x17d634: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x17d634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x17d638: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x17d638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x17d63c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17d63cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17d640: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17d640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17d644: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17d644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17d648: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x17d648u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d64c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x17d64cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d650: 0xc05f55c  jal         func_17D570
    ctx->pc = 0x17D650u;
    SET_GPR_U32(ctx, 31, 0x17D658u);
    ctx->pc = 0x17D654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D650u;
    // 0x17d654: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D570u, 0x17D650u, 0x17D658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D658u;
label_17d658:
    // 0x17d658: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x17d658u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17d65c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x17d65cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17d660: 0x1083000e  beq         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x17D660u;
    {
        const bool branch_taken_0x17d660 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x17D664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D660u;
        // 0x17d664: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d660) {
            ctx->pc = 0x17D69Cu;
            goto label_17d69c;
        }
    }
    ctx->pc = 0x17D668u;
    // 0x17d668: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x17D668u;
    SET_GPR_U32(ctx, 31, 0x17D670u);
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x17D668u, 0x17D670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D670u;
label_17d670:
    // 0x17d670: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x17D670u;
    SET_GPR_U32(ctx, 31, 0x17D678u);
    ctx->pc = 0x17D674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D670u;
    // 0x17d674: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x17D670u, 0x17D678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D678u;
label_17d678:
    // 0x17d678: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x17d678u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x17d67c: 0xc0599dc  jal         func_166770
    ctx->pc = 0x17D67Cu;
    SET_GPR_U32(ctx, 31, 0x17D684u);
    ctx->pc = 0x17D680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D67Cu;
    // 0x17d680: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x17D67Cu, 0x17D684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D684u;
label_17d684:
    // 0x17d684: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x17d684u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d688: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x17d688u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d68c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17d68cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d690: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x17d690u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d694: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x17D694u;
    SET_GPR_U32(ctx, 31, 0x17D69Cu);
    ctx->pc = 0x17D698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D694u;
    // 0x17d698: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x17D694u, 0x17D69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D69Cu;
label_17d69c:
    // 0x17d69c: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x17d69cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x17d6a0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x17d6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17d6a4: 0x1083000e  beq         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x17D6A4u;
    {
        const bool branch_taken_0x17d6a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x17d6a4) {
            ctx->pc = 0x17D6E0u;
            goto label_17d6e0;
        }
    }
    ctx->pc = 0x17D6ACu;
    // 0x17d6ac: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x17D6ACu;
    SET_GPR_U32(ctx, 31, 0x17D6B4u);
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x17D6ACu, 0x17D6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D6B4u;
label_17d6b4:
    // 0x17d6b4: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x17D6B4u;
    SET_GPR_U32(ctx, 31, 0x17D6BCu);
    ctx->pc = 0x17D6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D6B4u;
    // 0x17d6b8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x17D6B4u, 0x17D6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D6BCu;
label_17d6bc:
    // 0x17d6bc: 0x8e64000c  lw          $a0, 0xC($s3)
    ctx->pc = 0x17d6bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x17d6c0: 0xc0599dc  jal         func_166770
    ctx->pc = 0x17D6C0u;
    SET_GPR_U32(ctx, 31, 0x17D6C8u);
    ctx->pc = 0x17D6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D6C0u;
    // 0x17d6c4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x17D6C0u, 0x17D6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D6C8u;
label_17d6c8:
    // 0x17d6c8: 0x26040100  addiu       $a0, $s0, 0x100
    ctx->pc = 0x17d6c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
    // 0x17d6cc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x17d6ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d6d0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x17d6d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d6d4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x17d6d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d6d8: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x17D6D8u;
    SET_GPR_U32(ctx, 31, 0x17D6E0u);
    ctx->pc = 0x17D6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D6D8u;
    // 0x17d6dc: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x17D6D8u, 0x17D6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D6E0u;
label_17d6e0:
    // 0x17d6e0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x17d6e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x17d6e4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x17d6e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17d6e8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17d6e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17d6ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17d6ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17d6f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17d6f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17d6f4: 0x3e00008  jr          $ra
    ctx->pc = 0x17D6F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17D6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D6F4u;
        // 0x17d6f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17D6F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17D6FCu;
    // 0x17d6fc: 0x0  nop
    ctx->pc = 0x17d6fcu;
    // NOP
    ctx->pc = 0x17d700u;
}
