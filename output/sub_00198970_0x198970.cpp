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

// Function: sub_00198970
// Address: 0x198970 - 0x1989b0
void sub_00198970_0x198970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198970_0x198970");
#endif

    switch (ctx->pc) {
        case 0x198980u: goto label_198980;
        case 0x19898cu: goto label_19898c;
        case 0x198998u: goto label_198998;
        default: break;
    }

    ctx->pc = 0x198970u;

    // 0x198970: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x198970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x198974: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x198974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x198978: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x198978u;
    SET_GPR_U32(ctx, 31, 0x198980u);
    ctx->pc = 0x19897Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198978u;
    // 0x19897c: 0x3c040099  lui         $a0, 0x99 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)153 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x198978u, 0x198980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198980u;
label_198980:
    // 0x198980: 0x3c020099  lui         $v0, 0x99
    ctx->pc = 0x198980u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)153 << 16));
    // 0x198984: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x198984u;
    SET_GPR_U32(ctx, 31, 0x19898Cu);
    ctx->pc = 0x198988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198984u;
    // 0x198988: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x198984u, 0x19898Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19898Cu;
label_19898c:
    // 0x19898c: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19898cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x198990: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x198990u;
    SET_GPR_U32(ctx, 31, 0x198998u);
    ctx->pc = 0x198994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198990u;
    // 0x198994: 0x248489b0  addiu       $a0, $a0, -0x7650 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x198990u, 0x198998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198998u;
label_198998:
    // 0x198998: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x198998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19899c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19899cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1989a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1989A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1989A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1989A0u;
        // 0x1989a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1989A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1989A8u;
    // 0x1989a8: 0x0  nop
    ctx->pc = 0x1989a8u;
    // NOP
    // 0x1989ac: 0x0  nop
    ctx->pc = 0x1989acu;
    // NOP
    ctx->pc = 0x1989b0u;
}
