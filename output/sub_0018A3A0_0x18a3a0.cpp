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

// Function: sub_0018A3A0
// Address: 0x18a3a0 - 0x18a420
void sub_0018A3A0_0x18a3a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018A3A0_0x18a3a0");
#endif

    switch (ctx->pc) {
        case 0x18a3b8u: goto label_18a3b8;
        case 0x18a404u: goto label_18a404;
        default: break;
    }

    ctx->pc = 0x18a3a0u;

    // 0x18a3a0: 0x90820003  lbu         $v0, 0x3($a0)
    ctx->pc = 0x18a3a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x18a3a4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18A3A4u;
    {
        const bool branch_taken_0x18a3a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18a3a4) {
            ctx->pc = 0x18A3B8u;
            goto label_18a3b8;
        }
    }
    ctx->pc = 0x18A3ACu;
    // 0x18a3ac: 0xa4800024  sh          $zero, 0x24($a0)
    ctx->pc = 0x18a3acu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x18a3b0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x18A3B0u;
    {
        const bool branch_taken_0x18a3b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A3B0u;
        // 0x18a3b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a3b0) {
            ctx->pc = 0x18A40Cu;
            goto label_18a40c;
        }
    }
    ctx->pc = 0x18A3B8u;
label_18a3b8:
    // 0x18a3b8: 0x94820022  lhu         $v0, 0x22($a0)
    ctx->pc = 0x18a3b8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 34)));
    // 0x18a3bc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x18a3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x18a3c0: 0xa4820022  sh          $v0, 0x22($a0)
    ctx->pc = 0x18a3c0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 34), (uint16_t)GPR_U32(ctx, 2));
    // 0x18a3c4: 0x94820022  lhu         $v0, 0x22($a0)
    ctx->pc = 0x18a3c4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 34)));
    // 0x18a3c8: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x18a3c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x18a3cc: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x18a3ccu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x18a3d0: 0xa4820020  sh          $v0, 0x20($a0)
    ctx->pc = 0x18a3d0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x18a3d4: 0x94830022  lhu         $v1, 0x22($a0)
    ctx->pc = 0x18a3d4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 34)));
    // 0x18a3d8: 0x94820024  lhu         $v0, 0x24($a0)
    ctx->pc = 0x18a3d8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x18a3dc: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x18a3dcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x18a3e0: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x18A3E0u;
    {
        const bool branch_taken_0x18a3e0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A3E0u;
        // 0x18a3e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a3e0) {
            ctx->pc = 0x18A40Cu;
            goto label_18a40c;
        }
    }
    ctx->pc = 0x18A3E8u;
    // 0x18a3e8: 0x90820003  lbu         $v0, 0x3($a0)
    ctx->pc = 0x18a3e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x18a3ec: 0x28410009  slti        $at, $v0, 0x9
    ctx->pc = 0x18a3ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x18a3f0: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x18A3F0u;
    {
        const bool branch_taken_0x18a3f0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x18a3f0) {
            ctx->pc = 0x18A404u;
            goto label_18a404;
        }
    }
    ctx->pc = 0x18A3F8u;
    // 0x18a3f8: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x18a3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x18a3fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18A3FCu;
    {
        const bool branch_taken_0x18a3fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A3FCu;
        // 0x18a400: 0xa0820003  sb          $v0, 0x3($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a3fc) {
            ctx->pc = 0x18A408u;
            goto label_18a408;
        }
    }
    ctx->pc = 0x18A404u;
label_18a404:
    // 0x18a404: 0xa0800003  sb          $zero, 0x3($a0)
    ctx->pc = 0x18a404u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 0));
label_18a408:
    // 0x18a408: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18a408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18a40c:
    // 0x18a40c: 0x3e00008  jr          $ra
    ctx->pc = 0x18A40Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A40Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A414u;
    // 0x18a414: 0x0  nop
    ctx->pc = 0x18a414u;
    // NOP
    // 0x18a418: 0x0  nop
    ctx->pc = 0x18a418u;
    // NOP
    // 0x18a41c: 0x0  nop
    ctx->pc = 0x18a41cu;
    // NOP
    ctx->pc = 0x18a420u;
}
