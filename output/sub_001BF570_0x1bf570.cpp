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

// Function: sub_001BF570
// Address: 0x1bf570 - 0x1bf950
void sub_001BF570_0x1bf570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BF570_0x1bf570");
#endif

    switch (ctx->pc) {
        case 0x1bf5a8u: goto label_1bf5a8;
        case 0x1bf5d0u: goto label_1bf5d0;
        case 0x1bf600u: goto label_1bf600;
        case 0x1bf62cu: goto label_1bf62c;
        case 0x1bf668u: goto label_1bf668;
        case 0x1bf67cu: goto label_1bf67c;
        case 0x1bf720u: goto label_1bf720;
        case 0x1bf728u: goto label_1bf728;
        case 0x1bf72cu: goto label_1bf72c;
        case 0x1bf7d0u: goto label_1bf7d0;
        case 0x1bf7e8u: goto label_1bf7e8;
        case 0x1bf88cu: goto label_1bf88c;
        case 0x1bf894u: goto label_1bf894;
        case 0x1bf898u: goto label_1bf898;
        case 0x1bf93cu: goto label_1bf93c;
        default: break;
    }

    ctx->pc = 0x1bf570u;

    // 0x1bf570: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1bf570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1bf574: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1bf574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1bf578: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1bf578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1bf57c: 0x24429370  addiu       $v0, $v0, -0x6C90
    ctx->pc = 0x1bf57cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939504));
    // 0x1bf580: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1bf580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1bf584: 0x27a30048  addiu       $v1, $sp, 0x48
    ctx->pc = 0x1bf584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1bf588: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1bf588u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x269370u));
    // 0x1bf58c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1bf58cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf590: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1bf590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1bf594: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x1bf594u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1bf598: 0x7ca20000  sq          $v0, 0x0($a1)
    ctx->pc = 0x1bf598u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 2));
    // 0x1bf59c: 0xdf828488  ld          $v0, -0x7B78($gp)
    ctx->pc = 0x1bf59cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 4294935688)));
    // 0x1bf5a0: 0xc050f84  jal         func_143E10
    ctx->pc = 0x1BF5A0u;
    SET_GPR_U32(ctx, 31, 0x1BF5A8u);
    ctx->pc = 0x1BF5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF5A0u;
    // 0x1bf5a4: 0xfc620000  sd          $v0, 0x0($v1) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x1BF5A0u, 0x1BF5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF5A8u;
label_1bf5a8:
    // 0x1bf5a8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1BF5A8u;
    {
        const bool branch_taken_0x1bf5a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bf5a8) {
            ctx->pc = 0x1BF5E4u;
            goto label_1bf5e4;
        }
    }
    ctx->pc = 0x1BF5B0u;
    // 0x1bf5b0: 0x8e0211dc  lw          $v0, 0x11DC($s0)
    ctx->pc = 0x1bf5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4572)));
    // 0x1bf5b4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BF5B4u;
    {
        const bool branch_taken_0x1bf5b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bf5b4) {
            ctx->pc = 0x1BF5D0u;
            goto label_1bf5d0;
        }
    }
    ctx->pc = 0x1BF5BCu;
    // 0x1bf5bc: 0x8e030128  lw          $v1, 0x128($s0)
    ctx->pc = 0x1bf5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
    // 0x1bf5c0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BF5C0u;
    {
        const bool branch_taken_0x1bf5c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF5C0u;
        // 0x1bf5c4: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf5c0) {
            ctx->pc = 0x1BF5E4u;
            goto label_1bf5e4;
        }
    }
    ctx->pc = 0x1BF5C8u;
    // 0x1bf5c8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1BF5C8u;
    {
        const bool branch_taken_0x1bf5c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF5C8u;
        // 0x1bf5cc: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf5c8) {
            ctx->pc = 0x1BF5E4u;
            goto label_1bf5e4;
        }
    }
    ctx->pc = 0x1BF5D0u;
