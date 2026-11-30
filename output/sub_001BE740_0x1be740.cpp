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

// Function: sub_001BE740
// Address: 0x1be740 - 0x1bebe0
void sub_001BE740_0x1be740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BE740_0x1be740");
#endif

    switch (ctx->pc) {
        case 0x1be77cu: goto label_1be77c;
        case 0x1be7a8u: goto label_1be7a8;
        case 0x1be7d8u: goto label_1be7d8;
        case 0x1be7ecu: goto label_1be7ec;
        case 0x1be8a0u: goto label_1be8a0;
        case 0x1be8a8u: goto label_1be8a8;
        case 0x1be8acu: goto label_1be8ac;
        case 0x1be960u: goto label_1be960;
        case 0x1be978u: goto label_1be978;
        case 0x1bea2cu: goto label_1bea2c;
        case 0x1bea34u: goto label_1bea34;
        case 0x1bea38u: goto label_1bea38;
        case 0x1beaecu: goto label_1beaec;
        case 0x1beb14u: goto label_1beb14;
        case 0x1beb28u: goto label_1beb28;
        case 0x1beb40u: goto label_1beb40;
        case 0x1beb68u: goto label_1beb68;
        case 0x1beb8cu: goto label_1beb8c;
        default: break;
    }

    ctx->pc = 0x1be740u;

    // 0x1be740: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1be740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1be744: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1be744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1be748: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1be748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1be74c: 0x24429350  addiu       $v0, $v0, -0x6CB0
    ctx->pc = 0x1be74cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939472));
    // 0x1be750: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1be750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1be754: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x1be754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1be758: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1be758u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x269350u));
    // 0x1be75c: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1be75cu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1be760: 0x8ca20130  lw          $v0, 0x130($a1)
    ctx->pc = 0x1be760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 304)));
    // 0x1be764: 0x28410140  slti        $at, $v0, 0x140
    ctx->pc = 0x1be764u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)320) ? 1 : 0);
    // 0x1be768: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BE768u;
    {
        const bool branch_taken_0x1be768 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BE76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE768u;
        // 0x1be76c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be768) {
            ctx->pc = 0x1BE77Cu;
            goto label_1be77c;
        }
    }
    ctx->pc = 0x1BE770u;
    // 0x1be770: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x1be770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x1be774: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1BE774u;
    {
        const bool branch_taken_0x1be774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BE778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE774u;
        // 0x1be778: 0xae020130  sw          $v0, 0x130($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be774) {
            ctx->pc = 0x1BE788u;
            goto label_1be788;
        }
    }
    ctx->pc = 0x1BE77Cu;
label_1be77c:
    // 0x1be77c: 0x8e020134  lw          $v0, 0x134($s0)
    ctx->pc = 0x1be77cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 308)));
    // 0x1be780: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1be780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1be784: 0xae020134  sw          $v0, 0x134($s0)
    ctx->pc = 0x1be784u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 308), GPR_U32(ctx, 2));
label_1be788:
    // 0x1be788: 0x24032800  addiu       $v1, $zero, 0x2800
    ctx->pc = 0x1be788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10240));
    // 0x1be78c: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1be78cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1be790: 0x24022328  addiu       $v0, $zero, 0x2328
    ctx->pc = 0x1be790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9000));
    // 0x1be794: 0xae030130  sw          $v1, 0x130($s0)
    ctx->pc = 0x1be794u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 3));
    // 0x1be798: 0x2484def0  addiu       $a0, $a0, -0x2110
    ctx->pc = 0x1be798u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958832));
    // 0x1be79c: 0xae020134  sw          $v0, 0x134($s0)
    ctx->pc = 0x1be79cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 308), GPR_U32(ctx, 2));
    // 0x1be7a0: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1BE7A0u;
    SET_GPR_U32(ctx, 31, 0x1BE7A8u);
    ctx->pc = 0x1BE7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE7A0u;
    // 0x1be7a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1BE7A0u, 0x1BE7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE7A8u;
