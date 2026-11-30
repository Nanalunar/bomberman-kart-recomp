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

// Function: sub_00160750
// Address: 0x160750 - 0x1607d0
void sub_00160750_0x160750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160750_0x160750");
#endif

    switch (ctx->pc) {
        case 0x160768u: goto label_160768;
        case 0x16079cu: goto label_16079c;
        case 0x1607a8u: goto label_1607a8;
        case 0x1607b0u: goto label_1607b0;
        case 0x1607bcu: goto label_1607bc;
        default: break;
    }

    ctx->pc = 0x160750u;

    // 0x160750: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x160750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x160754: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x160754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x160758: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x160758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x16075c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16075cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x160760: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x160760u;
    SET_GPR_U32(ctx, 31, 0x160768u);
    ctx->pc = 0x160764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160760u;
    // 0x160764: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x160760u, 0x160768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160768u;
label_160768:
    // 0x160768: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x160768u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x16076c: 0x10430013  beq         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x16076Cu;
    {
        const bool branch_taken_0x16076c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16076c) {
            ctx->pc = 0x1607BCu;
            goto label_1607bc;
        }
    }
    ctx->pc = 0x160774u;
    // 0x160774: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x160774u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x160778: 0x3403ffc0  ori         $v1, $zero, 0xFFC0
    ctx->pc = 0x160778u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x16077c: 0x1483000f  bne         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x16077Cu;
    {
        const bool branch_taken_0x16077c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16077c) {
            ctx->pc = 0x1607BCu;
            goto label_1607bc;
        }
    }
    ctx->pc = 0x160784u;
    // 0x160784: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x160784u;
    {
        const bool branch_taken_0x160784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x160784) {
            ctx->pc = 0x1607B0u;
            goto label_1607b0;
        }
    }
    ctx->pc = 0x16078Cu;
    // 0x16078c: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x16078cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x160790: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x160790u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x160794: 0xc04ad80  jal         func_12B600
    ctx->pc = 0x160794u;
    SET_GPR_U32(ctx, 31, 0x16079Cu);
    ctx->pc = 0x160798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160794u;
    // 0x160798: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B600u, 0x160794u, 0x16079Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16079Cu;
label_16079c:
    // 0x16079c: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x16079cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x1607a0: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1607A0u;
    SET_GPR_U32(ctx, 31, 0x1607A8u);
    ctx->pc = 0x1607A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1607A0u;
    // 0x1607a4: 0x248406b0  addiu       $a0, $a0, 0x6B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1607A0u, 0x1607A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1607A8u;
label_1607a8:
    // 0x1607a8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1607A8u;
    {
        const bool branch_taken_0x1607a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1607ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1607A8u;
        // 0x1607ac: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1607a8) {
            ctx->pc = 0x1607C0u;
            goto label_1607c0;
        }
    }
    ctx->pc = 0x1607B0u;
label_1607b0:
    // 0x1607b0: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x1607b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1607b4: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1607B4u;
    SET_GPR_U32(ctx, 31, 0x1607BCu);
    ctx->pc = 0x1607B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1607B4u;
    // 0x1607b8: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1607B4u, 0x1607BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1607BCu;
label_1607bc:
    // 0x1607bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1607bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1607c0:
    // 0x1607c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1607c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1607c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1607C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1607C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1607C4u;
        // 0x1607c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1607C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1607CCu;
    // 0x1607cc: 0x0  nop
    ctx->pc = 0x1607ccu;
    // NOP
    ctx->pc = 0x1607d0u;
}
