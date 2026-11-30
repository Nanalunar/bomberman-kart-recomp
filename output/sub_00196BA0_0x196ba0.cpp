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

// Function: sub_00196BA0
// Address: 0x196ba0 - 0x196c60
void sub_00196BA0_0x196ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00196BA0_0x196ba0");
#endif

    switch (ctx->pc) {
        case 0x196bbcu: goto label_196bbc;
        case 0x196bc8u: goto label_196bc8;
        case 0x196bd0u: goto label_196bd0;
        case 0x196be0u: goto label_196be0;
        case 0x196bfcu: goto label_196bfc;
        case 0x196c28u: goto label_196c28;
        case 0x196c34u: goto label_196c34;
        case 0x196c40u: goto label_196c40;
        default: break;
    }

    ctx->pc = 0x196ba0u;

    // 0x196ba0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x196ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x196ba4: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x196ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x196ba8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x196ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x196bac: 0x34440002  ori         $a0, $v0, 0x2
    ctx->pc = 0x196bacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x196bb0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x196bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x196bb4: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x196BB4u;
    SET_GPR_U32(ctx, 31, 0x196BBCu);
    ctx->pc = 0x196BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196BB4u;
    // 0x196bb8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x196BB4u, 0x196BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196BBCu;
label_196bbc:
    // 0x196bbc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x196bbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196bc0: 0xc050a90  jal         func_142A40
    ctx->pc = 0x196BC0u;
    SET_GPR_U32(ctx, 31, 0x196BC8u);
    ctx->pc = 0x196BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196BC0u;
    // 0x196bc4: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142A40u, 0x196BC0u, 0x196BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196BC8u;
label_196bc8:
    // 0x196bc8: 0xc0658b4  jal         func_1962D0
    ctx->pc = 0x196BC8u;
    SET_GPR_U32(ctx, 31, 0x196BD0u);
    ctx->pc = 0x196BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196BC8u;
    // 0x196bcc: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1962D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1962D0u, 0x196BC8u, 0x196BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196BD0u;
label_196bd0:
    // 0x196bd0: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x196bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x196bd4: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x196bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x196bd8: 0xc0599dc  jal         func_166770
    ctx->pc = 0x196BD8u;
    SET_GPR_U32(ctx, 31, 0x196BE0u);
    ctx->pc = 0x196BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196BD8u;
    // 0x196bdc: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x196BD8u, 0x196BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196BE0u;
label_196be0:
    // 0x196be0: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x196be0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x196be4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x196be4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196be8: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x196be8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x196bec: 0x26060030  addiu       $a2, $s0, 0x30
    ctx->pc = 0x196becu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x196bf0: 0x34440001  ori         $a0, $v0, 0x1
    ctx->pc = 0x196bf0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x196bf4: 0xc065908  jal         func_196420
    ctx->pc = 0x196BF4u;
    SET_GPR_U32(ctx, 31, 0x196BFCu);
    ctx->pc = 0x196BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196BF4u;
    // 0x196bf8: 0x26070032  addiu       $a3, $s0, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196420u, 0x196BF4u, 0x196BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196BFCu;
label_196bfc:
    // 0x196bfc: 0x26020004  addiu       $v0, $s0, 0x4
    ctx->pc = 0x196bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x196c00: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x196c00u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x196c04: 0xaf8291e0  sw          $v0, -0x6E20($gp)
    ctx->pc = 0x196c04u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 2));
    // 0x196c08: 0x26040038  addiu       $a0, $s0, 0x38
    ctx->pc = 0x196c08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    // 0x196c0c: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x196c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x196c10: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x196c10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x196c14: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x196c14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x196c18: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x196c18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x196c1c: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x196c1cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196c20: 0xc052e24  jal         func_14B890
    ctx->pc = 0x196C20u;
    SET_GPR_U32(ctx, 31, 0x196C28u);
    ctx->pc = 0x196C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196C20u;
    // 0x196c24: 0xaf8291dc  sw          $v0, -0x6E24($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939100), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B890u, 0x196C20u, 0x196C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196C28u;
label_196c28:
    // 0x196c28: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x196c28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x196c2c: 0xc0510c8  jal         func_144320
    ctx->pc = 0x196C2Cu;
    SET_GPR_U32(ctx, 31, 0x196C34u);
    ctx->pc = 0x196C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196C2Cu;
    // 0x196c30: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x196C2Cu, 0x196C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196C34u;
label_196c34:
    // 0x196c34: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x196c34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x196c38: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x196C38u;
    SET_GPR_U32(ctx, 31, 0x196C40u);
    ctx->pc = 0x196C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196C38u;
    // 0x196c3c: 0x24846c60  addiu       $a0, $a0, 0x6C60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x196C38u, 0x196C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196C40u;
label_196c40:
    // 0x196c40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x196c40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x196c44: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x196c44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196c48: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x196c48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x196c4c: 0x3e00008  jr          $ra
    ctx->pc = 0x196C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196C4Cu;
        // 0x196c50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196C4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196C54u;
    // 0x196c54: 0x0  nop
    ctx->pc = 0x196c54u;
    // NOP
    // 0x196c58: 0x0  nop
    ctx->pc = 0x196c58u;
    // NOP
    // 0x196c5c: 0x0  nop
    ctx->pc = 0x196c5cu;
    // NOP
    ctx->pc = 0x196c60u;
}