label_1be7a8:
    // 0x1be7a8: 0x8e03114c  lw          $v1, 0x114C($s0)
    ctx->pc = 0x1be7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4428)));
    // 0x1be7ac: 0x2404fef8  addiu       $a0, $zero, -0x108
    ctx->pc = 0x1be7acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967032));
    // 0x1be7b0: 0x8e020134  lw          $v0, 0x134($s0)
    ctx->pc = 0x1be7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 308)));
    // 0x1be7b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1be7b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be7b8: 0x26070148  addiu       $a3, $s0, 0x148
    ctx->pc = 0x1be7b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 328));
    // 0x1be7bc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1be7bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be7c0: 0x240a001a  addiu       $t2, $zero, 0x1A
    ctx->pc = 0x1be7c0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1be7c4: 0x240b000f  addiu       $t3, $zero, 0xF
    ctx->pc = 0x1be7c4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1be7c8: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1be7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1be7cc: 0x32823  negu        $a1, $v1
    ctx->pc = 0x1be7ccu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x1be7d0: 0xc069798  jal         func_1A5E60
    ctx->pc = 0x1BE7D0u;
    SET_GPR_U32(ctx, 31, 0x1BE7D8u);
    ctx->pc = 0x1BE7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE7D0u;
    // 0x1be7d4: 0x24843  sra         $t1, $v0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5E60u, 0x1BE7D0u, 0x1BE7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE7D8u;
label_1be7d8:
    // 0x1be7d8: 0x8e02012c  lw          $v0, 0x12C($s0)
    ctx->pc = 0x1be7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
    // 0x1be7dc: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x1BE7DCu;
    {
        const bool branch_taken_0x1be7dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BE7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE7DCu;
        // 0x1be7e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be7dc) {
            ctx->pc = 0x1BE8A8u;
            goto label_1be8a8;
        }
    }
    ctx->pc = 0x1BE7E4u;
    // 0x1be7e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1be7e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be7e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1be7e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1be7ec:
    // 0x1be7ec: 0x2051821  addu        $v1, $s0, $a1
    ctx->pc = 0x1be7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x1be7f0: 0xbd1021  addu        $v0, $a1, $sp
    ctx->pc = 0x1be7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 29)));
    // 0x1be7f4: 0x24661164  addiu       $a2, $v1, 0x1164
    ctx->pc = 0x1be7f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4452));
    // 0x1be7f8: 0x84420038  lh          $v0, 0x38($v0)
    ctx->pc = 0x1be7f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x1be7fc: 0x84631164  lh          $v1, 0x1164($v1)
    ctx->pc = 0x1be7fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4452)));
    // 0x1be800: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1be800u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1be804: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BE804u;
    {
        const bool branch_taken_0x1be804 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BE808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE804u;
        // 0x1be808: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be804) {
            ctx->pc = 0x1BE810u;
            goto label_1be810;
        }
    }
    ctx->pc = 0x1BE80Cu;
    // 0x1be80c: 0xa4c20000  sh          $v0, 0x0($a2)
    ctx->pc = 0x1be80cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
