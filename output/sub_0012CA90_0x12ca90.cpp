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

// Function: sub_0012CA90
// Address: 0x12ca90 - 0x12caf0
void sub_0012CA90_0x12ca90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012CA90_0x12ca90");
#endif

    switch (ctx->pc) {
        case 0x12caa0u: goto label_12caa0;
        case 0x12caa8u: goto label_12caa8;
        case 0x12cab0u: goto label_12cab0;
        case 0x12cab8u: goto label_12cab8;
        case 0x12cac0u: goto label_12cac0;
        case 0x12cac8u: goto label_12cac8;
        case 0x12cad0u: goto label_12cad0;
        case 0x12cadcu: goto label_12cadc;
        default: break;
    }

    ctx->pc = 0x12ca90u;

    // 0x12ca90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12ca90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12ca94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12ca94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x12ca98: 0xc059914  jal         func_166450
    ctx->pc = 0x12CA98u;
    SET_GPR_U32(ctx, 31, 0x12CAA0u);
    ctx->pc = 0x12CA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CA98u;
    // 0x12ca9c: 0x3c040004  lui         $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x12CA98u, 0x12CAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CAA0u;
label_12caa0:
    // 0x12caa0: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x12CAA0u;
    SET_GPR_U32(ctx, 31, 0x12CAA8u);
    ctx->pc = 0x12CAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CAA0u;
    // 0x12caa4: 0x3c04108d  lui         $a0, 0x108D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4237 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x12CAA0u, 0x12CAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CAA8u;
label_12caa8:
    // 0x12caa8: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x12CAA8u;
    SET_GPR_U32(ctx, 31, 0x12CAB0u);
    ctx->pc = 0x12CAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CAA8u;
    // 0x12caac: 0x3c04002f  lui         $a0, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)47 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x12CAA8u, 0x12CAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CAB0u;
label_12cab0:
    // 0x12cab0: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x12CAB0u;
    SET_GPR_U32(ctx, 31, 0x12CAB8u);
    ctx->pc = 0x12CAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CAB0u;
    // 0x12cab4: 0x3c041097  lui         $a0, 0x1097 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4247 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x12CAB0u, 0x12CAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CAB8u;
label_12cab8:
    // 0x12cab8: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x12CAB8u;
    SET_GPR_U32(ctx, 31, 0x12CAC0u);
    ctx->pc = 0x12CABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CAB8u;
    // 0x12cabc: 0x3c04009e  lui         $a0, 0x9E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)158 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x12CAB8u, 0x12CAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CAC0u;
label_12cac0:
    // 0x12cac0: 0xc05356c  jal         func_14D5B0
    ctx->pc = 0x12CAC0u;
    SET_GPR_U32(ctx, 31, 0x12CAC8u);
    ctx->pc = 0x14D5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D5B0u, 0x12CAC0u, 0x12CAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CAC8u;
label_12cac8:
    // 0x12cac8: 0xc054444  jal         func_151110
    ctx->pc = 0x12CAC8u;
    SET_GPR_U32(ctx, 31, 0x12CAD0u);
    ctx->pc = 0x151110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151110u, 0x12CAC8u, 0x12CAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CAD0u;
label_12cad0:
    // 0x12cad0: 0x3c040013  lui         $a0, 0x13
    ctx->pc = 0x12cad0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
    // 0x12cad4: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x12CAD4u;
    SET_GPR_U32(ctx, 31, 0x12CADCu);
    ctx->pc = 0x12CAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CAD4u;
    // 0x12cad8: 0x2484caf0  addiu       $a0, $a0, -0x3510 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x12CAD4u, 0x12CADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CADCu;
label_12cadc:
    // 0x12cadc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12cadcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12cae0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x12cae0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cae4: 0x3e00008  jr          $ra
    ctx->pc = 0x12CAE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12CAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CAE4u;
        // 0x12cae8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12CAE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12CAECu;
    // 0x12caec: 0x0  nop
    ctx->pc = 0x12caecu;
    // NOP
    ctx->pc = 0x12caf0u;
}
