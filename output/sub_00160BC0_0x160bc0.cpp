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

// Function: sub_00160BC0
// Address: 0x160bc0 - 0x160c50
void sub_00160BC0_0x160bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160BC0_0x160bc0");
#endif

    switch (ctx->pc) {
        case 0x160bd8u: goto label_160bd8;
        case 0x160c18u: goto label_160c18;
        case 0x160c24u: goto label_160c24;
        case 0x160c2cu: goto label_160c2c;
        case 0x160c38u: goto label_160c38;
        default: break;
    }

    ctx->pc = 0x160bc0u;

    // 0x160bc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x160bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x160bc4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x160bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x160bc8: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x160bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x160bcc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x160bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x160bd0: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x160BD0u;
    SET_GPR_U32(ctx, 31, 0x160BD8u);
    ctx->pc = 0x160BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160BD0u;
    // 0x160bd4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x160BD0u, 0x160BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160BD8u;
label_160bd8:
    // 0x160bd8: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x160bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x160bdc: 0x10430016  beq         $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x160BDCu;
    {
        const bool branch_taken_0x160bdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x160bdc) {
            ctx->pc = 0x160C38u;
            goto label_160c38;
        }
    }
    ctx->pc = 0x160BE4u;
    // 0x160be4: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x160be4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x160be8: 0x3403ffc0  ori         $v1, $zero, 0xFFC0
    ctx->pc = 0x160be8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x160bec: 0x14830012  bne         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x160BECu;
    {
        const bool branch_taken_0x160bec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x160bec) {
            ctx->pc = 0x160C38u;
            goto label_160c38;
        }
    }
    ctx->pc = 0x160BF4u;
    // 0x160bf4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x160BF4u;
    {
        const bool branch_taken_0x160bf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x160bf4) {
            ctx->pc = 0x160C2Cu;
            goto label_160c2c;
        }
    }
    ctx->pc = 0x160BFCu;
    // 0x160bfc: 0x8e070018  lw          $a3, 0x18($s0)
    ctx->pc = 0x160bfcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x160c00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x160c00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160c04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x160c04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160c08: 0x26060010  addiu       $a2, $s0, 0x10
    ctx->pc = 0x160c08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x160c0c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x160c0cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x160c10: 0xc04ad20  jal         func_12B480
    ctx->pc = 0x160C10u;
    SET_GPR_U32(ctx, 31, 0x160C18u);
    ctx->pc = 0x160C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160C10u;
    // 0x160c14: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B480u, 0x160C10u, 0x160C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160C18u;
label_160c18:
    // 0x160c18: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x160c18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x160c1c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x160C1Cu;
    SET_GPR_U32(ctx, 31, 0x160C24u);
    ctx->pc = 0x160C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160C1Cu;
    // 0x160c20: 0x24840b30  addiu       $a0, $a0, 0xB30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x160C1Cu, 0x160C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160C24u;
label_160c24:
    // 0x160c24: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x160C24u;
    {
        const bool branch_taken_0x160c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160C24u;
        // 0x160c28: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160c24) {
            ctx->pc = 0x160C3Cu;
            goto label_160c3c;
        }
    }
    ctx->pc = 0x160C2Cu;
label_160c2c:
    // 0x160c2c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x160c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x160c30: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x160C30u;
    SET_GPR_U32(ctx, 31, 0x160C38u);
    ctx->pc = 0x160C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160C30u;
    // 0x160c34: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x160C30u, 0x160C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160C38u;
label_160c38:
    // 0x160c38: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x160c38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_160c3c:
    // 0x160c3c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x160c3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x160c40: 0x3e00008  jr          $ra
    ctx->pc = 0x160C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x160C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160C40u;
        // 0x160c44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160C40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x160C48u;
    // 0x160c48: 0x0  nop
    ctx->pc = 0x160c48u;
    // NOP
    // 0x160c4c: 0x0  nop
    ctx->pc = 0x160c4cu;
    // NOP
    ctx->pc = 0x160c50u;
}