label_1be810:
    // 0x1be810: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1be810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1be814: 0x28820004  slti        $v0, $a0, 0x4
    ctx->pc = 0x1be814u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1be818: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1BE818u;
    {
        const bool branch_taken_0x1be818 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BE81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE818u;
        // 0x1be81c: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be818) {
            ctx->pc = 0x1BE7ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1be7ec;
        }
    }
    ctx->pc = 0x1BE820u;
    // 0x1be820: 0x3c0380ff  lui         $v1, 0x80FF
    ctx->pc = 0x1be820u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33023 << 16));
    // 0x1be824: 0x26021164  addiu       $v0, $s0, 0x1164
    ctx->pc = 0x1be824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4452));
    // 0x1be828: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1be828u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1be82c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x1be82cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1be830: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x1be830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x1be834: 0x240dff80  addiu       $t5, $zero, -0x80
    ctx->pc = 0x1be834u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x1be838: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x1be838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x1be83c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1be83cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be840: 0x8e0c114c  lw          $t4, 0x114C($s0)
    ctx->pc = 0x1be840u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4428)));
    // 0x1be844: 0x26070148  addiu       $a3, $s0, 0x148
    ctx->pc = 0x1be844u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 328));
    // 0x1be848: 0x8e040d4c  lw          $a0, 0xD4C($s0)
    ctx->pc = 0x1be848u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3404)));
    // 0x1be84c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1be84cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1be850: 0x860f1164  lh          $t7, 0x1164($s0)
    ctx->pc = 0x1be850u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4452)));
    // 0x1be854: 0x240a001a  addiu       $t2, $zero, 0x1A
    ctx->pc = 0x1be854u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1be858: 0x860e1168  lh          $t6, 0x1168($s0)
    ctx->pc = 0x1be858u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4456)));
    // 0x1be85c: 0x240b000f  addiu       $t3, $zero, 0xF
    ctx->pc = 0x1be85cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1be860: 0x86031166  lh          $v1, 0x1166($s0)
    ctx->pc = 0x1be860u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4454)));
    // 0x1be864: 0x8602116a  lh          $v0, 0x116A($s0)
    ctx->pc = 0x1be864u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4458)));
    // 0x1be868: 0xc6100  sll         $t4, $t4, 4
    ctx->pc = 0x1be868u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 4));
    // 0x1be86c: 0x8e090134  lw          $t1, 0x134($s0)
    ctx->pc = 0x1be86cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 308)));
    // 0x1be870: 0xac2823  subu        $a1, $a1, $t4
    ctx->pc = 0x1be870u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x1be874: 0x42140  sll         $a0, $a0, 5
    ctx->pc = 0x1be874u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x1be878: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x1be878u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1be87c: 0x1ee7021  addu        $t6, $t7, $t6
    ctx->pc = 0x1be87cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1be880: 0xe7043  sra         $t6, $t6, 1
    ctx->pc = 0x1be880u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 1));
    // 0x1be884: 0xe2040  sll         $a0, $t6, 1
    ctx->pc = 0x1be884u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 14), 1));
    // 0x1be888: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1be888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1be88c: 0x8e2021  addu        $a0, $a0, $t6
    ctx->pc = 0x1be88cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x1be890: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1be890u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x1be894: 0x1a42023  subu        $a0, $t5, $a0
    ctx->pc = 0x1be894u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 4)));
    // 0x1be898: 0xc0697d8  jal         func_1A5F60
    ctx->pc = 0x1BE898u;
    SET_GPR_U32(ctx, 31, 0x1BE8A0u);
    ctx->pc = 0x1BE89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE898u;
    // 0x1be89c: 0xa22823  subu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5F60u, 0x1BE898u, 0x1BE8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE8A0u;
label_1be8a0:
    // 0x1be8a0: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x1BE8A0u;
    {
        const bool branch_taken_0x1be8a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BE8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE8A0u;
        // 0x1be8a4: 0x8e03012c  lw          $v1, 0x12C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be8a0) {
            ctx->pc = 0x1BE964u;
            goto label_1be964;
        }
    }
    ctx->pc = 0x1BE8A8u;
label_1be8a8:
    // 0x1be8a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1be8a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1be8ac:
    // 0x1be8ac: 0x2041821  addu        $v1, $s0, $a0
    ctx->pc = 0x1be8acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1be8b0: 0x9d1021  addu        $v0, $a0, $sp
    ctx->pc = 0x1be8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x1be8b4: 0x24651164  addiu       $a1, $v1, 0x1164
    ctx->pc = 0x1be8b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4452));
    // 0x1be8b8: 0x84420030  lh          $v0, 0x30($v0)
    ctx->pc = 0x1be8b8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1be8bc: 0x84631164  lh          $v1, 0x1164($v1)
    ctx->pc = 0x1be8bcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4452)));
    // 0x1be8c0: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x1be8c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1be8c4: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BE8C4u;
    {
        const bool branch_taken_0x1be8c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BE8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE8C4u;
        // 0x1be8c8: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be8c4) {
            ctx->pc = 0x1BE8D0u;
            goto label_1be8d0;
        }
    }
    ctx->pc = 0x1BE8CCu;
    // 0x1be8cc: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x1be8ccu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
