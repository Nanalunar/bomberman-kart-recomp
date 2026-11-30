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

// Function: sub_001A1F70
// Address: 0x1a1f70 - 0x1a1fc0
void sub_001A1F70_0x1a1f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1F70_0x1a1f70");
#endif

    switch (ctx->pc) {
        case 0x1a1f80u: goto label_1a1f80;
        case 0x1a1f90u: goto label_1a1f90;
        case 0x1a1f98u: goto label_1a1f98;
        case 0x1a1fa4u: goto label_1a1fa4;
        default: break;
    }

    ctx->pc = 0x1a1f70u;

    // 0x1a1f70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a1f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a1f74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a1f74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a1f78: 0xc0687a4  jal         func_1A1E90
    ctx->pc = 0x1A1F78u;
    SET_GPR_U32(ctx, 31, 0x1A1F80u);
    ctx->pc = 0x1A1F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1F78u;
    // 0x1a1f7c: 0x84a40020  lh          $a0, 0x20($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1E90u, 0x1A1F78u, 0x1A1F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1F80u;
label_1a1f80:
    // 0x1a1f80: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A1F80u;
    {
        const bool branch_taken_0x1a1f80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a1f80) {
            ctx->pc = 0x1A1F90u;
            goto label_1a1f90;
        }
    }
    ctx->pc = 0x1A1F88u;
    // 0x1a1f88: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1A1F88u;
    {
        const bool branch_taken_0x1a1f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1F88u;
        // 0x1a1f8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1f88) {
            ctx->pc = 0x1A1FA8u;
            goto label_1a1fa8;
        }
    }
    ctx->pc = 0x1A1F90u;
label_1a1f90:
    // 0x1a1f90: 0xc0687f0  jal         func_1A1FC0
    ctx->pc = 0x1A1F90u;
    SET_GPR_U32(ctx, 31, 0x1A1F98u);
    ctx->pc = 0x1A1FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1FC0u, 0x1A1F90u, 0x1A1F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1F98u;
label_1a1f98:
    // 0x1a1f98: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a1f98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a1f9c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1A1F9Cu;
    SET_GPR_U32(ctx, 31, 0x1A1FA4u);
    ctx->pc = 0x1A1FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1F9Cu;
    // 0x1a1fa0: 0x24841ff0  addiu       $a0, $a0, 0x1FF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1A1F9Cu, 0x1A1FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1FA4u;
label_1a1fa4:
    // 0x1a1fa4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a1fa4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a1fa8:
    // 0x1a1fa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a1fa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a1fac: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1FACu;
        // 0x1a1fb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1FACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1FB4u;
    // 0x1a1fb4: 0x0  nop
    ctx->pc = 0x1a1fb4u;
    // NOP
    // 0x1a1fb8: 0x0  nop
    ctx->pc = 0x1a1fb8u;
    // NOP
    // 0x1a1fbc: 0x0  nop
    ctx->pc = 0x1a1fbcu;
    // NOP
    ctx->pc = 0x1a1fc0u;
}
