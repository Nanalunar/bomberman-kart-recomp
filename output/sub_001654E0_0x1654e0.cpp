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

// Function: sub_001654E0
// Address: 0x1654e0 - 0x165610
void sub_001654E0_0x1654e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001654E0_0x1654e0");
#endif

    switch (ctx->pc) {
        case 0x1654f0u: goto label_1654f0;
        case 0x1654fcu: goto label_1654fc;
        case 0x165510u: goto label_165510;
        case 0x165540u: goto label_165540;
        case 0x165554u: goto label_165554;
        case 0x1655e0u: goto label_1655e0;
        case 0x1655e8u: goto label_1655e8;
        case 0x1655f4u: goto label_1655f4;
        case 0x1655fcu: goto label_1655fc;
        default: break;
    }

    ctx->pc = 0x1654e0u;

    // 0x1654e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1654e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1654e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1654e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1654e8: 0xc0570e0  jal         func_15C380
    ctx->pc = 0x1654E8u;
    SET_GPR_U32(ctx, 31, 0x1654F0u);
    ctx->pc = 0x1654ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1654E8u;
    // 0x1654ec: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C380u, 0x1654E8u, 0x1654F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1654F0u;
label_1654f0:
    // 0x1654f0: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x1654f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x1654f4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1654F4u;
    SET_GPR_U32(ctx, 31, 0x1654FCu);
    ctx->pc = 0x1654F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1654F4u;
    // 0x1654f8: 0x248451c0  addiu       $a0, $a0, 0x51C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1654F4u, 0x1654FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1654FCu;
label_1654fc:
    // 0x1654fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1654fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x165500: 0x3e00008  jr          $ra
    ctx->pc = 0x165500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165500u;
        // 0x165504: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165508u;
    // 0x165508: 0x0  nop
    ctx->pc = 0x165508u;
    // NOP
    // 0x16550c: 0x0  nop
    ctx->pc = 0x16550cu;
    // NOP
label_165510:
    // 0x165510: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x165510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x165514: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x165514u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x165518: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x165518u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x16551c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16551cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x165520: 0x248454e0  addiu       $a0, $a0, 0x54E0
    ctx->pc = 0x165520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21728));
    // 0x165524: 0x24a55150  addiu       $a1, $a1, 0x5150
    ctx->pc = 0x165524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20816));
    // 0x165528: 0x240614fc  addiu       $a2, $zero, 0x14FC
    ctx->pc = 0x165528u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5372));
    // 0x16552c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x16552cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165530: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x165530u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165534: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x165534u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165538: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x165538u;
    SET_GPR_U32(ctx, 31, 0x165540u);
    ctx->pc = 0x16553Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165538u;
    // 0x16553c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x165538u, 0x165540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165540u;
label_165540:
    // 0x165540: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x165540u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165544: 0x1200002d  beqz        $s0, . + 4 + (0x2D << 2)
    ctx->pc = 0x165544u;
    {
        const bool branch_taken_0x165544 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x165544) {
            ctx->pc = 0x1655FCu;
            goto label_1655fc;
        }
    }
    ctx->pc = 0x16554Cu;
    // 0x16554c: 0xc052084  jal         func_148210
    ctx->pc = 0x16554Cu;
    SET_GPR_U32(ctx, 31, 0x165554u);
    ctx->pc = 0x148210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148210u, 0x16554Cu, 0x165554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165554u;
label_165554:
    // 0x165554: 0xae0214dc  sw          $v0, 0x14DC($s0)
    ctx->pc = 0x165554u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5340), GPR_U32(ctx, 2));
    // 0x165558: 0x8e0214dc  lw          $v0, 0x14DC($s0)
    ctx->pc = 0x165558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5340)));
    // 0x16555c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x16555cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x165560: 0xae0214e0  sw          $v0, 0x14E0($s0)
    ctx->pc = 0x165560u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5344), GPR_U32(ctx, 2));
    // 0x165564: 0x8e0214dc  lw          $v0, 0x14DC($s0)
    ctx->pc = 0x165564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5340)));
    // 0x165568: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x165568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x16556c: 0xae0214e4  sw          $v0, 0x14E4($s0)
    ctx->pc = 0x16556cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5348), GPR_U32(ctx, 2));
    // 0x165570: 0x8e0214e0  lw          $v0, 0x14E0($s0)
    ctx->pc = 0x165570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5344)));
    // 0x165574: 0x1c400006  bgtz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x165574u;
    {
        const bool branch_taken_0x165574 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x165574) {
            ctx->pc = 0x165590u;
            goto label_165590;
        }
    }
    ctx->pc = 0x16557Cu;
    // 0x16557c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16557cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x165580: 0xae0214e0  sw          $v0, 0x14E0($s0)
    ctx->pc = 0x165580u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5344), GPR_U32(ctx, 2));
    // 0x165584: 0x8e0214e0  lw          $v0, 0x14E0($s0)
    ctx->pc = 0x165584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5344)));
    // 0x165588: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x165588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x16558c: 0xae0214e4  sw          $v0, 0x14E4($s0)
    ctx->pc = 0x16558cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5348), GPR_U32(ctx, 2));
