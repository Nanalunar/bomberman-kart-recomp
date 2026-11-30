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

// Function: sub_001606B0
// Address: 0x1606b0 - 0x160750
void sub_001606B0_0x1606b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001606B0_0x1606b0");
#endif

    switch (ctx->pc) {
        case 0x1606c8u: goto label_1606c8;
        case 0x160710u: goto label_160710;
        case 0x160720u: goto label_160720;
        case 0x16072cu: goto label_16072c;
        case 0x160734u: goto label_160734;
        case 0x160740u: goto label_160740;
        default: break;
    }

    ctx->pc = 0x1606b0u;

    // 0x1606b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1606b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1606b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1606b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1606b8: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x1606b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1606bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1606bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1606c0: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x1606C0u;
    SET_GPR_U32(ctx, 31, 0x1606C8u);
    ctx->pc = 0x1606C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1606C0u;
    // 0x1606c4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x1606C0u, 0x1606C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1606C8u;
label_1606c8:
    // 0x1606c8: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1606c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x1606cc: 0x1043001c  beq         $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1606CCu;
    {
        const bool branch_taken_0x1606cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1606cc) {
            ctx->pc = 0x160740u;
            goto label_160740;
        }
    }
    ctx->pc = 0x1606D4u;
    // 0x1606d4: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x1606d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1606d8: 0x3403ffc0  ori         $v1, $zero, 0xFFC0
    ctx->pc = 0x1606d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x1606dc: 0x14830018  bne         $a0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1606DCu;
    {
        const bool branch_taken_0x1606dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1606dc) {
            ctx->pc = 0x160740u;
            goto label_160740;
        }
    }
    ctx->pc = 0x1606E4u;
    // 0x1606e4: 0x18400013  blez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1606E4u;
    {
        const bool branch_taken_0x1606e4 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1606e4) {
            ctx->pc = 0x160734u;
            goto label_160734;
        }
    }
    ctx->pc = 0x1606ECu;
    // 0x1606ec: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x1606ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1606f0: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1606F0u;
    {
        const bool branch_taken_0x1606f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1606f0) {
            ctx->pc = 0x160718u;
            goto label_160718;
        }
    }
    ctx->pc = 0x1606F8u;
    // 0x1606f8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1606F8u;
    {
        const bool branch_taken_0x1606f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1606f8) {
            ctx->pc = 0x160710u;
            goto label_160710;
        }
    }
    ctx->pc = 0x160700u;
    // 0x160700: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x160700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x160704: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x160704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x160708: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x160708u;
    {
        const bool branch_taken_0x160708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16070Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160708u;
        // 0x16070c: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160708) {
            ctx->pc = 0x160718u;
            goto label_160718;
        }
    }
    ctx->pc = 0x160710u;
label_160710:
    // 0x160710: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x160710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x160714: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x160714u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_160718:
    // 0x160718: 0xc04ada8  jal         func_12B6A0
    ctx->pc = 0x160718u;
    SET_GPR_U32(ctx, 31, 0x160720u);
    ctx->pc = 0x16071Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160718u;
    // 0x16071c: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B6A0u, 0x160718u, 0x160720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160720u;
label_160720:
    // 0x160720: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x160720u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x160724: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x160724u;
    SET_GPR_U32(ctx, 31, 0x16072Cu);
    ctx->pc = 0x160728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160724u;
    // 0x160728: 0x24840650  addiu       $a0, $a0, 0x650 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x160724u, 0x16072Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16072Cu;
label_16072c:
    // 0x16072c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x16072Cu;
    {
        const bool branch_taken_0x16072c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16072Cu;
        // 0x160730: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16072c) {
            ctx->pc = 0x160744u;
            goto label_160744;
        }
    }
    ctx->pc = 0x160734u;
label_160734:
    // 0x160734: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x160734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x160738: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x160738u;
    SET_GPR_U32(ctx, 31, 0x160740u);
    ctx->pc = 0x16073Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160738u;
    // 0x16073c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x160738u, 0x160740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160740u;
label_160740:
    // 0x160740: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x160740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_160744:
    // 0x160744: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x160744u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x160748: 0x3e00008  jr          $ra
    ctx->pc = 0x160748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16074Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160748u;
        // 0x16074c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x160750u;
}
