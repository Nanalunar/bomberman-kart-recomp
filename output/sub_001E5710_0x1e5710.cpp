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

// Function: sub_001E5710
// Address: 0x1e5710 - 0x1e5920
void sub_001E5710_0x1e5710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E5710_0x1e5710");
#endif

    switch (ctx->pc) {
        case 0x1e5720u: goto label_1e5720;
        case 0x1e5748u: goto label_1e5748;
        case 0x1e5750u: goto label_1e5750;
        case 0x1e5758u: goto label_1e5758;
        case 0x1e5774u: goto label_1e5774;
        case 0x1e577cu: goto label_1e577c;
        case 0x1e5784u: goto label_1e5784;
        case 0x1e578cu: goto label_1e578c;
        case 0x1e57dcu: goto label_1e57dc;
        case 0x1e57e8u: goto label_1e57e8;
        case 0x1e57f0u: goto label_1e57f0;
        case 0x1e57f8u: goto label_1e57f8;
        case 0x1e583cu: goto label_1e583c;
        case 0x1e5844u: goto label_1e5844;
        case 0x1e584cu: goto label_1e584c;
        case 0x1e5854u: goto label_1e5854;
        case 0x1e585cu: goto label_1e585c;
        case 0x1e5864u: goto label_1e5864;
        case 0x1e586cu: goto label_1e586c;
        case 0x1e5878u: goto label_1e5878;
        case 0x1e5880u: goto label_1e5880;
        case 0x1e5888u: goto label_1e5888;
        case 0x1e5890u: goto label_1e5890;
        case 0x1e58b4u: goto label_1e58b4;
        case 0x1e58bcu: goto label_1e58bc;
        case 0x1e58c4u: goto label_1e58c4;
        case 0x1e58d4u: goto label_1e58d4;
        case 0x1e58dcu: goto label_1e58dc;
        case 0x1e58e4u: goto label_1e58e4;
        case 0x1e58ecu: goto label_1e58ec;
        case 0x1e58f4u: goto label_1e58f4;
        case 0x1e5904u: goto label_1e5904;
        default: break;
    }

    ctx->pc = 0x1e5710u;

    // 0x1e5710: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e5710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e5714: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e5714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e5718: 0xc079308  jal         func_1E4C20
    ctx->pc = 0x1E5718u;
    SET_GPR_U32(ctx, 31, 0x1E5720u);
    ctx->pc = 0x1E4C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C20u, 0x1E5718u, 0x1E5720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5720u;
label_1e5720:
    // 0x1e5720: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1e5720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1e5724: 0x10430071  beq         $v0, $v1, . + 4 + (0x71 << 2)
    ctx->pc = 0x1E5724u;
    {
        const bool branch_taken_0x1e5724 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E5728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5724u;
        // 0x1e5728: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5724) {
            ctx->pc = 0x1E58ECu;
            goto label_1e58ec;
        }
    }
    ctx->pc = 0x1E572Cu;
    // 0x1e572c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1e572cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1e5730: 0x10430062  beq         $v0, $v1, . + 4 + (0x62 << 2)
    ctx->pc = 0x1E5730u;
    {
        const bool branch_taken_0x1e5730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e5730) {
            ctx->pc = 0x1E58BCu;
            goto label_1e58bc;
        }
    }
    ctx->pc = 0x1E5738u;
    // 0x1e5738: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E5738u;
    {
        const bool branch_taken_0x1e5738 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5738) {
            ctx->pc = 0x1E5748u;
            goto label_1e5748;
        }
    }
    ctx->pc = 0x1E5740u;
    // 0x1e5740: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x1E5740u;
    {
        const bool branch_taken_0x1e5740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5740u;
        // 0x1e5744: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5740) {
            ctx->pc = 0x1E5908u;
            goto label_1e5908;
        }
    }
    ctx->pc = 0x1E5748u;
label_1e5748:
    // 0x1e5748: 0xc079594  jal         func_1E5650
    ctx->pc = 0x1E5748u;
    SET_GPR_U32(ctx, 31, 0x1E5750u);
    ctx->pc = 0x1E5650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5650u, 0x1E5748u, 0x1E5750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5750u;
