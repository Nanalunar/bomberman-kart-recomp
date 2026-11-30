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

// Function: sub_00159650
// Address: 0x159650 - 0x1596c0
void sub_00159650_0x159650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00159650_0x159650");
#endif

    switch (ctx->pc) {
        case 0x159668u: goto label_159668;
        case 0x159678u: goto label_159678;
        case 0x159680u: goto label_159680;
        case 0x159688u: goto label_159688;
        case 0x159698u: goto label_159698;
        case 0x1596b0u: goto label_1596b0;
        default: break;
    }

    ctx->pc = 0x159650u;

    // 0x159650: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x159650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x159654: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x159654u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x159658: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x159658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15965c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15965cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x159660: 0xc050f84  jal         func_143E10
    ctx->pc = 0x159660u;
    SET_GPR_U32(ctx, 31, 0x159668u);
    ctx->pc = 0x159664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159660u;
    // 0x159664: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x159660u, 0x159668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159668u;
label_159668:
    // 0x159668: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x159668u;
    {
        const bool branch_taken_0x159668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15966Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159668u;
        // 0x15966c: 0x2604127c  addiu       $a0, $s0, 0x127C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4732));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159668) {
            ctx->pc = 0x159680u;
            goto label_159680;
        }
    }
    ctx->pc = 0x159670u;
    // 0x159670: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x159670u;
    SET_GPR_U32(ctx, 31, 0x159678u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x159670u, 0x159678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159678u;
label_159678:
    // 0x159678: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x159678u;
    {
        const bool branch_taken_0x159678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15967Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159678u;
        // 0x15967c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159678) {
            ctx->pc = 0x1596B4u;
            goto label_1596b4;
        }
    }
    ctx->pc = 0x159680u;
label_159680:
    // 0x159680: 0xc052e2c  jal         func_14B8B0
    ctx->pc = 0x159680u;
    SET_GPR_U32(ctx, 31, 0x159688u);
    ctx->pc = 0x14B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8B0u, 0x159680u, 0x159688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159688u;
label_159688:
    // 0x159688: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x159688u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x15968c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x15968cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159690: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x159690u;
    SET_GPR_U32(ctx, 31, 0x159698u);
    ctx->pc = 0x159694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159690u;
    // 0x159694: 0x24848250  addiu       $a0, $a0, -0x7DB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x159690u, 0x159698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159698u;
label_159698:
    // 0x159698: 0x8e030614  lw          $v1, 0x614($s0)
    ctx->pc = 0x159698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1556)));
    // 0x15969c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x15969Cu;
    {
        const bool branch_taken_0x15969c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1596A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15969Cu;
        // 0x1596a0: 0x3c040016  lui         $a0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15969c) {
            ctx->pc = 0x1596B0u;
            goto label_1596b0;
        }
    }
    ctx->pc = 0x1596A4u;
    // 0x1596a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1596a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1596a8: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1596A8u;
    SET_GPR_U32(ctx, 31, 0x1596B0u);
    ctx->pc = 0x1596ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1596A8u;
    // 0x1596ac: 0x248481a0  addiu       $a0, $a0, -0x7E60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1596A8u, 0x1596B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1596B0u;
label_1596b0:
    // 0x1596b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1596b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1596b4:
    // 0x1596b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1596b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1596b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1596B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1596BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1596B8u;
        // 0x1596bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1596B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1596C0u;
}
