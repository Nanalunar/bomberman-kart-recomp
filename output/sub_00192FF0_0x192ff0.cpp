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

// Function: sub_00192FF0
// Address: 0x192ff0 - 0x193060
void sub_00192FF0_0x192ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192FF0_0x192ff0");
#endif

    switch (ctx->pc) {
        case 0x19300cu: goto label_19300c;
        case 0x19301cu: goto label_19301c;
        case 0x193028u: goto label_193028;
        case 0x193034u: goto label_193034;
        case 0x19303cu: goto label_19303c;
        case 0x193044u: goto label_193044;
        default: break;
    }

    ctx->pc = 0x192ff0u;

    // 0x192ff0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x192ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x192ff4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x192ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x192ff8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x192ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x192ffc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x192ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x193000: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x193000u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193004: 0xc04fcf4  jal         func_13F3D0
    ctx->pc = 0x193004u;
    SET_GPR_U32(ctx, 31, 0x19300Cu);
    ctx->pc = 0x193008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193004u;
    // 0x193008: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F3D0u, 0x193004u, 0x19300Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19300Cu;
label_19300c:
    // 0x19300c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x19300Cu;
    {
        const bool branch_taken_0x19300c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x193010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19300Cu;
        // 0x193010: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19300c) {
            ctx->pc = 0x19303Cu;
            goto label_19303c;
        }
    }
    ctx->pc = 0x193014u;
    // 0x193014: 0xc057154  jal         func_15C550
    ctx->pc = 0x193014u;
    SET_GPR_U32(ctx, 31, 0x19301Cu);
    ctx->pc = 0x15C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C550u, 0x193014u, 0x19301Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19301Cu;
label_19301c:
    // 0x19301c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x19301cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x193020: 0xc0510c8  jal         func_144320
    ctx->pc = 0x193020u;
    SET_GPR_U32(ctx, 31, 0x193028u);
    ctx->pc = 0x193024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193020u;
    // 0x193024: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x193020u, 0x193028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193028u;
label_193028:
    // 0x193028: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x193028u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x19302c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x19302Cu;
    SET_GPR_U32(ctx, 31, 0x193034u);
    ctx->pc = 0x193030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19302Cu;
    // 0x193030: 0x248430c0  addiu       $a0, $a0, 0x30C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x19302Cu, 0x193034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193034u;
label_193034:
    // 0x193034: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x193034u;
    {
        const bool branch_taken_0x193034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193034u;
        // 0x193038: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193034) {
            ctx->pc = 0x193048u;
            goto label_193048;
        }
    }
    ctx->pc = 0x19303Cu;
label_19303c:
    // 0x19303c: 0xc064ef4  jal         func_193BD0
    ctx->pc = 0x19303Cu;
    SET_GPR_U32(ctx, 31, 0x193044u);
    ctx->pc = 0x193040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19303Cu;
    // 0x193040: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193BD0u, 0x19303Cu, 0x193044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193044u;
label_193044:
    // 0x193044: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x193044u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_193048:
    // 0x193048: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x193048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19304c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19304cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x193050: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x193050u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x193054: 0x3e00008  jr          $ra
    ctx->pc = 0x193054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x193058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193054u;
        // 0x193058: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19305Cu;
    // 0x19305c: 0x0  nop
    ctx->pc = 0x19305cu;
    // NOP
    ctx->pc = 0x193060u;
}
