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

// Function: sub_001E6700
// Address: 0x1e6700 - 0x1e6760
void sub_001E6700_0x1e6700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E6700_0x1e6700");
#endif

    switch (ctx->pc) {
        case 0x1e6718u: goto label_1e6718;
        case 0x1e6720u: goto label_1e6720;
        case 0x1e6728u: goto label_1e6728;
        case 0x1e6730u: goto label_1e6730;
        case 0x1e6738u: goto label_1e6738;
        case 0x1e6744u: goto label_1e6744;
        default: break;
    }

    ctx->pc = 0x1e6700u;

    // 0x1e6700: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e6700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e6704: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e6704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e6708: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e6708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e670c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1e670cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e6710: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x1E6710u;
    SET_GPR_U32(ctx, 31, 0x1E6718u);
    ctx->pc = 0x1E6714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6710u;
    // 0x1e6714: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x1E6710u, 0x1E6718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6718u;
label_1e6718:
    // 0x1e6718: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x1E6718u;
    SET_GPR_U32(ctx, 31, 0x1E6720u);
    ctx->pc = 0x1E671Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6718u;
    // 0x1e671c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x1E6718u, 0x1E6720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6720u;
label_1e6720:
    // 0x1e6720: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x1E6720u;
    SET_GPR_U32(ctx, 31, 0x1E6728u);
    ctx->pc = 0x1E6724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6720u;
    // 0x1e6724: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x1E6720u, 0x1E6728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6728u;
label_1e6728:
    // 0x1e6728: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x1E6728u;
    SET_GPR_U32(ctx, 31, 0x1E6730u);
    ctx->pc = 0x1E672Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6728u;
    // 0x1e672c: 0x3c041013  lui         $a0, 0x1013 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4115 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x1E6728u, 0x1E6730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6730u;
label_1e6730:
    // 0x1e6730: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1E6730u;
    SET_GPR_U32(ctx, 31, 0x1E6738u);
    ctx->pc = 0x1E6734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6730u;
    // 0x1e6734: 0x8e040050  lw          $a0, 0x50($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1E6730u, 0x1E6738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6738u;
label_1e6738:
    // 0x1e6738: 0xae020050  sw          $v0, 0x50($s0)
    ctx->pc = 0x1e6738u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 2));
    // 0x1e673c: 0xc0492a8  jal         func_124AA0
    ctx->pc = 0x1E673Cu;
    SET_GPR_U32(ctx, 31, 0x1E6744u);
    ctx->pc = 0x1E6740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E673Cu;
    // 0x1e6740: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AA0u, 0x1E673Cu, 0x1E6744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6744u;
label_1e6744:
    // 0x1e6744: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e6744u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e6748: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e6748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e674c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e674cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e6750: 0x3e00008  jr          $ra
    ctx->pc = 0x1E6750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E6754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6750u;
        // 0x1e6754: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E6758u;
    // 0x1e6758: 0x0  nop
    ctx->pc = 0x1e6758u;
    // NOP
    // 0x1e675c: 0x0  nop
    ctx->pc = 0x1e675cu;
    // NOP
    ctx->pc = 0x1e6760u;
}