label_1bf5d0:
    // 0x1bf5d0: 0x8e030128  lw          $v1, 0x128($s0)
    ctx->pc = 0x1bf5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
    // 0x1bf5d4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BF5D4u;
    {
        const bool branch_taken_0x1bf5d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bf5d4) {
            ctx->pc = 0x1BF5E4u;
            goto label_1bf5e4;
        }
    }
    ctx->pc = 0x1BF5DCu;
    // 0x1bf5dc: 0x8e02012c  lw          $v0, 0x12C($s0)
    ctx->pc = 0x1bf5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
    // 0x1bf5e0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1bf5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1bf5e4:
    // 0x1bf5e4: 0x8e020130  lw          $v0, 0x130($s0)
    ctx->pc = 0x1bf5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 304)));
    // 0x1bf5e8: 0x28410140  slti        $at, $v0, 0x140
    ctx->pc = 0x1bf5e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)320) ? 1 : 0);
    // 0x1bf5ec: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BF5ECu;
    {
        const bool branch_taken_0x1bf5ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bf5ec) {
            ctx->pc = 0x1BF600u;
            goto label_1bf600;
        }
    }
    ctx->pc = 0x1BF5F4u;
    // 0x1bf5f4: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x1bf5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x1bf5f8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1BF5F8u;
    {
        const bool branch_taken_0x1bf5f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF5F8u;
        // 0x1bf5fc: 0xae020130  sw          $v0, 0x130($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf5f8) {
            ctx->pc = 0x1BF60Cu;
            goto label_1bf60c;
        }
    }
    ctx->pc = 0x1BF600u;
label_1bf600:
    // 0x1bf600: 0x8e020134  lw          $v0, 0x134($s0)
    ctx->pc = 0x1bf600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 308)));
    // 0x1bf604: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1bf604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1bf608: 0xae020134  sw          $v0, 0x134($s0)
    ctx->pc = 0x1bf608u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 308), GPR_U32(ctx, 2));
label_1bf60c:
    // 0x1bf60c: 0x24032800  addiu       $v1, $zero, 0x2800
    ctx->pc = 0x1bf60cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10240));
    // 0x1bf610: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1bf610u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1bf614: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x1bf614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1bf618: 0xae030130  sw          $v1, 0x130($s0)
    ctx->pc = 0x1bf618u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 3));
    // 0x1bf61c: 0x2484e3b0  addiu       $a0, $a0, -0x1C50
    ctx->pc = 0x1bf61cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960048));
    // 0x1bf620: 0xae020134  sw          $v0, 0x134($s0)
    ctx->pc = 0x1bf620u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 308), GPR_U32(ctx, 2));
    // 0x1bf624: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1BF624u;
    SET_GPR_U32(ctx, 31, 0x1BF62Cu);
    ctx->pc = 0x1BF628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF624u;
    // 0x1bf628: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1BF624u, 0x1BF62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF62Cu;
label_1bf62c:
    // 0x1bf62c: 0x3c0380ff  lui         $v1, 0x80FF
    ctx->pc = 0x1bf62cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33023 << 16));
    // 0x1bf630: 0x27a20048  addiu       $v0, $sp, 0x48
    ctx->pc = 0x1bf630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1bf634: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1bf634u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1bf638: 0x2404ff02  addiu       $a0, $zero, -0xFE
    ctx->pc = 0x1bf638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967042));
    // 0x1bf63c: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x1bf63cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x1bf640: 0x24050068  addiu       $a1, $zero, 0x68
    ctx->pc = 0x1bf640u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x1bf644: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x1bf644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x1bf648: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1bf648u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf64c: 0x8e020134  lw          $v0, 0x134($s0)
    ctx->pc = 0x1bf64cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 308)));
    // 0x1bf650: 0x26070148  addiu       $a3, $s0, 0x148
    ctx->pc = 0x1bf650u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 328));
    // 0x1bf654: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1bf654u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf658: 0x240a001a  addiu       $t2, $zero, 0x1A
    ctx->pc = 0x1bf658u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1bf65c: 0x240b000f  addiu       $t3, $zero, 0xF
    ctx->pc = 0x1bf65cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1bf660: 0xc0697d8  jal         func_1A5F60
    ctx->pc = 0x1BF660u;
    SET_GPR_U32(ctx, 31, 0x1BF668u);
    ctx->pc = 0x1BF664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF660u;
    // 0x1bf664: 0x24843  sra         $t1, $v0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5F60u, 0x1BF660u, 0x1BF668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF668u;
