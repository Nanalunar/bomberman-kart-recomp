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

// Function: sub_00160490
// Address: 0x160490 - 0x160500
void sub_00160490_0x160490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160490_0x160490");
#endif

    switch (ctx->pc) {
        case 0x1604a8u: goto label_1604a8;
        case 0x1604d8u: goto label_1604d8;
        case 0x1604e8u: goto label_1604e8;
        default: break;
    }

    ctx->pc = 0x160490u;

    // 0x160490: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x160490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x160494: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x160494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x160498: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x160498u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x16049c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16049cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1604a0: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x1604A0u;
    SET_GPR_U32(ctx, 31, 0x1604A8u);
    ctx->pc = 0x1604A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1604A0u;
    // 0x1604a4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x1604A0u, 0x1604A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1604A8u;
label_1604a8:
    // 0x1604a8: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1604a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x1604ac: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1604ACu;
    {
        const bool branch_taken_0x1604ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1604ac) {
            ctx->pc = 0x1604E8u;
            goto label_1604e8;
        }
    }
    ctx->pc = 0x1604B4u;
    // 0x1604b4: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x1604b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1604b8: 0x3403ffc0  ori         $v1, $zero, 0xFFC0
    ctx->pc = 0x1604b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x1604bc: 0x1483000a  bne         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1604BCu;
    {
        const bool branch_taken_0x1604bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1604bc) {
            ctx->pc = 0x1604E8u;
            goto label_1604e8;
        }
    }
    ctx->pc = 0x1604C4u;
    // 0x1604c4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1604C4u;
    {
        const bool branch_taken_0x1604c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1604c4) {
            ctx->pc = 0x1604D8u;
            goto label_1604d8;
        }
    }
    ctx->pc = 0x1604CCu;
    // 0x1604cc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x1604ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1604d0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1604D0u;
    {
        const bool branch_taken_0x1604d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1604D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1604D0u;
        // 0x1604d4: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1604d0) {
            ctx->pc = 0x1604E0u;
            goto label_1604e0;
        }
    }
    ctx->pc = 0x1604D8u;
label_1604d8:
    // 0x1604d8: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x1604d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1604dc: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1604dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1604e0:
    // 0x1604e0: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1604E0u;
    SET_GPR_U32(ctx, 31, 0x1604E8u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1604E0u, 0x1604E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1604E8u;
label_1604e8:
    // 0x1604e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1604e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1604ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1604ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1604f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1604F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1604F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1604F0u;
        // 0x1604f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1604F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1604F8u;
    // 0x1604f8: 0x0  nop
    ctx->pc = 0x1604f8u;
    // NOP
    // 0x1604fc: 0x0  nop
    ctx->pc = 0x1604fcu;
    // NOP
    ctx->pc = 0x160500u;
}