label_165590:
    // 0x165590: 0x8e0214e4  lw          $v0, 0x14E4($s0)
    ctx->pc = 0x165590u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5348)));
    // 0x165594: 0x2841000f  slti        $at, $v0, 0xF
    ctx->pc = 0x165594u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x165598: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x165598u;
    {
        const bool branch_taken_0x165598 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x16559Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165598u;
        // 0x16559c: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165598) {
            ctx->pc = 0x1655B0u;
            goto label_1655b0;
        }
    }
    ctx->pc = 0x1655A0u;
    // 0x1655a0: 0xae0214e4  sw          $v0, 0x14E4($s0)
    ctx->pc = 0x1655a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5348), GPR_U32(ctx, 2));
    // 0x1655a4: 0x8e0214e4  lw          $v0, 0x14E4($s0)
    ctx->pc = 0x1655a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5348)));
    // 0x1655a8: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x1655a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x1655ac: 0xae0214e0  sw          $v0, 0x14E0($s0)
    ctx->pc = 0x1655acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5344), GPR_U32(ctx, 2));
label_1655b0:
    // 0x1655b0: 0xae0014ec  sw          $zero, 0x14EC($s0)
    ctx->pc = 0x1655b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5356), GPR_U32(ctx, 0));
    // 0x1655b4: 0x3c0200a0  lui         $v0, 0xA0
    ctx->pc = 0x1655b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)160 << 16));
    // 0x1655b8: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x1655b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x1655bc: 0x3c04009f  lui         $a0, 0x9F
    ctx->pc = 0x1655bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)159 << 16));
    // 0x1655c0: 0xae000414  sw          $zero, 0x414($s0)
    ctx->pc = 0x1655c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1044), GPR_U32(ctx, 0));
    // 0x1655c4: 0x34430001  ori         $v1, $v0, 0x1
    ctx->pc = 0x1655c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x1655c8: 0xae0014f8  sw          $zero, 0x14F8($s0)
    ctx->pc = 0x1655c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5368), GPR_U32(ctx, 0));
    // 0x1655cc: 0xae0014f0  sw          $zero, 0x14F0($s0)
    ctx->pc = 0x1655ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5360), GPR_U32(ctx, 0));
    // 0x1655d0: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x1655d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
    // 0x1655d4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1655d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x1655d8: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x1655D8u;
    SET_GPR_U32(ctx, 31, 0x1655E0u);
    ctx->pc = 0x1655DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1655D8u;
    // 0x1655dc: 0xae030008  sw          $v1, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x1655D8u, 0x1655E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1655E0u;
label_1655e0:
    // 0x1655e0: 0xc059914  jal         func_166450
    ctx->pc = 0x1655E0u;
    SET_GPR_U32(ctx, 31, 0x1655E8u);
    ctx->pc = 0x1655E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1655E0u;
    // 0x1655e4: 0x3c0400a0  lui         $a0, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)160 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x1655E0u, 0x1655E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1655E8u;
label_1655e8:
    // 0x1655e8: 0x3c0200a0  lui         $v0, 0xA0
    ctx->pc = 0x1655e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)160 << 16));
    // 0x1655ec: 0xc059914  jal         func_166450
    ctx->pc = 0x1655ECu;
    SET_GPR_U32(ctx, 31, 0x1655F4u);
    ctx->pc = 0x1655F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1655ECu;
    // 0x1655f0: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x1655ECu, 0x1655F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1655F4u;
label_1655f4:
    // 0x1655f4: 0xc059914  jal         func_166450
    ctx->pc = 0x1655F4u;
    SET_GPR_U32(ctx, 31, 0x1655FCu);
    ctx->pc = 0x1655F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1655F4u;
    // 0x1655f8: 0x3c041089  lui         $a0, 0x1089 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4233 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x1655F4u, 0x1655FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1655FCu;
label_1655fc:
    // 0x1655fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1655fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x165600: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x165600u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x165604: 0x3e00008  jr          $ra
    ctx->pc = 0x165604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165604u;
        // 0x165608: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16560Cu;
    // 0x16560c: 0x0  nop
    ctx->pc = 0x16560cu;
    // NOP
    ctx->pc = 0x165610u;
}