label_1bf668:
    // 0x1bf668: 0x8e02012c  lw          $v0, 0x12C($s0)
    ctx->pc = 0x1bf668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
    // 0x1bf66c: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x1BF66Cu;
    {
        const bool branch_taken_0x1bf66c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF66Cu;
        // 0x1bf670: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf66c) {
            ctx->pc = 0x1BF728u;
            goto label_1bf728;
        }
    }
    ctx->pc = 0x1BF674u;
    // 0x1bf674: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bf674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf678: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1bf678u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bf67c:
    // 0x1bf67c: 0x2051821  addu        $v1, $s0, $a1
    ctx->pc = 0x1bf67cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x1bf680: 0xbd1021  addu        $v0, $a1, $sp
    ctx->pc = 0x1bf680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 29)));
    // 0x1bf684: 0x24661164  addiu       $a2, $v1, 0x1164
    ctx->pc = 0x1bf684u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4452));
    // 0x1bf688: 0x84420038  lh          $v0, 0x38($v0)
    ctx->pc = 0x1bf688u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x1bf68c: 0x84631164  lh          $v1, 0x1164($v1)
    ctx->pc = 0x1bf68cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4452)));
    // 0x1bf690: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1bf690u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bf694: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BF694u;
    {
        const bool branch_taken_0x1bf694 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF694u;
        // 0x1bf698: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf694) {
            ctx->pc = 0x1BF6A0u;
            goto label_1bf6a0;
        }
    }
    ctx->pc = 0x1BF69Cu;
    // 0x1bf69c: 0xa4c20000  sh          $v0, 0x0($a2)
    ctx->pc = 0x1bf69cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
label_1bf6a0:
    // 0x1bf6a0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1bf6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1bf6a4: 0x28820004  slti        $v0, $a0, 0x4
    ctx->pc = 0x1bf6a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1bf6a8: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1BF6A8u;
    {
        const bool branch_taken_0x1bf6a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF6A8u;
        // 0x1bf6ac: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf6a8) {
            ctx->pc = 0x1BF67Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bf67c;
        }
    }
    ctx->pc = 0x1BF6B0u;
    // 0x1bf6b0: 0x3c0380ff  lui         $v1, 0x80FF
    ctx->pc = 0x1bf6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33023 << 16));
    // 0x1bf6b4: 0x26021164  addiu       $v0, $s0, 0x1164
    ctx->pc = 0x1bf6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4452));
    // 0x1bf6b8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1bf6b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1bf6bc: 0x2405ff48  addiu       $a1, $zero, -0xB8
    ctx->pc = 0x1bf6bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967112));
    // 0x1bf6c0: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x1bf6c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x1bf6c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1bf6c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf6c8: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x1bf6c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x1bf6cc: 0x26070148  addiu       $a3, $s0, 0x148
    ctx->pc = 0x1bf6ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 328));
    // 0x1bf6d0: 0x860d1164  lh          $t5, 0x1164($s0)
    ctx->pc = 0x1bf6d0u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4452)));
    // 0x1bf6d4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1bf6d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bf6d8: 0x860c1168  lh          $t4, 0x1168($s0)
    ctx->pc = 0x1bf6d8u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4456)));
    // 0x1bf6dc: 0x240a001a  addiu       $t2, $zero, 0x1A
    ctx->pc = 0x1bf6dcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1bf6e0: 0x86041166  lh          $a0, 0x1166($s0)
    ctx->pc = 0x1bf6e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4454)));
    // 0x1bf6e4: 0x240b000f  addiu       $t3, $zero, 0xF
    ctx->pc = 0x1bf6e4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1bf6e8: 0x8603116a  lh          $v1, 0x116A($s0)
    ctx->pc = 0x1bf6e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4458)));
    // 0x1bf6ec: 0x8e020d4c  lw          $v0, 0xD4C($s0)
    ctx->pc = 0x1bf6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3404)));
    // 0x1bf6f0: 0x8e090134  lw          $t1, 0x134($s0)
    ctx->pc = 0x1bf6f0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 308)));
    // 0x1bf6f4: 0x1ac6021  addu        $t4, $t5, $t4
    ctx->pc = 0x1bf6f4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x1bf6f8: 0xc6043  sra         $t4, $t4, 1
    ctx->pc = 0x1bf6f8u;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 12), 1));
    // 0x1bf6fc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1bf6fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1bf700: 0xc2040  sll         $a0, $t4, 1
    ctx->pc = 0x1bf700u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x1bf704: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1bf704u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1bf708: 0x8c2021  addu        $a0, $a0, $t4
    ctx->pc = 0x1bf708u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
    // 0x1bf70c: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1bf70cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1bf710: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x1bf710u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1bf714: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x1bf714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x1bf718: 0xc0697d8  jal         func_1A5F60
    ctx->pc = 0x1BF718u;
    SET_GPR_U32(ctx, 31, 0x1BF720u);
    ctx->pc = 0x1BF71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF718u;
    // 0x1bf71c: 0x432823  subu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5F60u, 0x1BF718u, 0x1BF720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF720u;
