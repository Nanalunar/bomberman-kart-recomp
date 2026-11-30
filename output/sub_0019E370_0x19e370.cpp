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

// Function: sub_0019E370
// Address: 0x19e370 - 0x19e3c0
void sub_0019E370_0x19e370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019E370_0x19e370");
#endif

    switch (ctx->pc) {
        case 0x19e390u: goto label_19e390;
        case 0x19e3a0u: goto label_19e3a0;
        case 0x19e3acu: goto label_19e3ac;
        default: break;
    }

    ctx->pc = 0x19e370u;

    // 0x19e370: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19e370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19e374: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19e374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19e378: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19e378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19e37c: 0x84b001fc  lh          $s0, 0x1FC($a1)
    ctx->pc = 0x19e37cu;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 508)));
    // 0x19e380: 0x6000007  bltz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19E380u;
    {
        const bool branch_taken_0x19e380 = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x19e380) {
            ctx->pc = 0x19E3A0u;
            goto label_19e3a0;
        }
    }
    ctx->pc = 0x19E388u;
    // 0x19e388: 0xc04df10  jal         func_137C40
    ctx->pc = 0x19E388u;
    SET_GPR_U32(ctx, 31, 0x19E390u);
    ctx->pc = 0x19E38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E388u;
    // 0x19e38c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x19E388u, 0x19E390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E390u;
label_19e390:
    // 0x19e390: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19e390u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e394: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x19e394u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e398: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x19E398u;
    SET_GPR_U32(ctx, 31, 0x19E3A0u);
    ctx->pc = 0x19E39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E398u;
    // 0x19e39c: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x19E398u, 0x19E3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E3A0u;
label_19e3a0:
    // 0x19e3a0: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19e3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19e3a4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x19E3A4u;
    SET_GPR_U32(ctx, 31, 0x19E3ACu);
    ctx->pc = 0x19E3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E3A4u;
    // 0x19e3a8: 0x2484e300  addiu       $a0, $a0, -0x1D00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x19E3A4u, 0x19E3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E3ACu;
label_19e3ac:
    // 0x19e3ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19e3acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19e3b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19e3b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19e3b4: 0x3e00008  jr          $ra
    ctx->pc = 0x19E3B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E3B4u;
        // 0x19e3b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E3B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E3BCu;
    // 0x19e3bc: 0x0  nop
    ctx->pc = 0x19e3bcu;
    // NOP
    ctx->pc = 0x19e3c0u;
}
