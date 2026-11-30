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

// Function: sub_00175C60
// Address: 0x175c60 - 0x175d20
void sub_00175C60_0x175c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00175C60_0x175c60");
#endif

    switch (ctx->pc) {
        case 0x175c78u: goto label_175c78;
        case 0x175c8cu: goto label_175c8c;
        case 0x175ca0u: goto label_175ca0;
        case 0x175ca8u: goto label_175ca8;
        case 0x175cb0u: goto label_175cb0;
        case 0x175cb8u: goto label_175cb8;
        case 0x175cc0u: goto label_175cc0;
        case 0x175cc8u: goto label_175cc8;
        case 0x175cd8u: goto label_175cd8;
        case 0x175ce0u: goto label_175ce0;
        case 0x175cf8u: goto label_175cf8;
        case 0x175d04u: goto label_175d04;
        default: break;
    }

    ctx->pc = 0x175c60u;

    // 0x175c60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x175c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x175c64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x175c64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x175c68: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x175c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x175c6c: 0x3c10002c  lui         $s0, 0x2C
    ctx->pc = 0x175c6cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)44 << 16));
    // 0x175c70: 0xc05b4c8  jal         func_16D320
    ctx->pc = 0x175C70u;
    SET_GPR_U32(ctx, 31, 0x175C78u);
    ctx->pc = 0x175C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175C70u;
    // 0x175c74: 0x2610fa00  addiu       $s0, $s0, -0x600 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D320u, 0x175C70u, 0x175C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175C78u;
label_175c78:
    // 0x175c78: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x175c78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x175c7c: 0x8424fd0c  lh          $a0, -0x2F4($at)
    ctx->pc = 0x175c7cu;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x2BFD0Cu));
    // 0x175c80: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x175c80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x175c84: 0xc05d6a4  jal         func_175A90
    ctx->pc = 0x175C84u;
    SET_GPR_U32(ctx, 31, 0x175C8Cu);
    ctx->pc = 0x175C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175C84u;
    // 0x175c88: 0x8425fd0e  lh          $a1, -0x2F2($at) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294966542)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175A90u, 0x175C84u, 0x175C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175C8Cu;
label_175c8c:
    // 0x175c8c: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x175c8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x175c90: 0xac22fcf4  sw          $v0, -0x30C($at)
    ctx->pc = 0x175c90u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2BFCF4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2BFCF4u, _value); } while (0);
    // 0x175c94: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x175c94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x175c98: 0xc059914  jal         func_166450
    ctx->pc = 0x175C98u;
    SET_GPR_U32(ctx, 31, 0x175CA0u);
    ctx->pc = 0x175C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175C98u;
    // 0x175c9c: 0x8c24fcf4  lw          $a0, -0x30C($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294966516)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x175C98u, 0x175CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175CA0u;
label_175ca0:
    // 0x175ca0: 0xc059914  jal         func_166450
    ctx->pc = 0x175CA0u;
    SET_GPR_U32(ctx, 31, 0x175CA8u);
    ctx->pc = 0x175CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175CA0u;
    // 0x175ca4: 0x3c04003a  lui         $a0, 0x3A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x175CA0u, 0x175CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175CA8u;
label_175ca8:
    // 0x175ca8: 0xc059914  jal         func_166450
    ctx->pc = 0x175CA8u;
    SET_GPR_U32(ctx, 31, 0x175CB0u);
    ctx->pc = 0x175CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175CA8u;
    // 0x175cac: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x175CA8u, 0x175CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175CB0u;
label_175cb0:
    // 0x175cb0: 0xc059914  jal         func_166450
    ctx->pc = 0x175CB0u;
    SET_GPR_U32(ctx, 31, 0x175CB8u);
    ctx->pc = 0x175CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175CB0u;
    // 0x175cb4: 0x3c04003c  lui         $a0, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x175CB0u, 0x175CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175CB8u;
label_175cb8:
    // 0x175cb8: 0xc059914  jal         func_166450
    ctx->pc = 0x175CB8u;
    SET_GPR_U32(ctx, 31, 0x175CC0u);
    ctx->pc = 0x175CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175CB8u;
    // 0x175cbc: 0x3c04003e  lui         $a0, 0x3E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x175CB8u, 0x175CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175CC0u;
label_175cc0:
    // 0x175cc0: 0xc051c3c  jal         func_1470F0
    ctx->pc = 0x175CC0u;
    SET_GPR_U32(ctx, 31, 0x175CC8u);
    ctx->pc = 0x1470F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470F0u, 0x175CC0u, 0x175CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175CC8u;
label_175cc8:
    // 0x175cc8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x175CC8u;
    {
        const bool branch_taken_0x175cc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x175cc8) {
            ctx->pc = 0x175CE0u;
            goto label_175ce0;
        }
    }
    ctx->pc = 0x175CD0u;
    // 0x175cd0: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x175CD0u;
    SET_GPR_U32(ctx, 31, 0x175CD8u);
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x175CD0u, 0x175CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175CD8u;
label_175cd8:
    // 0x175cd8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x175CD8u;
    {
        const bool branch_taken_0x175cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x175CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175CD8u;
        // 0x175cdc: 0xae020308  sw          $v0, 0x308($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 776), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175cd8) {
            ctx->pc = 0x175CE4u;
            goto label_175ce4;
        }
    }
    ctx->pc = 0x175CE0u;
label_175ce0:
    // 0x175ce0: 0xae000308  sw          $zero, 0x308($s0)
    ctx->pc = 0x175ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 776), GPR_U32(ctx, 0));
label_175ce4:
    // 0x175ce4: 0x8e050300  lw          $a1, 0x300($s0)
    ctx->pc = 0x175ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 768)));
    // 0x175ce8: 0x8e060304  lw          $a2, 0x304($s0)
    ctx->pc = 0x175ce8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 772)));
    // 0x175cec: 0x8e070308  lw          $a3, 0x308($s0)
    ctx->pc = 0x175cecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 776)));
    // 0x175cf0: 0xc05d6cc  jal         func_175B30
    ctx->pc = 0x175CF0u;
    SET_GPR_U32(ctx, 31, 0x175CF8u);
    ctx->pc = 0x175CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175CF0u;
    // 0x175cf4: 0x8e0402fc  lw          $a0, 0x2FC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 764)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B30u, 0x175CF0u, 0x175CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175CF8u;
label_175cf8:
    // 0x175cf8: 0xae0202f8  sw          $v0, 0x2F8($s0)
    ctx->pc = 0x175cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 760), GPR_U32(ctx, 2));
    // 0x175cfc: 0xc059914  jal         func_166450
    ctx->pc = 0x175CFCu;
    SET_GPR_U32(ctx, 31, 0x175D04u);
    ctx->pc = 0x175D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175CFCu;
    // 0x175d00: 0x8e0402f8  lw          $a0, 0x2F8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 760)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x175CFCu, 0x175D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175D04u;
label_175d04:
    // 0x175d04: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x175d04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x175d08: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x175d08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x175d0c: 0x3e00008  jr          $ra
    ctx->pc = 0x175D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x175D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175D0Cu;
        // 0x175d10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x175D0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x175D14u;
    // 0x175d14: 0x0  nop
    ctx->pc = 0x175d14u;
    // NOP
    // 0x175d18: 0x0  nop
    ctx->pc = 0x175d18u;
    // NOP
    // 0x175d1c: 0x0  nop
    ctx->pc = 0x175d1cu;
    // NOP
    ctx->pc = 0x175d20u;
}