label_1bf720:
    // 0x1bf720: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x1BF720u;
    {
        const bool branch_taken_0x1bf720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF720u;
        // 0x1bf724: 0x8e03012c  lw          $v1, 0x12C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf720) {
            ctx->pc = 0x1BF7D4u;
            goto label_1bf7d4;
        }
    }
    ctx->pc = 0x1BF728u;
label_1bf728:
    // 0x1bf728: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bf728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bf72c:
    // 0x1bf72c: 0x2041821  addu        $v1, $s0, $a0
    ctx->pc = 0x1bf72cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1bf730: 0x9d1021  addu        $v0, $a0, $sp
    ctx->pc = 0x1bf730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x1bf734: 0x24651164  addiu       $a1, $v1, 0x1164
    ctx->pc = 0x1bf734u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4452));
    // 0x1bf738: 0x84420030  lh          $v0, 0x30($v0)
    ctx->pc = 0x1bf738u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1bf73c: 0x84631164  lh          $v1, 0x1164($v1)
    ctx->pc = 0x1bf73cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4452)));
    // 0x1bf740: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x1bf740u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1bf744: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BF744u;
    {
        const bool branch_taken_0x1bf744 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF744u;
        // 0x1bf748: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf744) {
            ctx->pc = 0x1BF750u;
            goto label_1bf750;
        }
    }
    ctx->pc = 0x1BF74Cu;
    // 0x1bf74c: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x1bf74cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
