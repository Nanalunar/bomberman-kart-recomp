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

// Function: sub_00198EA0
// Address: 0x198ea0 - 0x198ed0
void sub_00198EA0_0x198ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198EA0_0x198ea0");
#endif

    switch (ctx->pc) {
        case 0x198eb0u: goto label_198eb0;
        case 0x198ebcu: goto label_198ebc;
        default: break;
    }

    ctx->pc = 0x198ea0u;

    // 0x198ea0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x198ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x198ea4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x198ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x198ea8: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x198EA8u;
    SET_GPR_U32(ctx, 31, 0x198EB0u);
    ctx->pc = 0x198EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198EA8u;
    // 0x198eac: 0x3c040099  lui         $a0, 0x99 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)153 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x198EA8u, 0x198EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198EB0u;
label_198eb0:
    // 0x198eb0: 0x3c020099  lui         $v0, 0x99
    ctx->pc = 0x198eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)153 << 16));
    // 0x198eb4: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x198EB4u;
    SET_GPR_U32(ctx, 31, 0x198EBCu);
    ctx->pc = 0x198EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198EB4u;
    // 0x198eb8: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x198EB4u, 0x198EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198EBCu;
label_198ebc:
    // 0x198ebc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x198ebcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198ec0: 0x3e00008  jr          $ra
    ctx->pc = 0x198EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198EC0u;
        // 0x198ec4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198EC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198EC8u;
    // 0x198ec8: 0x0  nop
    ctx->pc = 0x198ec8u;
    // NOP
    // 0x198ecc: 0x0  nop
    ctx->pc = 0x198eccu;
    // NOP
    ctx->pc = 0x198ed0u;
}