label_1e5750:
    // 0x1e5750: 0xc079540  jal         func_1E5500
    ctx->pc = 0x1E5750u;
    SET_GPR_U32(ctx, 31, 0x1E5758u);
    ctx->pc = 0x1E5500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5500u, 0x1E5750u, 0x1E5758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5758u;
label_1e5758:
    // 0x1e5758: 0x440004b  bltz        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x1E5758u;
    {
        const bool branch_taken_0x1e5758 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1E575Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5758u;
        // 0x1e575c: 0x3c01002c  lui         $at, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5758) {
            ctx->pc = 0x1E5888u;
            goto label_1e5888;
        }
    }
    ctx->pc = 0x1E5760u;
    // 0x1e5760: 0x90221fd8  lbu         $v0, 0x1FD8($at)
    ctx->pc = 0x1e5760u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 8152)));
    // 0x1e5764: 0x14400048  bnez        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x1E5764u;
    {
        const bool branch_taken_0x1e5764 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5764u;
        // 0x1e5768: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5764) {
            ctx->pc = 0x1E5888u;
            goto label_1e5888;
        }
    }
    ctx->pc = 0x1E576Cu;
    // 0x1e576c: 0xc052088  jal         func_148220
    ctx->pc = 0x1E576Cu;
    SET_GPR_U32(ctx, 31, 0x1E5774u);
    ctx->pc = 0x148220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148220u, 0x1E576Cu, 0x1E5774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5774u;
label_1e5774:
    // 0x1e5774: 0xc079540  jal         func_1E5500
    ctx->pc = 0x1E5774u;
    SET_GPR_U32(ctx, 31, 0x1E577Cu);
    ctx->pc = 0x1E5500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5500u, 0x1E5774u, 0x1E577Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E577Cu;
label_1e577c:
    // 0x1e577c: 0xc051b1c  jal         func_146C70
    ctx->pc = 0x1E577Cu;
    SET_GPR_U32(ctx, 31, 0x1E5784u);
    ctx->pc = 0x1E5780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E577Cu;
    // 0x1e5780: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C70u, 0x1E577Cu, 0x1E5784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5784u;
label_1e5784:
    // 0x1e5784: 0xc079540  jal         func_1E5500
    ctx->pc = 0x1E5784u;
    SET_GPR_U32(ctx, 31, 0x1E578Cu);
    ctx->pc = 0x1E5500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5500u, 0x1E5784u, 0x1E578Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E578Cu;
label_1e578c:
    // 0x1e578c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1e578cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1e5790: 0x10430013  beq         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1E5790u;
    {
        const bool branch_taken_0x1e5790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E5794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5790u;
        // 0x1e5794: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5790) {
            ctx->pc = 0x1E57E0u;
            goto label_1e57e0;
        }
    }
    ctx->pc = 0x1E5798u;
    // 0x1e5798: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x1e5798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1e579c: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1E579Cu;
    {
        const bool branch_taken_0x1e579c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E57A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E579Cu;
        // 0x1e57a0: 0x2403000e  addiu       $v1, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e579c) {
            ctx->pc = 0x1E57DCu;
            goto label_1e57dc;
        }
    }
    ctx->pc = 0x1E57A4u;
    // 0x1e57a4: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1E57A4u;
    {
        const bool branch_taken_0x1e57a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e57a4) {
            ctx->pc = 0x1E57DCu;
            goto label_1e57dc;
        }
    }
    ctx->pc = 0x1E57ACu;
    // 0x1e57ac: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1e57acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e57b0: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1E57B0u;
    {
        const bool branch_taken_0x1e57b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E57B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E57B0u;
        // 0x1e57b4: 0x24030005  addiu       $v1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e57b0) {
            ctx->pc = 0x1E57DCu;
            goto label_1e57dc;
        }
    }
    ctx->pc = 0x1E57B8u;
    // 0x1e57b8: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E57B8u;
    {
        const bool branch_taken_0x1e57b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e57b8) {
            ctx->pc = 0x1E57DCu;
            goto label_1e57dc;
        }
    }
    ctx->pc = 0x1E57C0u;
    // 0x1e57c0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1e57c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e57c4: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E57C4u;
    {
        const bool branch_taken_0x1e57c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E57C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E57C4u;
        // 0x1e57c8: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e57c4) {
            ctx->pc = 0x1E57DCu;
            goto label_1e57dc;
        }
    }
    ctx->pc = 0x1E57CCu;
    // 0x1e57cc: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E57CCu;
    {
        const bool branch_taken_0x1e57cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e57cc) {
            ctx->pc = 0x1E57DCu;
            goto label_1e57dc;
        }
    }
    ctx->pc = 0x1E57D4u;
    // 0x1e57d4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E57D4u;
    {
        const bool branch_taken_0x1e57d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E57D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E57D4u;
        // 0x1e57d8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e57d4) {
            ctx->pc = 0x1E57F0u;
            goto label_1e57f0;
        }
    }
    ctx->pc = 0x1E57DCu;