label_1bf750:
    // 0x1bf750: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1bf750u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1bf754: 0x28c20004  slti        $v0, $a2, 0x4
    ctx->pc = 0x1bf754u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1bf758: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1BF758u;
    {
        const bool branch_taken_0x1bf758 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF758u;
        // 0x1bf75c: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf758) {
            ctx->pc = 0x1BF72Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bf72c;
        }
    }
    ctx->pc = 0x1BF760u;
    // 0x1bf760: 0x3c038040  lui         $v1, 0x8040
    ctx->pc = 0x1bf760u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32832 << 16));
    // 0x1bf764: 0x26021164  addiu       $v0, $s0, 0x1164
    ctx->pc = 0x1bf764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4452));
    // 0x1bf768: 0x34634040  ori         $v1, $v1, 0x4040
    ctx->pc = 0x1bf768u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16448);
    // 0x1bf76c: 0x2405ff48  addiu       $a1, $zero, -0xB8
    ctx->pc = 0x1bf76cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967112));
    // 0x1bf770: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x1bf770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x1bf774: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1bf774u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf778: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x1bf778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x1bf77c: 0x26070148  addiu       $a3, $s0, 0x148
    ctx->pc = 0x1bf77cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 328));
    // 0x1bf780: 0x860d1164  lh          $t5, 0x1164($s0)
    ctx->pc = 0x1bf780u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4452)));
    // 0x1bf784: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1bf784u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bf788: 0x860c1168  lh          $t4, 0x1168($s0)
    ctx->pc = 0x1bf788u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4456)));
    // 0x1bf78c: 0x240a001a  addiu       $t2, $zero, 0x1A
    ctx->pc = 0x1bf78cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1bf790: 0x86041166  lh          $a0, 0x1166($s0)
    ctx->pc = 0x1bf790u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4454)));
    // 0x1bf794: 0x240b000f  addiu       $t3, $zero, 0xF
    ctx->pc = 0x1bf794u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1bf798: 0x8603116a  lh          $v1, 0x116A($s0)
    ctx->pc = 0x1bf798u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4458)));
    // 0x1bf79c: 0x8e020d4c  lw          $v0, 0xD4C($s0)
    ctx->pc = 0x1bf79cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3404)));
    // 0x1bf7a0: 0x8e090134  lw          $t1, 0x134($s0)
    ctx->pc = 0x1bf7a0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 308)));
    // 0x1bf7a4: 0x1ac6021  addu        $t4, $t5, $t4
    ctx->pc = 0x1bf7a4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x1bf7a8: 0xc6043  sra         $t4, $t4, 1
    ctx->pc = 0x1bf7a8u;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 12), 1));
    // 0x1bf7ac: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1bf7acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1bf7b0: 0xc2040  sll         $a0, $t4, 1
    ctx->pc = 0x1bf7b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x1bf7b4: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1bf7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1bf7b8: 0x8c2021  addu        $a0, $a0, $t4
    ctx->pc = 0x1bf7b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
    // 0x1bf7bc: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1bf7bcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1bf7c0: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x1bf7c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1bf7c4: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x1bf7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x1bf7c8: 0xc0697d8  jal         func_1A5F60
    ctx->pc = 0x1BF7C8u;
    SET_GPR_U32(ctx, 31, 0x1BF7D0u);
    ctx->pc = 0x1BF7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF7C8u;
    // 0x1bf7cc: 0x432823  subu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5F60u, 0x1BF7C8u, 0x1BF7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF7D0u;
label_1bf7d0:
    // 0x1bf7d0: 0x8e03012c  lw          $v1, 0x12C($s0)
    ctx->pc = 0x1bf7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
label_1bf7d4:
    // 0x1bf7d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bf7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bf7d8: 0x1462002e  bne         $v1, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x1BF7D8u;
    {
        const bool branch_taken_0x1bf7d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BF7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF7D8u;
        // 0x1bf7dc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf7d8) {
            ctx->pc = 0x1BF894u;
            goto label_1bf894;
        }
    }
    ctx->pc = 0x1BF7E0u;
    // 0x1bf7e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1bf7e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf7e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bf7e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bf7e8:
    // 0x1bf7e8: 0x2041821  addu        $v1, $s0, $a0
    ctx->pc = 0x1bf7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1bf7ec: 0x9d1021  addu        $v0, $a0, $sp
    ctx->pc = 0x1bf7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x1bf7f0: 0x2465116c  addiu       $a1, $v1, 0x116C
    ctx->pc = 0x1bf7f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4460));
    // 0x1bf7f4: 0x84420038  lh          $v0, 0x38($v0)
    ctx->pc = 0x1bf7f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x1bf7f8: 0x8463116c  lh          $v1, 0x116C($v1)
    ctx->pc = 0x1bf7f8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4460)));
    // 0x1bf7fc: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1bf7fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bf800: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BF800u;
    {
        const bool branch_taken_0x1bf800 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF800u;
        // 0x1bf804: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf800) {
            ctx->pc = 0x1BF80Cu;
            goto label_1bf80c;
        }
    }
    ctx->pc = 0x1BF808u;
    // 0x1bf808: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x1bf808u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