label_1be8d0:
    // 0x1be8d0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1be8d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1be8d4: 0x28c20004  slti        $v0, $a2, 0x4
    ctx->pc = 0x1be8d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1be8d8: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1BE8D8u;
    {
        const bool branch_taken_0x1be8d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BE8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE8D8u;
        // 0x1be8dc: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be8d8) {
            ctx->pc = 0x1BE8ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1be8ac;
        }
    }
    ctx->pc = 0x1BE8E0u;
    // 0x1be8e0: 0x3c038040  lui         $v1, 0x8040
    ctx->pc = 0x1be8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32832 << 16));
    // 0x1be8e4: 0x26021164  addiu       $v0, $s0, 0x1164
    ctx->pc = 0x1be8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4452));
    // 0x1be8e8: 0x34634040  ori         $v1, $v1, 0x4040
    ctx->pc = 0x1be8e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16448);
    // 0x1be8ec: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x1be8ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1be8f0: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x1be8f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x1be8f4: 0x240dff80  addiu       $t5, $zero, -0x80
    ctx->pc = 0x1be8f4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x1be8f8: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x1be8f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x1be8fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1be8fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be900: 0x8e0c114c  lw          $t4, 0x114C($s0)
    ctx->pc = 0x1be900u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4428)));
    // 0x1be904: 0x26070148  addiu       $a3, $s0, 0x148
    ctx->pc = 0x1be904u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 328));
    // 0x1be908: 0x8e040d4c  lw          $a0, 0xD4C($s0)
    ctx->pc = 0x1be908u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3404)));
    // 0x1be90c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1be90cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1be910: 0x860f1164  lh          $t7, 0x1164($s0)
    ctx->pc = 0x1be910u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4452)));
    // 0x1be914: 0x240a001a  addiu       $t2, $zero, 0x1A
    ctx->pc = 0x1be914u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1be918: 0x860e1168  lh          $t6, 0x1168($s0)
    ctx->pc = 0x1be918u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4456)));
    // 0x1be91c: 0x240b000f  addiu       $t3, $zero, 0xF
    ctx->pc = 0x1be91cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1be920: 0x86031166  lh          $v1, 0x1166($s0)
    ctx->pc = 0x1be920u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4454)));
    // 0x1be924: 0x8602116a  lh          $v0, 0x116A($s0)
    ctx->pc = 0x1be924u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4458)));
    // 0x1be928: 0xc6100  sll         $t4, $t4, 4
    ctx->pc = 0x1be928u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 4));
    // 0x1be92c: 0x8e090134  lw          $t1, 0x134($s0)
    ctx->pc = 0x1be92cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 308)));
    // 0x1be930: 0xac2823  subu        $a1, $a1, $t4
    ctx->pc = 0x1be930u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x1be934: 0x42140  sll         $a0, $a0, 5
    ctx->pc = 0x1be934u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x1be938: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x1be938u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1be93c: 0x1ee7021  addu        $t6, $t7, $t6
    ctx->pc = 0x1be93cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1be940: 0xe7043  sra         $t6, $t6, 1
    ctx->pc = 0x1be940u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 1));
    // 0x1be944: 0xe2040  sll         $a0, $t6, 1
    ctx->pc = 0x1be944u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 14), 1));
    // 0x1be948: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1be948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1be94c: 0x8e2021  addu        $a0, $a0, $t6
    ctx->pc = 0x1be94cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x1be950: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1be950u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x1be954: 0x1a42023  subu        $a0, $t5, $a0
    ctx->pc = 0x1be954u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 4)));
    // 0x1be958: 0xc0697d8  jal         func_1A5F60
    ctx->pc = 0x1BE958u;
    SET_GPR_U32(ctx, 31, 0x1BE960u);
    ctx->pc = 0x1BE95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE958u;
    // 0x1be95c: 0xa22823  subu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5F60u, 0x1BE958u, 0x1BE960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE960u;
label_1be960:
    // 0x1be960: 0x8e03012c  lw          $v1, 0x12C($s0)
    ctx->pc = 0x1be960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
label_1be964:
    // 0x1be964: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1be964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1be968: 0x14620032  bne         $v1, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x1BE968u;
    {
        const bool branch_taken_0x1be968 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BE96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE968u;
        // 0x1be96c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be968) {
            ctx->pc = 0x1BEA34u;
            goto label_1bea34;
        }
    }
    ctx->pc = 0x1BE970u;
    // 0x1be970: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1be970u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be974: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1be974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1be978:
    // 0x1be978: 0x2041821  addu        $v1, $s0, $a0
    ctx->pc = 0x1be978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1be97c: 0x9d1021  addu        $v0, $a0, $sp
    ctx->pc = 0x1be97cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x1be980: 0x2465116c  addiu       $a1, $v1, 0x116C
    ctx->pc = 0x1be980u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4460));
    // 0x1be984: 0x84420038  lh          $v0, 0x38($v0)
    ctx->pc = 0x1be984u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x1be988: 0x8463116c  lh          $v1, 0x116C($v1)
    ctx->pc = 0x1be988u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4460)));
    // 0x1be98c: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1be98cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1be990: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BE990u;
    {
        const bool branch_taken_0x1be990 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BE994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE990u;
        // 0x1be994: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be990) {
            ctx->pc = 0x1BE99Cu;
            goto label_1be99c;
        }
    }
    ctx->pc = 0x1BE998u;
    // 0x1be998: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x1be998u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
