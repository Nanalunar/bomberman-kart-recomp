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

// Function: sub_001616C0
// Address: 0x1616c0 - 0x161780
void sub_001616C0_0x1616c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001616C0_0x1616c0");
#endif

    switch (ctx->pc) {
        case 0x1616d8u: goto label_1616d8;
        case 0x161728u: goto label_161728;
        case 0x161730u: goto label_161730;
        case 0x16174cu: goto label_16174c;
        case 0x161758u: goto label_161758;
        case 0x161760u: goto label_161760;
        case 0x16176cu: goto label_16176c;
        default: break;
    }

    ctx->pc = 0x1616c0u;

    // 0x1616c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1616c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1616c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1616c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1616c8: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x1616c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1616cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1616ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1616d0: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x1616D0u;
    SET_GPR_U32(ctx, 31, 0x1616D8u);
    ctx->pc = 0x1616D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1616D0u;
    // 0x1616d4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x1616D0u, 0x1616D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1616D8u;
label_1616d8:
    // 0x1616d8: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1616d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x1616dc: 0x10430023  beq         $v0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x1616DCu;
    {
        const bool branch_taken_0x1616dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1616dc) {
            ctx->pc = 0x16176Cu;
            goto label_16176c;
        }
    }
    ctx->pc = 0x1616E4u;
    // 0x1616e4: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x1616e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1616e8: 0x3403ffc0  ori         $v1, $zero, 0xFFC0
    ctx->pc = 0x1616e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x1616ec: 0x1483001f  bne         $a0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x1616ECu;
    {
        const bool branch_taken_0x1616ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1616ec) {
            ctx->pc = 0x16176Cu;
            goto label_16176c;
        }
    }
    ctx->pc = 0x1616F4u;
    // 0x1616f4: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1616F4u;
    {
        const bool branch_taken_0x1616f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1616f4) {
            ctx->pc = 0x161760u;
            goto label_161760;
        }
    }
    ctx->pc = 0x1616FCu;
    // 0x1616fc: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x1616fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x161700: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x161700u;
    {
        const bool branch_taken_0x161700 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x161700) {
            ctx->pc = 0x161730u;
            goto label_161730;
        }
    }
    ctx->pc = 0x161708u;
    // 0x161708: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x161708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x16170c: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x16170cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x161710: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x161710u;
    {
        const bool branch_taken_0x161710 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x161710) {
            ctx->pc = 0x161730u;
            goto label_161730;
        }
    }
    ctx->pc = 0x161718u;
    // 0x161718: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x161718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x16171c: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x16171cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x161720: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x161720u;
    SET_GPR_U32(ctx, 31, 0x161728u);
    ctx->pc = 0x161724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161720u;
    // 0x161724: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x161720u, 0x161728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161728u;
label_161728:
    // 0x161728: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x161728u;
    {
        const bool branch_taken_0x161728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16172Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161728u;
        // 0x16172c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161728) {
            ctx->pc = 0x161770u;
            goto label_161770;
        }
    }
    ctx->pc = 0x161730u;
label_161730:
    // 0x161730: 0x8e070018  lw          $a3, 0x18($s0)
    ctx->pc = 0x161730u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x161734: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x161734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161738: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x161738u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16173c: 0x26060010  addiu       $a2, $s0, 0x10
    ctx->pc = 0x16173cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x161740: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x161740u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x161744: 0xc04ad20  jal         func_12B480
    ctx->pc = 0x161744u;
    SET_GPR_U32(ctx, 31, 0x16174Cu);
    ctx->pc = 0x161748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161744u;
    // 0x161748: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B480u, 0x161744u, 0x16174Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16174Cu;
label_16174c:
    // 0x16174c: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x16174cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x161750: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x161750u;
    SET_GPR_U32(ctx, 31, 0x161758u);
    ctx->pc = 0x161754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161750u;
    // 0x161754: 0x24841640  addiu       $a0, $a0, 0x1640 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x161750u, 0x161758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161758u;
label_161758:
    // 0x161758: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x161758u;
    {
        const bool branch_taken_0x161758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x161758) {
            ctx->pc = 0x16176Cu;
            goto label_16176c;
        }
    }
    ctx->pc = 0x161760u;
label_161760:
    // 0x161760: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x161760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x161764: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x161764u;
    SET_GPR_U32(ctx, 31, 0x16176Cu);
    ctx->pc = 0x161768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161764u;
    // 0x161768: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x161764u, 0x16176Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16176Cu;
label_16176c:
    // 0x16176c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16176cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_161770:
    // 0x161770: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x161770u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161774: 0x3e00008  jr          $ra
    ctx->pc = 0x161774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161774u;
        // 0x161778: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16177Cu;
    // 0x16177c: 0x0  nop
    ctx->pc = 0x16177cu;
    // NOP
    ctx->pc = 0x161780u;
}
