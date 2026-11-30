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

// Function: sub_001A1770
// Address: 0x1a1770 - 0x1a17d0
void sub_001A1770_0x1a1770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1770_0x1a1770");
#endif

    switch (ctx->pc) {
        case 0x1a1788u: goto label_1a1788;
        case 0x1a1798u: goto label_1a1798;
        case 0x1a17a4u: goto label_1a17a4;
        case 0x1a17acu: goto label_1a17ac;
        case 0x1a17b4u: goto label_1a17b4;
        default: break;
    }

    ctx->pc = 0x1a1770u;

    // 0x1a1770: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a1770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a1774: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a1774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a1778: 0x84a20028  lh          $v0, 0x28($a1)
    ctx->pc = 0x1a1778u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 40)));
    // 0x1a177c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1a177cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a1780: 0xc051ee8  jal         func_147BA0
    ctx->pc = 0x1A1780u;
    SET_GPR_U32(ctx, 31, 0x1A1788u);
    ctx->pc = 0x1A1784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1780u;
    // 0x1a1784: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147BA0u, 0x1A1780u, 0x1A1788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1788u;
label_1a1788:
    // 0x1a1788: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A1788u;
    {
        const bool branch_taken_0x1a1788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A178Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1788u;
        // 0x1a178c: 0x3c04001a  lui         $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1788) {
            ctx->pc = 0x1A17ACu;
            goto label_1a17ac;
        }
    }
    ctx->pc = 0x1A1790u;
    // 0x1a1790: 0xc04fc88  jal         func_13F220
    ctx->pc = 0x1A1790u;
    SET_GPR_U32(ctx, 31, 0x1A1798u);
    ctx->pc = 0x1A1794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1790u;
    // 0x1a1794: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F220u, 0x1A1790u, 0x1A1798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1798u;
label_1a1798:
    // 0x1a1798: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a1798u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a179c: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A179Cu;
    SET_GPR_U32(ctx, 31, 0x1A17A4u);
    ctx->pc = 0x1A17A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A179Cu;
    // 0x1a17a0: 0x248409b0  addiu       $a0, $a0, 0x9B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A179Cu, 0x1A17A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A17A4u;
label_1a17a4:
    // 0x1a17a4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1A17A4u;
    {
        const bool branch_taken_0x1a17a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A17A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A17A4u;
        // 0x1a17a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a17a4) {
            ctx->pc = 0x1A17B8u;
            goto label_1a17b8;
        }
    }
    ctx->pc = 0x1A17ACu;
label_1a17ac:
    // 0x1a17ac: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A17ACu;
    SET_GPR_U32(ctx, 31, 0x1A17B4u);
    ctx->pc = 0x1A17B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A17ACu;
    // 0x1a17b0: 0x248417d0  addiu       $a0, $a0, 0x17D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A17ACu, 0x1A17B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A17B4u;
label_1a17b4:
    // 0x1a17b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a17b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a17b8:
    // 0x1a17b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a17b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a17bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1A17BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A17C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A17BCu;
        // 0x1a17c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A17BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A17C4u;
    // 0x1a17c4: 0x0  nop
    ctx->pc = 0x1a17c4u;
    // NOP
    // 0x1a17c8: 0x0  nop
    ctx->pc = 0x1a17c8u;
    // NOP
    // 0x1a17cc: 0x0  nop
    ctx->pc = 0x1a17ccu;
    // NOP
    ctx->pc = 0x1a17d0u;
}