label_1be99c:
    // 0x1be99c: 0x0  nop
    ctx->pc = 0x1be99cu;
    // NOP
    // 0x1be9a0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1be9a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1be9a4: 0x28c20004  slti        $v0, $a2, 0x4
    ctx->pc = 0x1be9a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1be9a8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1BE9A8u;
    {
        const bool branch_taken_0x1be9a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BE9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE9A8u;
        // 0x1be9ac: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be9a8) {
            ctx->pc = 0x1BE978u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1be978;
        }
    }
    ctx->pc = 0x1BE9B0u;
    // 0x1be9b0: 0x3c0380ff  lui         $v1, 0x80FF
    ctx->pc = 0x1be9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33023 << 16));
    // 0x1be9b4: 0x2602116c  addiu       $v0, $s0, 0x116C
    ctx->pc = 0x1be9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4460));
    // 0x1be9b8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1be9b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1be9bc: 0x240dfffe  addiu       $t5, $zero, -0x2
    ctx->pc = 0x1be9bcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1be9c0: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x1be9c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x1be9c4: 0x240c0014  addiu       $t4, $zero, 0x14
    ctx->pc = 0x1be9c4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1be9c8: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x1be9c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x1be9cc: 0x240e0080  addiu       $t6, $zero, 0x80
    ctx->pc = 0x1be9ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1be9d0: 0x8618116c  lh          $t8, 0x116C($s0)
    ctx->pc = 0x1be9d0u;
    SET_GPR_S32(ctx, 24, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4460)));
    // 0x1be9d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1be9d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be9d8: 0x860f1170  lh          $t7, 0x1170($s0)
    ctx->pc = 0x1be9d8u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4464)));
    // 0x1be9dc: 0x26070148  addiu       $a3, $s0, 0x148
    ctx->pc = 0x1be9dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 328));
    // 0x1be9e0: 0x8e04114c  lw          $a0, 0x114C($s0)
    ctx->pc = 0x1be9e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4428)));
    // 0x1be9e4: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x1be9e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1be9e8: 0x8e050d4c  lw          $a1, 0xD4C($s0)
    ctx->pc = 0x1be9e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3404)));
    // 0x1be9ec: 0x240a001a  addiu       $t2, $zero, 0x1A
    ctx->pc = 0x1be9ecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1be9f0: 0x8603116e  lh          $v1, 0x116E($s0)
    ctx->pc = 0x1be9f0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4462)));
    // 0x1be9f4: 0x240b000f  addiu       $t3, $zero, 0xF
    ctx->pc = 0x1be9f4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1be9f8: 0x86021172  lh          $v0, 0x1172($s0)
    ctx->pc = 0x1be9f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4466)));
    // 0x1be9fc: 0x8e090134  lw          $t1, 0x134($s0)
    ctx->pc = 0x1be9fcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 308)));
    // 0x1bea00: 0x30f7821  addu        $t7, $t8, $t7
    ctx->pc = 0x1bea00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 15)));
    // 0x1bea04: 0x1ed7824  and         $t7, $t7, $t5
    ctx->pc = 0x1bea04u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 13));
    // 0x1bea08: 0x46900  sll         $t5, $a0, 4
    ctx->pc = 0x1bea08u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1bea0c: 0x52940  sll         $a1, $a1, 5
    ctx->pc = 0x1bea0cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x1bea10: 0x18d6023  subu        $t4, $t4, $t5
    ctx->pc = 0x1bea10u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x1bea14: 0x1cf2023  subu        $a0, $t6, $t7
    ctx->pc = 0x1bea14u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1bea18: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1bea18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1bea1c: 0x1852821  addu        $a1, $t4, $a1
    ctx->pc = 0x1bea1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 5)));
    // 0x1bea20: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1bea20u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x1bea24: 0xc0697d8  jal         func_1A5F60
    ctx->pc = 0x1BEA24u;
    SET_GPR_U32(ctx, 31, 0x1BEA2Cu);
    ctx->pc = 0x1BEA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEA24u;
    // 0x1bea28: 0xa22823  subu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5F60u, 0x1BEA24u, 0x1BEA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEA2Cu;