label_1e57dc:
    // 0x1e57dc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e57dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e57e0:
    // 0x1e57e0: 0xc051c40  jal         func_147100
    ctx->pc = 0x1E57E0u;
    SET_GPR_U32(ctx, 31, 0x1E57E8u);
    ctx->pc = 0x147100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147100u, 0x1E57E0u, 0x1E57E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E57E8u;
label_1e57e8:
    // 0x1e57e8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E57E8u;
    {
        const bool branch_taken_0x1e57e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e57e8) {
            ctx->pc = 0x1E57F8u;
            goto label_1e57f8;
        }
    }
    ctx->pc = 0x1E57F0u;
label_1e57f0:
    // 0x1e57f0: 0xc051c40  jal         func_147100
    ctx->pc = 0x1E57F0u;
    SET_GPR_U32(ctx, 31, 0x1E57F8u);
    ctx->pc = 0x147100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147100u, 0x1E57F0u, 0x1E57F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E57F8u;
label_1e57f8:
    // 0x1e57f8: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e57f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e57fc: 0x8c251f78  lw          $a1, 0x1F78($at)
    ctx->pc = 0x1e57fcu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x2C1F78u));
    // 0x1e5800: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e5800u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e5804: 0x8c241f7c  lw          $a0, 0x1F7C($at)
    ctx->pc = 0x1e5804u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2C1F7Cu));
    // 0x1e5808: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e5808u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e580c: 0x8c231f80  lw          $v1, 0x1F80($at)
    ctx->pc = 0x1e580cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2C1F80u));
    // 0x1e5810: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e5810u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e5814: 0x8c221f84  lw          $v0, 0x1F84($at)
    ctx->pc = 0x1e5814u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2C1F84u));
    // 0x1e5818: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e5818u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e581c: 0xac251fa8  sw          $a1, 0x1FA8($at)
    ctx->pc = 0x1e581cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x2C1FA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2C1FA8u, _value); } while (0);
    // 0x1e5820: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e5820u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e5824: 0xac241fac  sw          $a0, 0x1FAC($at)
    ctx->pc = 0x1e5824u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2C1FACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2C1FACu, _value); } while (0);
    // 0x1e5828: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e5828u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e582c: 0xac231fb0  sw          $v1, 0x1FB0($at)
    ctx->pc = 0x1e582cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x2C1FB0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2C1FB0u, _value); } while (0);
    // 0x1e5830: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e5830u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e5834: 0xc07a614  jal         func_1E9850
    ctx->pc = 0x1E5834u;
    SET_GPR_U32(ctx, 31, 0x1E583Cu);
    ctx->pc = 0x1E5838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5834u;
    // 0x1e5838: 0xac221fb4  sw          $v0, 0x1FB4($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 8116), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E9850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9850u, 0x1E5834u, 0x1E583Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E583Cu;
label_1e583c:
    // 0x1e583c: 0xc079560  jal         func_1E5580
    ctx->pc = 0x1E583Cu;
    SET_GPR_U32(ctx, 31, 0x1E5844u);
    ctx->pc = 0x1E5580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5580u, 0x1E583Cu, 0x1E5844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5844u;