label_1bf80c:
    // 0x1bf80c: 0x0  nop
    ctx->pc = 0x1bf80cu;
    // NOP
    // 0x1bf810: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1bf810u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1bf814: 0x28c20004  slti        $v0, $a2, 0x4
    ctx->pc = 0x1bf814u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1bf818: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1BF818u;
    {
        const bool branch_taken_0x1bf818 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF818u;
        // 0x1bf81c: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf818) {
            ctx->pc = 0x1BF7E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bf7e8;
        }
    }
    ctx->pc = 0x1BF820u;
    // 0x1bf820: 0x3c0380ff  lui         $v1, 0x80FF
    ctx->pc = 0x1bf820u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33023 << 16));
    // 0x1bf824: 0x2602116c  addiu       $v0, $s0, 0x116C
    ctx->pc = 0x1bf824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4460));
    // 0x1bf828: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1bf828u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1bf82c: 0x240cfffe  addiu       $t4, $zero, -0x2
    ctx->pc = 0x1bf82cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1bf830: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x1bf830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x1bf834: 0x2404ffc8  addiu       $a0, $zero, -0x38
    ctx->pc = 0x1bf834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967240));
    // 0x1bf838: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x1bf838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x1bf83c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1bf83cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf840: 0x8e020d4c  lw          $v0, 0xD4C($s0)
    ctx->pc = 0x1bf840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3404)));
    // 0x1bf844: 0x26070148  addiu       $a3, $s0, 0x148
    ctx->pc = 0x1bf844u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 328));
    // 0x1bf848: 0x860e116c  lh          $t6, 0x116C($s0)
    ctx->pc = 0x1bf848u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4460)));
    // 0x1bf84c: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x1bf84cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bf850: 0x860d1170  lh          $t5, 0x1170($s0)
    ctx->pc = 0x1bf850u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4464)));
    // 0x1bf854: 0x240a001a  addiu       $t2, $zero, 0x1A
    ctx->pc = 0x1bf854u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1bf858: 0x8605116e  lh          $a1, 0x116E($s0)
    ctx->pc = 0x1bf858u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4462)));
    // 0x1bf85c: 0x240b000f  addiu       $t3, $zero, 0xF
    ctx->pc = 0x1bf85cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1bf860: 0x86031172  lh          $v1, 0x1172($s0)
    ctx->pc = 0x1bf860u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4466)));
    // 0x1bf864: 0x8e090134  lw          $t1, 0x134($s0)
    ctx->pc = 0x1bf864u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 308)));
    // 0x1bf868: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1bf868u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1bf86c: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x1bf86cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x1bf870: 0x1cd6821  addu        $t5, $t6, $t5
    ctx->pc = 0x1bf870u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x1bf874: 0x1ac6024  and         $t4, $t5, $t4
    ctx->pc = 0x1bf874u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 13) & GPR_U64(ctx, 12));
    // 0x1bf878: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1bf878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1bf87c: 0x8c2023  subu        $a0, $a0, $t4
    ctx->pc = 0x1bf87cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
    // 0x1bf880: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1bf880u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1bf884: 0xc0697d8  jal         func_1A5F60
    ctx->pc = 0x1BF884u;
    SET_GPR_U32(ctx, 31, 0x1BF88Cu);
    ctx->pc = 0x1BF888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF884u;
    // 0x1bf888: 0x432823  subu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5F60u, 0x1BF884u, 0x1BF88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF88Cu;
label_1bf88c:
    // 0x1bf88c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x1BF88Cu;
    {
        const bool branch_taken_0x1bf88c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF88Cu;
        // 0x1bf890: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf88c) {
            ctx->pc = 0x1BF940u;
            goto label_1bf940;
        }
    }
    ctx->pc = 0x1BF894u;
label_1bf894:
    // 0x1bf894: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bf894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bf898:
    // 0x1bf898: 0x2041821  addu        $v1, $s0, $a0
    ctx->pc = 0x1bf898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1bf89c: 0x9d1021  addu        $v0, $a0, $sp
    ctx->pc = 0x1bf89cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x1bf8a0: 0x2465116c  addiu       $a1, $v1, 0x116C
    ctx->pc = 0x1bf8a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4460));
    // 0x1bf8a4: 0x84420030  lh          $v0, 0x30($v0)
    ctx->pc = 0x1bf8a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1bf8a8: 0x8463116c  lh          $v1, 0x116C($v1)
    ctx->pc = 0x1bf8a8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4460)));
    // 0x1bf8ac: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x1bf8acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1bf8b0: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BF8B0u;
    {
        const bool branch_taken_0x1bf8b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF8B0u;
        // 0x1bf8b4: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf8b0) {
            ctx->pc = 0x1BF8BCu;
            goto label_1bf8bc;
        }
    }
    ctx->pc = 0x1BF8B8u;
    // 0x1bf8b8: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x1bf8b8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
