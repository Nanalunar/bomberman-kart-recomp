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

// Function: sub_00195A30
// Address: 0x195a30 - 0x195ae0
void sub_00195A30_0x195a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00195A30_0x195a30");
#endif

    switch (ctx->pc) {
        case 0x195a4cu: goto label_195a4c;
        case 0x195a58u: goto label_195a58;
        case 0x195a60u: goto label_195a60;
        case 0x195a70u: goto label_195a70;
        case 0x195a8cu: goto label_195a8c;
        case 0x195ab8u: goto label_195ab8;
        case 0x195ac4u: goto label_195ac4;
        default: break;
    }

    ctx->pc = 0x195a30u;

    // 0x195a30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x195a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x195a34: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x195a34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x195a38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x195a38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x195a3c: 0x34440001  ori         $a0, $v0, 0x1
    ctx->pc = 0x195a3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x195a40: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x195a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x195a44: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x195A44u;
    SET_GPR_U32(ctx, 31, 0x195A4Cu);
    ctx->pc = 0x195A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195A44u;
    // 0x195a48: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x195A44u, 0x195A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195A4Cu;
label_195a4c:
    // 0x195a4c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x195a4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195a50: 0xc050a90  jal         func_142A40
    ctx->pc = 0x195A50u;
    SET_GPR_U32(ctx, 31, 0x195A58u);
    ctx->pc = 0x195A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195A50u;
    // 0x195a54: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142A40u, 0x195A50u, 0x195A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195A58u;
label_195a58:
    // 0x195a58: 0xc0658b4  jal         func_1962D0
    ctx->pc = 0x195A58u;
    SET_GPR_U32(ctx, 31, 0x195A60u);
    ctx->pc = 0x195A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195A58u;
    // 0x195a5c: 0x3c040095  lui         $a0, 0x95 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1962D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1962D0u, 0x195A58u, 0x195A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195A60u;
label_195a60:
    // 0x195a60: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x195a60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x195a64: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x195a64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x195a68: 0xc0599dc  jal         func_166770
    ctx->pc = 0x195A68u;
    SET_GPR_U32(ctx, 31, 0x195A70u);
    ctx->pc = 0x195A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195A68u;
    // 0x195a6c: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x195A68u, 0x195A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195A70u;
label_195a70:
    // 0x195a70: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x195a70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x195a74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x195a74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195a78: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x195a78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x195a7c: 0x26060030  addiu       $a2, $s0, 0x30
    ctx->pc = 0x195a7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x195a80: 0x34440001  ori         $a0, $v0, 0x1
    ctx->pc = 0x195a80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x195a84: 0xc065908  jal         func_196420
    ctx->pc = 0x195A84u;
    SET_GPR_U32(ctx, 31, 0x195A8Cu);
    ctx->pc = 0x195A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195A84u;
    // 0x195a88: 0x26070032  addiu       $a3, $s0, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196420u, 0x195A84u, 0x195A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195A8Cu;
label_195a8c:
    // 0x195a8c: 0x26020004  addiu       $v0, $s0, 0x4
    ctx->pc = 0x195a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x195a90: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x195a90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x195a94: 0xaf8291e0  sw          $v0, -0x6E20($gp)
    ctx->pc = 0x195a94u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 2));
    // 0x195a98: 0x26040040  addiu       $a0, $s0, 0x40
    ctx->pc = 0x195a98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x195a9c: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x195a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x195aa0: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x195aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x195aa4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x195aa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x195aa8: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x195aa8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x195aac: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x195aacu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195ab0: 0xc052e24  jal         func_14B890
    ctx->pc = 0x195AB0u;
    SET_GPR_U32(ctx, 31, 0x195AB8u);
    ctx->pc = 0x195AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195AB0u;
    // 0x195ab4: 0xaf8291dc  sw          $v0, -0x6E24($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939100), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B890u, 0x195AB0u, 0x195AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195AB8u;
label_195ab8:
    // 0x195ab8: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x195ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x195abc: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x195ABCu;
    SET_GPR_U32(ctx, 31, 0x195AC4u);
    ctx->pc = 0x195AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195ABCu;
    // 0x195ac0: 0x24845ae0  addiu       $a0, $a0, 0x5AE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x195ABCu, 0x195AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195AC4u;
label_195ac4:
    // 0x195ac4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x195ac4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x195ac8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x195ac8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195acc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x195accu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x195ad0: 0x3e00008  jr          $ra
    ctx->pc = 0x195AD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x195AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195AD0u;
        // 0x195ad4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x195AD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x195AD8u;
    // 0x195ad8: 0x0  nop
    ctx->pc = 0x195ad8u;
    // NOP
    // 0x195adc: 0x0  nop
    ctx->pc = 0x195adcu;
    // NOP
    ctx->pc = 0x195ae0u;
}