label_1e5844:
    // 0x1e5844: 0xc051bf4  jal         func_146FD0
    ctx->pc = 0x1E5844u;
    SET_GPR_U32(ctx, 31, 0x1E584Cu);
    ctx->pc = 0x1E5848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5844u;
    // 0x1e5848: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FD0u, 0x1E5844u, 0x1E584Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E584Cu;
label_1e584c:
    // 0x1e584c: 0xc079550  jal         func_1E5540
    ctx->pc = 0x1E584Cu;
    SET_GPR_U32(ctx, 31, 0x1E5854u);
    ctx->pc = 0x1E5540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5540u, 0x1E584Cu, 0x1E5854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5854u;
label_1e5854:
    // 0x1e5854: 0xc051c50  jal         func_147140
    ctx->pc = 0x1E5854u;
    SET_GPR_U32(ctx, 31, 0x1E585Cu);
    ctx->pc = 0x1E5858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5854u;
    // 0x1e5858: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147140u, 0x1E5854u, 0x1E585Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E585Cu;
label_1e585c:
    // 0x1e585c: 0xc079648  jal         func_1E5920
    ctx->pc = 0x1E585Cu;
    SET_GPR_U32(ctx, 31, 0x1E5864u);
    ctx->pc = 0x1E5920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5920u, 0x1E585Cu, 0x1E5864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5864u;
label_1e5864:
    // 0x1e5864: 0xc079540  jal         func_1E5500
    ctx->pc = 0x1E5864u;
    SET_GPR_U32(ctx, 31, 0x1E586Cu);
    ctx->pc = 0x1E5500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5500u, 0x1E5864u, 0x1E586Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E586Cu;
label_1e586c:
    // 0x1e586c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e586cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5870: 0xc07c9c4  jal         func_1F2710
    ctx->pc = 0x1E5870u;
    SET_GPR_U32(ctx, 31, 0x1E5878u);
    ctx->pc = 0x1E5874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5870u;
    // 0x1e5874: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2710u, 0x1E5870u, 0x1E5878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5878u;
label_1e5878:
    // 0x1e5878: 0xc07930c  jal         func_1E4C30
    ctx->pc = 0x1E5878u;
    SET_GPR_U32(ctx, 31, 0x1E5880u);
    ctx->pc = 0x1E587Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5878u;
    // 0x1e587c: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C30u, 0x1E5878u, 0x1E5880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5880u;
label_1e5880:
    // 0x1e5880: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1E5880u;
    {
        const bool branch_taken_0x1e5880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5880) {
            ctx->pc = 0x1E5904u;
            goto label_1e5904;
        }
    }
    ctx->pc = 0x1E5888u;
label_1e5888:
    // 0x1e5888: 0xc079540  jal         func_1E5500
    ctx->pc = 0x1E5888u;
    SET_GPR_U32(ctx, 31, 0x1E5890u);
    ctx->pc = 0x1E5500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5500u, 0x1E5888u, 0x1E5890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5890u;
label_1e5890:
    // 0x1e5890: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1e5890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1e5894: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E5894u;
    {
        const bool branch_taken_0x1e5894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E5898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5894u;
        // 0x1e5898: 0x3c04001e  lui         $a0, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5894) {
            ctx->pc = 0x1E58ACu;
            goto label_1e58ac;
        }
    }
    ctx->pc = 0x1E589Cu;
    // 0x1e589c: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e589cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e58a0: 0x90221fd8  lbu         $v0, 0x1FD8($at)
    ctx->pc = 0x1e58a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x2C1FD8u));
    // 0x1e58a4: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1E58A4u;
    {
        const bool branch_taken_0x1e58a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e58a4) {
            ctx->pc = 0x1E5904u;
            goto label_1e5904;
        }
    }
    ctx->pc = 0x1E58ACu;