label_1bf8bc:
    // 0x1bf8bc: 0x0  nop
    ctx->pc = 0x1bf8bcu;
    // NOP
    // 0x1bf8c0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1bf8c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1bf8c4: 0x28c20004  slti        $v0, $a2, 0x4
    ctx->pc = 0x1bf8c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1bf8c8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1BF8C8u;
    {
        const bool branch_taken_0x1bf8c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF8C8u;
        // 0x1bf8cc: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf8c8) {
            ctx->pc = 0x1BF898u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bf898;
        }
    }
    ctx->pc = 0x1BF8D0u;
    // 0x1bf8d0: 0x3c038040  lui         $v1, 0x8040
    ctx->pc = 0x1bf8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32832 << 16));
    // 0x1bf8d4: 0x2602116c  addiu       $v0, $s0, 0x116C
    ctx->pc = 0x1bf8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4460));
    // 0x1bf8d8: 0x34634040  ori         $v1, $v1, 0x4040
    ctx->pc = 0x1bf8d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16448);
    // 0x1bf8dc: 0x240cfffe  addiu       $t4, $zero, -0x2
    ctx->pc = 0x1bf8dcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1bf8e0: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x1bf8e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x1bf8e4: 0x2404ffc8  addiu       $a0, $zero, -0x38
    ctx->pc = 0x1bf8e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967240));
    // 0x1bf8e8: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x1bf8e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x1bf8ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1bf8ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf8f0: 0x8e020d4c  lw          $v0, 0xD4C($s0)
    ctx->pc = 0x1bf8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3404)));
    // 0x1bf8f4: 0x26070148  addiu       $a3, $s0, 0x148
    ctx->pc = 0x1bf8f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 328));
    // 0x1bf8f8: 0x860e116c  lh          $t6, 0x116C($s0)
    ctx->pc = 0x1bf8f8u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4460)));
    // 0x1bf8fc: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x1bf8fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bf900: 0x860d1170  lh          $t5, 0x1170($s0)
    ctx->pc = 0x1bf900u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4464)));
    // 0x1bf904: 0x240a001a  addiu       $t2, $zero, 0x1A
    ctx->pc = 0x1bf904u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1bf908: 0x8605116e  lh          $a1, 0x116E($s0)
    ctx->pc = 0x1bf908u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4462)));
    // 0x1bf90c: 0x240b000f  addiu       $t3, $zero, 0xF
    ctx->pc = 0x1bf90cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1bf910: 0x86031172  lh          $v1, 0x1172($s0)
    ctx->pc = 0x1bf910u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4466)));
    // 0x1bf914: 0x8e090134  lw          $t1, 0x134($s0)
    ctx->pc = 0x1bf914u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 308)));
    // 0x1bf918: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1bf918u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1bf91c: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x1bf91cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x1bf920: 0x1cd6821  addu        $t5, $t6, $t5
    ctx->pc = 0x1bf920u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x1bf924: 0x1ac6024  and         $t4, $t5, $t4
    ctx->pc = 0x1bf924u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 13) & GPR_U64(ctx, 12));
    // 0x1bf928: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1bf928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1bf92c: 0x8c2023  subu        $a0, $a0, $t4
    ctx->pc = 0x1bf92cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
    // 0x1bf930: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1bf930u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1bf934: 0xc0697d8  jal         func_1A5F60
    ctx->pc = 0x1BF934u;
    SET_GPR_U32(ctx, 31, 0x1BF93Cu);
    ctx->pc = 0x1BF938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF934u;
    // 0x1bf938: 0x432823  subu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5F60u, 0x1BF934u, 0x1BF93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF93Cu;
label_1bf93c:
    // 0x1bf93c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1bf93cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1bf940:
    // 0x1bf940: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bf940u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf944: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1bf944u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bf948: 0x3e00008  jr          $ra
    ctx->pc = 0x1BF948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BF94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF948u;
        // 0x1bf94c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BF948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BF950u;
}