label_1bea2c:
    // 0x1bea2c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x1BEA2Cu;
    {
        const bool branch_taken_0x1bea2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEA2Cu;
        // 0x1bea30: 0x8e030134  lw          $v1, 0x134($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 308)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bea2c) {
            ctx->pc = 0x1BEAF0u;
            goto label_1beaf0;
        }
    }
    ctx->pc = 0x1BEA34u;
label_1bea34:
    // 0x1bea34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bea34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bea38:
    // 0x1bea38: 0x2041821  addu        $v1, $s0, $a0
    ctx->pc = 0x1bea38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1bea3c: 0x9d1021  addu        $v0, $a0, $sp
    ctx->pc = 0x1bea3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x1bea40: 0x2465116c  addiu       $a1, $v1, 0x116C
    ctx->pc = 0x1bea40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4460));
    // 0x1bea44: 0x84420030  lh          $v0, 0x30($v0)
    ctx->pc = 0x1bea44u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1bea48: 0x8463116c  lh          $v1, 0x116C($v1)
    ctx->pc = 0x1bea48u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4460)));
    // 0x1bea4c: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x1bea4cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1bea50: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BEA50u;
    {
        const bool branch_taken_0x1bea50 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEA50u;
        // 0x1bea54: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bea50) {
            ctx->pc = 0x1BEA5Cu;
            goto label_1bea5c;
        }
    }
    ctx->pc = 0x1BEA58u;
    // 0x1bea58: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x1bea58u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
label_1bea5c:
    // 0x1bea5c: 0x0  nop
    ctx->pc = 0x1bea5cu;
    // NOP
    // 0x1bea60: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1bea60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1bea64: 0x28c20004  slti        $v0, $a2, 0x4
    ctx->pc = 0x1bea64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1bea68: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1BEA68u;
    {
        const bool branch_taken_0x1bea68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BEA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEA68u;
        // 0x1bea6c: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bea68) {
            ctx->pc = 0x1BEA38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bea38;
        }
    }
    ctx->pc = 0x1BEA70u;
    // 0x1bea70: 0x3c038040  lui         $v1, 0x8040
    ctx->pc = 0x1bea70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32832 << 16));
    // 0x1bea74: 0x2602116c  addiu       $v0, $s0, 0x116C
    ctx->pc = 0x1bea74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4460));
    // 0x1bea78: 0x34634040  ori         $v1, $v1, 0x4040
    ctx->pc = 0x1bea78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16448);
    // 0x1bea7c: 0x240dfffe  addiu       $t5, $zero, -0x2
    ctx->pc = 0x1bea7cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1bea80: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x1bea80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x1bea84: 0x240c0014  addiu       $t4, $zero, 0x14
    ctx->pc = 0x1bea84u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1bea88: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x1bea88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x1bea8c: 0x240e0080  addiu       $t6, $zero, 0x80
    ctx->pc = 0x1bea8cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1bea90: 0x8618116c  lh          $t8, 0x116C($s0)
    ctx->pc = 0x1bea90u;
    SET_GPR_S32(ctx, 24, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4460)));
    // 0x1bea94: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1bea94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bea98: 0x860f1170  lh          $t7, 0x1170($s0)
    ctx->pc = 0x1bea98u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4464)));
    // 0x1bea9c: 0x26070148  addiu       $a3, $s0, 0x148
    ctx->pc = 0x1bea9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 328));
    // 0x1beaa0: 0x8e04114c  lw          $a0, 0x114C($s0)
    ctx->pc = 0x1beaa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4428)));
    // 0x1beaa4: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x1beaa4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1beaa8: 0x8e050d4c  lw          $a1, 0xD4C($s0)
    ctx->pc = 0x1beaa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3404)));
    // 0x1beaac: 0x240a001a  addiu       $t2, $zero, 0x1A
    ctx->pc = 0x1beaacu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1beab0: 0x8603116e  lh          $v1, 0x116E($s0)
    ctx->pc = 0x1beab0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4462)));
    // 0x1beab4: 0x240b000f  addiu       $t3, $zero, 0xF
    ctx->pc = 0x1beab4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1beab8: 0x86021172  lh          $v0, 0x1172($s0)
    ctx->pc = 0x1beab8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4466)));
    // 0x1beabc: 0x8e090134  lw          $t1, 0x134($s0)
    ctx->pc = 0x1beabcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 308)));
    // 0x1beac0: 0x30f7821  addu        $t7, $t8, $t7
    ctx->pc = 0x1beac0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 15)));
    // 0x1beac4: 0x1ed7824  and         $t7, $t7, $t5
    ctx->pc = 0x1beac4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 13));
    // 0x1beac8: 0x46900  sll         $t5, $a0, 4
    ctx->pc = 0x1beac8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1beacc: 0x52940  sll         $a1, $a1, 5
    ctx->pc = 0x1beaccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x1bead0: 0x18d6023  subu        $t4, $t4, $t5
    ctx->pc = 0x1bead0u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x1bead4: 0x1cf2023  subu        $a0, $t6, $t7
    ctx->pc = 0x1bead4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1bead8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1bead8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1beadc: 0x1852821  addu        $a1, $t4, $a1
    ctx->pc = 0x1beadcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 5)));
    // 0x1beae0: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1beae0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x1beae4: 0xc0697d8  jal         func_1A5F60
    ctx->pc = 0x1BEAE4u;
    SET_GPR_U32(ctx, 31, 0x1BEAECu);
    ctx->pc = 0x1BEAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEAE4u;
    // 0x1beae8: 0xa22823  subu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5F60u, 0x1BEAE4u, 0x1BEAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEAECu;
