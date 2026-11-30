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

// Function: sub_001F7570
// Address: 0x1f7570 - 0x1f76a0
void sub_001F7570_0x1f7570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F7570_0x1f7570");
#endif

    switch (ctx->pc) {
        case 0x1f759cu: goto label_1f759c;
        case 0x1f75acu: goto label_1f75ac;
        case 0x1f75b8u: goto label_1f75b8;
        case 0x1f75e4u: goto label_1f75e4;
        case 0x1f75f4u: goto label_1f75f4;
        case 0x1f7618u: goto label_1f7618;
        case 0x1f7634u: goto label_1f7634;
        case 0x1f7648u: goto label_1f7648;
        case 0x1f7660u: goto label_1f7660;
        default: break;
    }

    ctx->pc = 0x1f7570u;

    // 0x1f7570: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1f7570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1f7574: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1f7574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1f7578: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f7578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f757c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f757cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f7580: 0x8c82103c  lw          $v0, 0x103C($a0)
    ctx->pc = 0x1f7580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4156)));
    // 0x1f7584: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F7584u;
    {
        const bool branch_taken_0x1f7584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7584u;
        // 0x1f7588: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7584) {
            ctx->pc = 0x1F759Cu;
            goto label_1f759c;
        }
    }
    ctx->pc = 0x1F758Cu;
    // 0x1f758c: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f758cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f7590: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1f7590u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7594: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1F7594u;
    SET_GPR_U32(ctx, 31, 0x1F759Cu);
    ctx->pc = 0x1F7598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7594u;
    // 0x1f7598: 0x24847270  addiu       $a0, $a0, 0x7270 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1F7594u, 0x1F759Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F759Cu;
label_1f759c:
    // 0x1f759c: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f759cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f75a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1f75a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f75a4: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1F75A4u;
    SET_GPR_U32(ctx, 31, 0x1F75ACu);
    ctx->pc = 0x1F75A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F75A4u;
    // 0x1f75a8: 0x24847460  addiu       $a0, $a0, 0x7460 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1F75A4u, 0x1F75ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F75ACu;
label_1f75ac:
    // 0x1f75ac: 0x8e051010  lw          $a1, 0x1010($s0)
    ctx->pc = 0x1f75acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4112)));
    // 0x1f75b0: 0xc069820  jal         func_1A6080
    ctx->pc = 0x1F75B0u;
    SET_GPR_U32(ctx, 31, 0x1F75B8u);
    ctx->pc = 0x1F75B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F75B0u;
    // 0x1f75b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6080u, 0x1F75B0u, 0x1F75B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F75B8u;
label_1f75b8:
    // 0x1f75b8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1f75b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f75bc: 0x8e031024  lw          $v1, 0x1024($s0)
    ctx->pc = 0x1f75bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4132)));
    // 0x1f75c0: 0x8e02100c  lw          $v0, 0x100C($s0)
    ctx->pc = 0x1f75c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4108)));
    // 0x1f75c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f75c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f75c8: 0x8e04101c  lw          $a0, 0x101C($s0)
    ctx->pc = 0x1f75c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4124)));
    // 0x1f75cc: 0x2409001a  addiu       $t1, $zero, 0x1A
    ctx->pc = 0x1f75ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1f75d0: 0x8e081004  lw          $t0, 0x1004($s0)
    ctx->pc = 0x1f75d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4100)));
    // 0x1f75d4: 0x240a000d  addiu       $t2, $zero, 0xD
    ctx->pc = 0x1f75d4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1f75d8: 0x260b1014  addiu       $t3, $s0, 0x1014
    ctx->pc = 0x1f75d8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 4116));
    // 0x1f75dc: 0xc0696f0  jal         func_1A5BC0
    ctx->pc = 0x1F75DCu;
    SET_GPR_U32(ctx, 31, 0x1F75E4u);
    ctx->pc = 0x1F75E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F75DCu;
    // 0x1f75e0: 0x622823  subu        $a1, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5BC0u, 0x1F75DCu, 0x1F75E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F75E4u;
label_1f75e4:
    // 0x1f75e4: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f75e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f75e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1f75e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f75ec: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1F75ECu;
    SET_GPR_U32(ctx, 31, 0x1F75F4u);
    ctx->pc = 0x1F75F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F75ECu;
    // 0x1f75f0: 0x248474e0  addiu       $a0, $a0, 0x74E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1F75ECu, 0x1F75F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F75F4u;
