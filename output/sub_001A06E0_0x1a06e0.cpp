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

// Function: sub_001A06E0
// Address: 0x1a06e0 - 0x1a0740
void sub_001A06E0_0x1a06e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A06E0_0x1a06e0");
#endif

    switch (ctx->pc) {
        case 0x1a0700u: goto label_1a0700;
        case 0x1a0710u: goto label_1a0710;
        case 0x1a071cu: goto label_1a071c;
        case 0x1a0728u: goto label_1a0728;
        default: break;
    }

    ctx->pc = 0x1a06e0u;

    // 0x1a06e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a06e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a06e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a06e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a06e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a06e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a06ec: 0x8ca40018  lw          $a0, 0x18($a1)
    ctx->pc = 0x1a06ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x1a06f0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1a06f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a06f4: 0x8ca5001c  lw          $a1, 0x1C($a1)
    ctx->pc = 0x1a06f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x1a06f8: 0xc068320  jal         func_1A0C80
    ctx->pc = 0x1A06F8u;
    SET_GPR_U32(ctx, 31, 0x1A0700u);
    ctx->pc = 0x1A06FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A06F8u;
    // 0x1a06fc: 0x2606000c  addiu       $a2, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0C80u, 0x1A06F8u, 0x1A0700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0700u;
label_1a0700:
    // 0x1a0700: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x1a0700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1a0704: 0xa6020020  sh          $v0, 0x20($s0)
    ctx->pc = 0x1a0704u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a0708: 0xc065cbc  jal         func_1972F0
    ctx->pc = 0x1A0708u;
    SET_GPR_U32(ctx, 31, 0x1A0710u);
    ctx->pc = 0x1A070Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0708u;
    // 0x1a070c: 0x86040020  lh          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1972F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1972F0u, 0x1A0708u, 0x1A0710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0710u;
label_1a0710:
    // 0x1a0710: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a0710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0714: 0xc06fb68  jal         func_1BEDA0
    ctx->pc = 0x1A0714u;
    SET_GPR_U32(ctx, 31, 0x1A071Cu);
    ctx->pc = 0x1A0718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0714u;
    // 0x1a0718: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEDA0u, 0x1A0714u, 0x1A071Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A071Cu;
label_1a071c:
    // 0x1a071c: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a071cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a0720: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A0720u;
    SET_GPR_U32(ctx, 31, 0x1A0728u);
    ctx->pc = 0x1A0724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0720u;
    // 0x1a0724: 0x24840740  addiu       $a0, $a0, 0x740 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A0720u, 0x1A0728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0728u;
label_1a0728:
    // 0x1a0728: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a0728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a072c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a072cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0730: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a0730u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0734: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0734u;
        // 0x1a0738: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A073Cu;
    // 0x1a073c: 0x0  nop
    ctx->pc = 0x1a073cu;
    // NOP
    ctx->pc = 0x1a0740u;
}