label_1beaec:
    // 0x1beaec: 0x8e030134  lw          $v1, 0x134($s0)
    ctx->pc = 0x1beaecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 308)));
label_1beaf0:
    // 0x1beaf0: 0x8e02094c  lw          $v0, 0x94C($s0)
    ctx->pc = 0x1beaf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2380)));
    // 0x1beaf4: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1beaf4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1beaf8: 0x43082b  sltu        $at, $v0, $v1
    ctx->pc = 0x1beaf8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1beafc: 0x10200030  beqz        $at, . + 4 + (0x30 << 2)
    ctx->pc = 0x1BEAFCu;
    {
        const bool branch_taken_0x1beafc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEAFCu;
        // 0x1beb00: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1beafc) {
            ctx->pc = 0x1BEBC0u;
            goto label_1bebc0;
        }
    }
    ctx->pc = 0x1BEB04u;
    // 0x1beb04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1beb04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1beb08: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1beb08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1beb0c: 0xc054060  jal         func_150180
    ctx->pc = 0x1BEB0Cu;
    SET_GPR_U32(ctx, 31, 0x1BEB14u);
    ctx->pc = 0x1BEB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEB0Cu;
    // 0x1beb10: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x1BEB0Cu, 0x1BEB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEB14u;
label_1beb14:
    // 0x1beb14: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BEB14u;
    {
        const bool branch_taken_0x1beb14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEB14u;
        // 0x1beb18: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1beb14) {
            ctx->pc = 0x1BEB2Cu;
            goto label_1beb2c;
        }
    }
    ctx->pc = 0x1BEB1Cu;
    // 0x1beb1c: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1beb1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1beb20: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1BEB20u;
    SET_GPR_U32(ctx, 31, 0x1BEB28u);
    ctx->pc = 0x1BEB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEB20u;
    // 0x1beb24: 0x2484ebe0  addiu       $a0, $a0, -0x1420 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1BEB20u, 0x1BEB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEB28u;
label_1beb28:
    // 0x1beb28: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1beb28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1beb2c:
    // 0x1beb2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1beb2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1beb30: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1beb30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1beb34: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x1beb34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1beb38: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x1BEB38u;
    SET_GPR_U32(ctx, 31, 0x1BEB40u);
    ctx->pc = 0x1BEB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEB38u;
    // 0x1beb3c: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x1BEB38u, 0x1BEB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEB40u;
