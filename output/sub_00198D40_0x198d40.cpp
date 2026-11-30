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

// Function: sub_00198D40
// Address: 0x198d40 - 0x198d70
void sub_00198D40_0x198d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198D40_0x198d40");
#endif

    switch (ctx->pc) {
        case 0x198d54u: goto label_198d54;
        case 0x198d60u: goto label_198d60;
        default: break;
    }

    ctx->pc = 0x198d40u;

    // 0x198d40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x198d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x198d44: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x198d44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x198d48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x198d48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x198d4c: 0xc051008  jal         func_144020
    ctx->pc = 0x198D4Cu;
    SET_GPR_U32(ctx, 31, 0x198D54u);
    ctx->pc = 0x198D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198D4Cu;
    // 0x198d50: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x198D4Cu, 0x198D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198D54u;
label_198d54:
    // 0x198d54: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x198d54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x198d58: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x198D58u;
    SET_GPR_U32(ctx, 31, 0x198D60u);
    ctx->pc = 0x198D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198D58u;
    // 0x198d5c: 0x24848d70  addiu       $a0, $a0, -0x7290 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x198D58u, 0x198D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198D60u;
label_198d60:
    // 0x198d60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x198d60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198d64: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x198d64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198d68: 0x3e00008  jr          $ra
    ctx->pc = 0x198D68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198D68u;
        // 0x198d6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198D68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198D70u;
}
