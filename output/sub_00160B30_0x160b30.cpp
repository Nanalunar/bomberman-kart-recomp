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

// Function: sub_00160B30
// Address: 0x160b30 - 0x160bc0
void sub_00160B30_0x160b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160B30_0x160b30");
#endif

    switch (ctx->pc) {
        case 0x160b48u: goto label_160b48;
        case 0x160b88u: goto label_160b88;
        case 0x160b94u: goto label_160b94;
        case 0x160b9cu: goto label_160b9c;
        case 0x160ba8u: goto label_160ba8;
        default: break;
    }

    ctx->pc = 0x160b30u;

    // 0x160b30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x160b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x160b34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x160b34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x160b38: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x160b38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x160b3c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x160b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x160b40: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x160B40u;
    SET_GPR_U32(ctx, 31, 0x160B48u);
    ctx->pc = 0x160B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160B40u;
    // 0x160b44: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x160B40u, 0x160B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160B48u;
label_160b48:
    // 0x160b48: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x160b48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x160b4c: 0x10430016  beq         $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x160B4Cu;
    {
        const bool branch_taken_0x160b4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x160b4c) {
            ctx->pc = 0x160BA8u;
            goto label_160ba8;
        }
    }
    ctx->pc = 0x160B54u;
    // 0x160b54: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x160b54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x160b58: 0x3403ffc0  ori         $v1, $zero, 0xFFC0
    ctx->pc = 0x160b58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x160b5c: 0x14830012  bne         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x160B5Cu;
    {
        const bool branch_taken_0x160b5c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x160b5c) {
            ctx->pc = 0x160BA8u;
            goto label_160ba8;
        }
    }
    ctx->pc = 0x160B64u;
    // 0x160b64: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x160B64u;
    {
        const bool branch_taken_0x160b64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x160b64) {
            ctx->pc = 0x160B9Cu;
            goto label_160b9c;
        }
    }
    ctx->pc = 0x160B6Cu;
    // 0x160b6c: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x160b6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x160b70: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x160B70u;
    {
        const bool branch_taken_0x160b70 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x160b70) {
            ctx->pc = 0x160B7Cu;
            goto label_160b7c;
        }
    }
    ctx->pc = 0x160B78u;
    // 0x160b78: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x160b78u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
label_160b7c:
    // 0x160b7c: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x160b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x160b80: 0xc04ad58  jal         func_12B560
    ctx->pc = 0x160B80u;
    SET_GPR_U32(ctx, 31, 0x160B88u);
    ctx->pc = 0x160B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160B80u;
    // 0x160b84: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B560u, 0x160B80u, 0x160B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160B88u;
label_160b88:
    // 0x160b88: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x160b88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x160b8c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x160B8Cu;
    SET_GPR_U32(ctx, 31, 0x160B94u);
    ctx->pc = 0x160B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160B8Cu;
    // 0x160b90: 0x24840a90  addiu       $a0, $a0, 0xA90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x160B8Cu, 0x160B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160B94u;
label_160b94:
    // 0x160b94: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x160B94u;
    {
        const bool branch_taken_0x160b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160B94u;
        // 0x160b98: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160b94) {
            ctx->pc = 0x160BACu;
            goto label_160bac;
        }
    }
    ctx->pc = 0x160B9Cu;
label_160b9c:
    // 0x160b9c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x160b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x160ba0: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x160BA0u;
    SET_GPR_U32(ctx, 31, 0x160BA8u);
    ctx->pc = 0x160BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160BA0u;
    // 0x160ba4: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x160BA0u, 0x160BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160BA8u;
label_160ba8:
    // 0x160ba8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x160ba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_160bac:
    // 0x160bac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x160bacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x160bb0: 0x3e00008  jr          $ra
    ctx->pc = 0x160BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x160BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160BB0u;
        // 0x160bb4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160BB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x160BB8u;
    // 0x160bb8: 0x0  nop
    ctx->pc = 0x160bb8u;
    // NOP
    // 0x160bbc: 0x0  nop
    ctx->pc = 0x160bbcu;
    // NOP
    ctx->pc = 0x160bc0u;
}