label_1beb40:
    // 0x1beb40: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BEB40u;
    {
        const bool branch_taken_0x1beb40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEB40u;
        // 0x1beb44: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1beb40) {
            ctx->pc = 0x1BEB54u;
            goto label_1beb54;
        }
    }
    ctx->pc = 0x1BEB48u;
    // 0x1beb48: 0x8e02012c  lw          $v0, 0x12C($s0)
    ctx->pc = 0x1beb48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
    // 0x1beb4c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1beb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1beb50: 0xae02012c  sw          $v0, 0x12C($s0)
    ctx->pc = 0x1beb50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 2));
label_1beb54:
    // 0x1beb54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1beb54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1beb58: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x1beb58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1beb5c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x1beb5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1beb60: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x1BEB60u;
    SET_GPR_U32(ctx, 31, 0x1BEB68u);
    ctx->pc = 0x1BEB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEB60u;
    // 0x1beb64: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x1BEB60u, 0x1BEB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEB68u;
label_1beb68:
    // 0x1beb68: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BEB68u;
    {
        const bool branch_taken_0x1beb68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEB68u;
        // 0x1beb6c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1beb68) {
            ctx->pc = 0x1BEB7Cu;
            goto label_1beb7c;
        }
    }
    ctx->pc = 0x1BEB70u;
    // 0x1beb70: 0x8e02012c  lw          $v0, 0x12C($s0)
    ctx->pc = 0x1beb70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
    // 0x1beb74: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1beb74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1beb78: 0xae02012c  sw          $v0, 0x12C($s0)
    ctx->pc = 0x1beb78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 2));
label_1beb7c:
    // 0x1beb7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1beb7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1beb80: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1beb80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1beb84: 0xc054060  jal         func_150180
    ctx->pc = 0x1BEB84u;
    SET_GPR_U32(ctx, 31, 0x1BEB8Cu);
    ctx->pc = 0x1BEB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEB84u;
    // 0x1beb88: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x1BEB84u, 0x1BEB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEB8Cu;
label_1beb8c:
    // 0x1beb8c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BEB8Cu;
    {
        const bool branch_taken_0x1beb8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1beb8c) {
            ctx->pc = 0x1BEB9Cu;
            goto label_1beb9c;
        }
    }
    ctx->pc = 0x1BEB94u;
    // 0x1beb94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1beb94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1beb98: 0xae02012c  sw          $v0, 0x12C($s0)
    ctx->pc = 0x1beb98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 2));
label_1beb9c:
    // 0x1beb9c: 0x8e02012c  lw          $v0, 0x12C($s0)
    ctx->pc = 0x1beb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
    // 0x1beba0: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1beba0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1beba4: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BEBA4u;
    {
        const bool branch_taken_0x1beba4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1beba4) {
            ctx->pc = 0x1BEBB0u;
            goto label_1bebb0;
        }
    }
    ctx->pc = 0x1BEBACu;
    // 0x1bebac: 0xae00012c  sw          $zero, 0x12C($s0)
    ctx->pc = 0x1bebacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
label_1bebb0:
    // 0x1bebb0: 0x8e02012c  lw          $v0, 0x12C($s0)
    ctx->pc = 0x1bebb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
    // 0x1bebb4: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BEBB4u;
    {
        const bool branch_taken_0x1bebb4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1BEBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEBB4u;
        // 0x1bebb8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bebb4) {
            ctx->pc = 0x1BEBC0u;
            goto label_1bebc0;
        }
    }
    ctx->pc = 0x1BEBBCu;
    // 0x1bebbc: 0xae02012c  sw          $v0, 0x12C($s0)
    ctx->pc = 0x1bebbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 2));
label_1bebc0:
    // 0x1bebc0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1bebc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bebc4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bebc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bebc8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1bebc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bebcc: 0x3e00008  jr          $ra
    ctx->pc = 0x1BEBCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BEBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEBCCu;
        // 0x1bebd0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BEBCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BEBD4u;
    // 0x1bebd4: 0x0  nop
    ctx->pc = 0x1bebd4u;
    // NOP
    // 0x1bebd8: 0x0  nop
    ctx->pc = 0x1bebd8u;
    // NOP
    // 0x1bebdc: 0x0  nop
    ctx->pc = 0x1bebdcu;
    // NOP
    ctx->pc = 0x1bebe0u;
}