label_1e58ac:
    // 0x1e58ac: 0xc0500ac  jal         func_1402B0
    ctx->pc = 0x1E58ACu;
    SET_GPR_U32(ctx, 31, 0x1E58B4u);
    ctx->pc = 0x1E58B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E58ACu;
    // 0x1e58b0: 0x248456c0  addiu       $a0, $a0, 0x56C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1402B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1402B0u, 0x1E58ACu, 0x1E58B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E58B4u;
label_1e58b4:
    // 0x1e58b4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1E58B4u;
    {
        const bool branch_taken_0x1e58b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e58b4) {
            ctx->pc = 0x1E5904u;
            goto label_1e5904;
        }
    }
    ctx->pc = 0x1E58BCu;
label_1e58bc:
    // 0x1e58bc: 0xc04fe0c  jal         func_13F830
    ctx->pc = 0x1E58BCu;
    SET_GPR_U32(ctx, 31, 0x1E58C4u);
    ctx->pc = 0x13F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F830u, 0x1E58BCu, 0x1E58C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E58C4u;
label_1e58c4:
    // 0x1e58c4: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1E58C4u;
    {
        const bool branch_taken_0x1e58c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e58c4) {
            ctx->pc = 0x1E5904u;
            goto label_1e5904;
        }
    }
    ctx->pc = 0x1E58CCu;
    // 0x1e58cc: 0xc059590  jal         func_165640
    ctx->pc = 0x1E58CCu;
    SET_GPR_U32(ctx, 31, 0x1E58D4u);
    ctx->pc = 0x165640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165640u, 0x1E58CCu, 0x1E58D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E58D4u;
label_1e58d4:
    // 0x1e58d4: 0xc0484ac  jal         func_1212B0
    ctx->pc = 0x1E58D4u;
    SET_GPR_U32(ctx, 31, 0x1E58DCu);
    ctx->pc = 0x1212B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1212B0u, 0x1E58D4u, 0x1E58DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E58DCu;
label_1e58dc:
    // 0x1e58dc: 0xc07930c  jal         func_1E4C30
    ctx->pc = 0x1E58DCu;
    SET_GPR_U32(ctx, 31, 0x1E58E4u);
    ctx->pc = 0x1E58E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E58DCu;
    // 0x1e58e0: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C30u, 0x1E58DCu, 0x1E58E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E58E4u;
label_1e58e4:
    // 0x1e58e4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1E58E4u;
    {
        const bool branch_taken_0x1e58e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e58e4) {
            ctx->pc = 0x1E5904u;
            goto label_1e5904;
        }
    }
    ctx->pc = 0x1E58ECu;
label_1e58ec:
    // 0x1e58ec: 0xc04fe20  jal         func_13F880
    ctx->pc = 0x1E58ECu;
    SET_GPR_U32(ctx, 31, 0x1E58F4u);
    ctx->pc = 0x13F880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F880u, 0x1E58ECu, 0x1E58F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E58F4u;
label_1e58f4:
    // 0x1e58f4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E58F4u;
    {
        const bool branch_taken_0x1e58f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E58F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E58F4u;
        // 0x1e58f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e58f4) {
            ctx->pc = 0x1E5904u;
            goto label_1e5904;
        }
    }
    ctx->pc = 0x1E58FCu;
    // 0x1e58fc: 0xc07930c  jal         func_1E4C30
    ctx->pc = 0x1E58FCu;
    SET_GPR_U32(ctx, 31, 0x1E5904u);
    ctx->pc = 0x1E4C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C30u, 0x1E58FCu, 0x1E5904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5904u;
label_1e5904:
    // 0x1e5904: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e5904u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1e5908:
    // 0x1e5908: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e5908u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e590c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E590Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E5910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E590Cu;
        // 0x1e5910: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E590Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E5914u;
    // 0x1e5914: 0x0  nop
    ctx->pc = 0x1e5914u;
    // NOP
    // 0x1e5918: 0x0  nop
    ctx->pc = 0x1e5918u;
    // NOP
    // 0x1e591c: 0x0  nop
    ctx->pc = 0x1e591cu;
    // NOP
    ctx->pc = 0x1e5920u;
}