label_1f75f4:
    // 0x1f75f4: 0x8e021008  lw          $v0, 0x1008($s0)
    ctx->pc = 0x1f75f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4104)));
    // 0x1f75f8: 0x1840000a  blez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1F75F8u;
    {
        const bool branch_taken_0x1f75f8 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1F75FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F75F8u;
        // 0x1f75fc: 0x2443ffff  addiu       $v1, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f75f8) {
            ctx->pc = 0x1F7624u;
            goto label_1f7624;
        }
    }
    ctx->pc = 0x1F7600u;
    // 0x1f7600: 0x2604100c  addiu       $a0, $s0, 0x100C
    ctx->pc = 0x1f7600u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4108));
    // 0x1f7604: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1f7604u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f7608: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1f7608u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f760c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f760cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f7610: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x1F7610u;
    SET_GPR_U32(ctx, 31, 0x1F7618u);
    ctx->pc = 0x1F7614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7610u;
    // 0x1f7614: 0x228c0  sll         $a1, $v0, 3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x1F7610u, 0x1F7618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7618u;
label_1f7618:
    // 0x1f7618: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f7618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f761c: 0x1443001a  bne         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1F761Cu;
    {
        const bool branch_taken_0x1f761c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1f761c) {
            ctx->pc = 0x1F7688u;
            goto label_1f7688;
        }
    }
    ctx->pc = 0x1F7624u;
label_1f7624:
    // 0x1f7624: 0x8e051010  lw          $a1, 0x1010($s0)
    ctx->pc = 0x1f7624u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4112)));
    // 0x1f7628: 0x8e111004  lw          $s1, 0x1004($s0)
    ctx->pc = 0x1f7628u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4100)));
    // 0x1f762c: 0xc06982c  jal         func_1A60B0
    ctx->pc = 0x1F762Cu;
    SET_GPR_U32(ctx, 31, 0x1F7634u);
    ctx->pc = 0x1F7630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F762Cu;
    // 0x1f7630: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A60B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A60B0u, 0x1F762Cu, 0x1F7634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7634u;
label_1f7634:
    // 0x1f7634: 0x51082b  sltu        $at, $v0, $s1
    ctx->pc = 0x1f7634u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1f7638: 0x14200013  bnez        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x1F7638u;
    {
        const bool branch_taken_0x1f7638 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f7638) {
            ctx->pc = 0x1F7688u;
            goto label_1f7688;
        }
    }
    ctx->pc = 0x1F7640u;
    // 0x1f7640: 0xc046fcc  jal         func_11BF30
    ctx->pc = 0x1F7640u;
    SET_GPR_U32(ctx, 31, 0x1F7648u);
    ctx->pc = 0x11BF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BF30u, 0x1F7640u, 0x1F7648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7648u;
label_1f7648:
    // 0x1f7648: 0x8e021004  lw          $v0, 0x1004($s0)
    ctx->pc = 0x1f7648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4100)));
    // 0x1f764c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f764cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f7650: 0xae021004  sw          $v0, 0x1004($s0)
    ctx->pc = 0x1f7650u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4100), GPR_U32(ctx, 2));
    // 0x1f7654: 0x8e051010  lw          $a1, 0x1010($s0)
    ctx->pc = 0x1f7654u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4112)));
    // 0x1f7658: 0xc069820  jal         func_1A6080
    ctx->pc = 0x1F7658u;
    SET_GPR_U32(ctx, 31, 0x1F7660u);
    ctx->pc = 0x1F765Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7658u;
    // 0x1f765c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6080u, 0x1F7658u, 0x1F7660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7660u;
label_1f7660:
    // 0x1f7660: 0x8e041004  lw          $a0, 0x1004($s0)
    ctx->pc = 0x1f7660u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4100)));
    // 0x1f7664: 0x3403fffe  ori         $v1, $zero, 0xFFFE
    ctx->pc = 0x1f7664u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65534);
    // 0x1f7668: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1f7668u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1f766c: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x1f766cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1f7670: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1f7670u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1f7674: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F7674u;
    {
        const bool branch_taken_0x1f7674 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1f7674) {
            ctx->pc = 0x1F7688u;
            goto label_1f7688;
        }
    }
    ctx->pc = 0x1F767Cu;
    // 0x1f767c: 0x8e031008  lw          $v1, 0x1008($s0)
    ctx->pc = 0x1f767cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4104)));
    // 0x1f7680: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1f7680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1f7684: 0xae031008  sw          $v1, 0x1008($s0)
    ctx->pc = 0x1f7684u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4104), GPR_U32(ctx, 3));
label_1f7688:
    // 0x1f7688: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1f7688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f768c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f768cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f7690: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f7690u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f7694: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F7698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7694u;
        // 0x1f7698: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F769Cu;
    // 0x1f769c: 0x0  nop
    ctx->pc = 0x1f769cu;
    // NOP
    ctx->pc = 0x1f76a0u;
}
