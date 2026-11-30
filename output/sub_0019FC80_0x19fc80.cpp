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

// Function: sub_0019FC80
// Address: 0x19fc80 - 0x19fcc0
void sub_0019FC80_0x19fc80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019FC80_0x19fc80");
#endif

    switch (ctx->pc) {
        case 0x19fc90u: goto label_19fc90;
        case 0x19fca0u: goto label_19fca0;
        case 0x19fca8u: goto label_19fca8;
        default: break;
    }

    ctx->pc = 0x19fc80u;

    // 0x19fc80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19fc80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19fc84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19fc84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19fc88: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x19FC88u;
    SET_GPR_U32(ctx, 31, 0x19FC90u);
    ctx->pc = 0x19FC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FC88u;
    // 0x19fc8c: 0x3c040fa1  lui         $a0, 0xFA1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4001 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x19FC88u, 0x19FC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FC90u;
label_19fc90:
    // 0x19fc90: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19FC90u;
    {
        const bool branch_taken_0x19fc90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19FC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FC90u;
        // 0x19fc94: 0x3c04001a  lui         $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fc90) {
            ctx->pc = 0x19FCA0u;
            goto label_19fca0;
        }
    }
    ctx->pc = 0x19FC98u;
    // 0x19fc98: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x19FC98u;
    {
        const bool branch_taken_0x19fc98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FC98u;
        // 0x19fc9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fc98) {
            ctx->pc = 0x19FCACu;
            goto label_19fcac;
        }
    }
    ctx->pc = 0x19FCA0u;
label_19fca0:
    // 0x19fca0: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x19FCA0u;
    SET_GPR_U32(ctx, 31, 0x19FCA8u);
    ctx->pc = 0x19FCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FCA0u;
    // 0x19fca4: 0x2484fcc0  addiu       $a0, $a0, -0x340 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x19FCA0u, 0x19FCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FCA8u;
label_19fca8:
    // 0x19fca8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19fca8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19fcac:
    // 0x19fcac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19fcacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19fcb0: 0x3e00008  jr          $ra
    ctx->pc = 0x19FCB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19FCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FCB0u;
        // 0x19fcb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FCB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19FCB8u;
    // 0x19fcb8: 0x0  nop
    ctx->pc = 0x19fcb8u;
    // NOP
    // 0x19fcbc: 0x0  nop
    ctx->pc = 0x19fcbcu;
    // NOP
    ctx->pc = 0x19fcc0u;
}
