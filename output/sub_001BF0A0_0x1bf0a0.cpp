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

// Function: sub_001BF0A0
// Address: 0x1bf0a0 - 0x1bf570
void sub_001BF0A0_0x1bf0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BF0A0_0x1bf0a0");
#endif

    switch (ctx->pc) {
        case 0x1bf0e8u: goto label_1bf0e8;
        case 0x1bf114u: goto label_1bf114;
        case 0x1bf150u: goto label_1bf150;
        case 0x1bf164u: goto label_1bf164;
        case 0x1bf208u: goto label_1bf208;
        case 0x1bf210u: goto label_1bf210;
        case 0x1bf214u: goto label_1bf214;
        case 0x1bf2b8u: goto label_1bf2b8;
        case 0x1bf2d0u: goto label_1bf2d0;
        case 0x1bf374u: goto label_1bf374;
        case 0x1bf37cu: goto label_1bf37c;
        case 0x1bf380u: goto label_1bf380;
        case 0x1bf424u: goto label_1bf424;
        case 0x1bf430u: goto label_1bf430;
        case 0x1bf464u: goto label_1bf464;
        case 0x1bf478u: goto label_1bf478;
        case 0x1bf484u: goto label_1bf484;
        case 0x1bf49cu: goto label_1bf49c;
        case 0x1bf4c4u: goto label_1bf4c4;
        case 0x1bf510u: goto label_1bf510;
        case 0x1bf520u: goto label_1bf520;
        case 0x1bf53cu: goto label_1bf53c;
        case 0x1bf548u: goto label_1bf548;
        case 0x1bf550u: goto label_1bf550;
        default: break;
    }

    ctx->pc = 0x1bf0a0u;

    // 0x1bf0a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1bf0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1bf0a4: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1bf0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1bf0a8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1bf0a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1bf0ac: 0x24429360  addiu       $v0, $v0, -0x6CA0
    ctx->pc = 0x1bf0acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939488));
    // 0x1bf0b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1bf0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1bf0b4: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1bf0b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1bf0b8: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1bf0b8u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x269360u));
    // 0x1bf0bc: 0x27a30048  addiu       $v1, $sp, 0x48
    ctx->pc = 0x1bf0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1bf0c0: 0x7c820000  sq          $v0, 0x0($a0)
    ctx->pc = 0x1bf0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    // 0x1bf0c4: 0xdf828480  ld          $v0, -0x7B80($gp)
    ctx->pc = 0x1bf0c4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 4294935680)));
    // 0x1bf0c8: 0xfc620000  sd          $v0, 0x0($v1)
    ctx->pc = 0x1bf0c8u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    // 0x1bf0cc: 0x8ca20130  lw          $v0, 0x130($a1)
    ctx->pc = 0x1bf0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 304)));
    // 0x1bf0d0: 0x28410140  slti        $at, $v0, 0x140
    ctx->pc = 0x1bf0d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)320) ? 1 : 0);
    // 0x1bf0d4: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BF0D4u;
    {
        const bool branch_taken_0x1bf0d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF0D4u;
        // 0x1bf0d8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf0d4) {
            ctx->pc = 0x1BF0E8u;
            goto label_1bf0e8;
        }
    }
    ctx->pc = 0x1BF0DCu;
    // 0x1bf0dc: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x1bf0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x1bf0e0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1BF0E0u;
    {
        const bool branch_taken_0x1bf0e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF0E0u;
        // 0x1bf0e4: 0xae020130  sw          $v0, 0x130($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf0e0) {
            ctx->pc = 0x1BF0F4u;
            goto label_1bf0f4;
        }
    }
    ctx->pc = 0x1BF0E8u;
label_1bf0e8:
    // 0x1bf0e8: 0x8e020134  lw          $v0, 0x134($s0)
    ctx->pc = 0x1bf0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 308)));
    // 0x1bf0ec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1bf0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1bf0f0: 0xae020134  sw          $v0, 0x134($s0)
    ctx->pc = 0x1bf0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 308), GPR_U32(ctx, 2));
label_1bf0f4:
    // 0x1bf0f4: 0x24032800  addiu       $v1, $zero, 0x2800
    ctx->pc = 0x1bf0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10240));
    // 0x1bf0f8: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1bf0f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1bf0fc: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x1bf0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1bf100: 0xae030130  sw          $v1, 0x130($s0)
    ctx->pc = 0x1bf100u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 3));
    // 0x1bf104: 0x2484e3b0  addiu       $a0, $a0, -0x1C50
    ctx->pc = 0x1bf104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960048));
    // 0x1bf108: 0xae020134  sw          $v0, 0x134($s0)
    ctx->pc = 0x1bf108u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 308), GPR_U32(ctx, 2));
    // 0x1bf10c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1BF10Cu;
    SET_GPR_U32(ctx, 31, 0x1BF114u);
    ctx->pc = 0x1BF110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF10Cu;
    // 0x1bf110: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1BF10Cu, 0x1BF114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF114u;
label_1bf114:
    // 0x1bf114: 0x3c0380ff  lui         $v1, 0x80FF
    ctx->pc = 0x1bf114u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33023 << 16));
    // 0x1bf118: 0x27a20048  addiu       $v0, $sp, 0x48
    ctx->pc = 0x1bf118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1bf11c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1bf11cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1bf120: 0x2404ff02  addiu       $a0, $zero, -0xFE
    ctx->pc = 0x1bf120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967042));
    // 0x1bf124: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x1bf124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x1bf128: 0x24050068  addiu       $a1, $zero, 0x68
    ctx->pc = 0x1bf128u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x1bf12c: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x1bf12cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x1bf130: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1bf130u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf134: 0x8e020134  lw          $v0, 0x134($s0)
    ctx->pc = 0x1bf134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 308)));
    // 0x1bf138: 0x26070148  addiu       $a3, $s0, 0x148
    ctx->pc = 0x1bf138u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 328));
    // 0x1bf13c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1bf13cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf140: 0x240a001a  addiu       $t2, $zero, 0x1A
    ctx->pc = 0x1bf140u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1bf144: 0x240b000f  addiu       $t3, $zero, 0xF
    ctx->pc = 0x1bf144u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1bf148: 0xc0697d8  jal         func_1A5F60
    ctx->pc = 0x1BF148u;
    SET_GPR_U32(ctx, 31, 0x1BF150u);
    ctx->pc = 0x1BF14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF148u;
    // 0x1bf14c: 0x24843  sra         $t1, $v0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5F60u, 0x1BF148u, 0x1BF150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF150u;
label_1bf150:
    // 0x1bf150: 0x8e02012c  lw          $v0, 0x12C($s0)
    ctx->pc = 0x1bf150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
    // 0x1bf154: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x1BF154u;
    {
        const bool branch_taken_0x1bf154 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF154u;
        // 0x1bf158: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf154) {
            ctx->pc = 0x1BF210u;
            goto label_1bf210;
        }
    }
    ctx->pc = 0x1BF15Cu;
    // 0x1bf15c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bf15cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf160: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1bf160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bf164:
    // 0x1bf164: 0x2051821  addu        $v1, $s0, $a1
    ctx->pc = 0x1bf164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x1bf168: 0xbd1021  addu        $v0, $a1, $sp
    ctx->pc = 0x1bf168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 29)));
    // 0x1bf16c: 0x24661164  addiu       $a2, $v1, 0x1164
    ctx->pc = 0x1bf16cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4452));
    // 0x1bf170: 0x84420038  lh          $v0, 0x38($v0)
    ctx->pc = 0x1bf170u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x1bf174: 0x84631164  lh          $v1, 0x1164($v1)
    ctx->pc = 0x1bf174u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4452)));
    // 0x1bf178: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1bf178u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bf17c: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BF17Cu;
    {
        const bool branch_taken_0x1bf17c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF17Cu;
        // 0x1bf180: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf17c) {
            ctx->pc = 0x1BF188u;
            goto label_1bf188;
        }
    }
    ctx->pc = 0x1BF184u;
    // 0x1bf184: 0xa4c20000  sh          $v0, 0x0($a2)
    ctx->pc = 0x1bf184u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
label_1bf188:
    // 0x1bf188: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1bf188u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1bf18c: 0x28820004  slti        $v0, $a0, 0x4
    ctx->pc = 0x1bf18cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1bf190: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1BF190u;
    {
        const bool branch_taken_0x1bf190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF190u;
        // 0x1bf194: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf190) {
            ctx->pc = 0x1BF164u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bf164;
        }
    }
    ctx->pc = 0x1BF198u;
    // 0x1bf198: 0x3c0380ff  lui         $v1, 0x80FF
    ctx->pc = 0x1bf198u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33023 << 16));
    // 0x1bf19c: 0x26021164  addiu       $v0, $s0, 0x1164
    ctx->pc = 0x1bf19cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4452));
    // 0x1bf1a0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1bf1a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1bf1a4: 0x2405ff48  addiu       $a1, $zero, -0xB8
    ctx->pc = 0x1bf1a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967112));
    // 0x1bf1a8: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x1bf1a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x1bf1ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1bf1acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf1b0: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x1bf1b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x1bf1b4: 0x26070148  addiu       $a3, $s0, 0x148
    ctx->pc = 0x1bf1b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 328));
    // 0x1bf1b8: 0x860d1164  lh          $t5, 0x1164($s0)
    ctx->pc = 0x1bf1b8u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4452)));
    // 0x1bf1bc: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1bf1bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bf1c0: 0x860c1168  lh          $t4, 0x1168($s0)
    ctx->pc = 0x1bf1c0u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4456)));
    // 0x1bf1c4: 0x240a001a  addiu       $t2, $zero, 0x1A
    ctx->pc = 0x1bf1c4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1bf1c8: 0x86041166  lh          $a0, 0x1166($s0)
    ctx->pc = 0x1bf1c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4454)));
    // 0x1bf1cc: 0x240b000f  addiu       $t3, $zero, 0xF
    ctx->pc = 0x1bf1ccu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1bf1d0: 0x8603116a  lh          $v1, 0x116A($s0)
    ctx->pc = 0x1bf1d0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4458)));
    // 0x1bf1d4: 0x8e020d4c  lw          $v0, 0xD4C($s0)
    ctx->pc = 0x1bf1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3404)));
    // 0x1bf1d8: 0x8e090134  lw          $t1, 0x134($s0)
    ctx->pc = 0x1bf1d8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 308)));
    // 0x1bf1dc: 0x1ac6021  addu        $t4, $t5, $t4
    ctx->pc = 0x1bf1dcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x1bf1e0: 0xc6043  sra         $t4, $t4, 1
    ctx->pc = 0x1bf1e0u;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 12), 1));
    // 0x1bf1e4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1bf1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1bf1e8: 0xc2040  sll         $a0, $t4, 1
    ctx->pc = 0x1bf1e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x1bf1ec: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1bf1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1bf1f0: 0x8c2021  addu        $a0, $a0, $t4
    ctx->pc = 0x1bf1f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
    // 0x1bf1f4: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1bf1f4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1bf1f8: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x1bf1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1bf1fc: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x1bf1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x1bf200: 0xc0697d8  jal         func_1A5F60
    ctx->pc = 0x1BF200u;
    SET_GPR_U32(ctx, 31, 0x1BF208u);
    ctx->pc = 0x1BF204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF200u;
    // 0x1bf204: 0x432823  subu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5F60u, 0x1BF200u, 0x1BF208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF208u;
label_1bf208:
    // 0x1bf208: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x1BF208u;
    {
        const bool branch_taken_0x1bf208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF208u;
        // 0x1bf20c: 0x8e03012c  lw          $v1, 0x12C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf208) {
            ctx->pc = 0x1BF2BCu;
            goto label_1bf2bc;
        }
    }
    ctx->pc = 0x1BF210u;
label_1bf210:
    // 0x1bf210: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bf210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bf214:
    // 0x1bf214: 0x2041821  addu        $v1, $s0, $a0
    ctx->pc = 0x1bf214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1bf218: 0x9d1021  addu        $v0, $a0, $sp
    ctx->pc = 0x1bf218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x1bf21c: 0x24651164  addiu       $a1, $v1, 0x1164
    ctx->pc = 0x1bf21cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4452));
    // 0x1bf220: 0x84420030  lh          $v0, 0x30($v0)
    ctx->pc = 0x1bf220u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1bf224: 0x84631164  lh          $v1, 0x1164($v1)
    ctx->pc = 0x1bf224u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4452)));
    // 0x1bf228: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x1bf228u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1bf22c: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BF22Cu;
    {
        const bool branch_taken_0x1bf22c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF22Cu;
        // 0x1bf230: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf22c) {
            ctx->pc = 0x1BF238u;
            goto label_1bf238;
        }
    }
    ctx->pc = 0x1BF234u;
    // 0x1bf234: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x1bf234u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
label_1bf238:
    // 0x1bf238: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1bf238u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1bf23c: 0x28c20004  slti        $v0, $a2, 0x4
    ctx->pc = 0x1bf23cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1bf240: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1BF240u;
    {
        const bool branch_taken_0x1bf240 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF240u;
        // 0x1bf244: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf240) {
            ctx->pc = 0x1BF214u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bf214;
        }
    }
    ctx->pc = 0x1BF248u;
    // 0x1bf248: 0x3c038040  lui         $v1, 0x8040
    ctx->pc = 0x1bf248u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32832 << 16));
    // 0x1bf24c: 0x26021164  addiu       $v0, $s0, 0x1164
    ctx->pc = 0x1bf24cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4452));
    // 0x1bf250: 0x34634040  ori         $v1, $v1, 0x4040
    ctx->pc = 0x1bf250u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16448);
    // 0x1bf254: 0x2405ff48  addiu       $a1, $zero, -0xB8
    ctx->pc = 0x1bf254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967112));
    // 0x1bf258: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x1bf258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x1bf25c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1bf25cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf260: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x1bf260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x1bf264: 0x26070148  addiu       $a3, $s0, 0x148
    ctx->pc = 0x1bf264u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 328));
    // 0x1bf268: 0x860d1164  lh          $t5, 0x1164($s0)
    ctx->pc = 0x1bf268u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4452)));
    // 0x1bf26c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1bf26cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bf270: 0x860c1168  lh          $t4, 0x1168($s0)
    ctx->pc = 0x1bf270u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4456)));
    // 0x1bf274: 0x240a001a  addiu       $t2, $zero, 0x1A
    ctx->pc = 0x1bf274u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1bf278: 0x86041166  lh          $a0, 0x1166($s0)
    ctx->pc = 0x1bf278u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4454)));
    // 0x1bf27c: 0x240b000f  addiu       $t3, $zero, 0xF
    ctx->pc = 0x1bf27cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1bf280: 0x8603116a  lh          $v1, 0x116A($s0)
    ctx->pc = 0x1bf280u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4458)));
    // 0x1bf284: 0x8e020d4c  lw          $v0, 0xD4C($s0)
    ctx->pc = 0x1bf284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3404)));
    // 0x1bf288: 0x8e090134  lw          $t1, 0x134($s0)
    ctx->pc = 0x1bf288u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 308)));
    // 0x1bf28c: 0x1ac6021  addu        $t4, $t5, $t4
    ctx->pc = 0x1bf28cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x1bf290: 0xc6043  sra         $t4, $t4, 1
    ctx->pc = 0x1bf290u;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 12), 1));
    // 0x1bf294: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1bf294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1bf298: 0xc2040  sll         $a0, $t4, 1
    ctx->pc = 0x1bf298u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x1bf29c: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1bf29cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1bf2a0: 0x8c2021  addu        $a0, $a0, $t4
    ctx->pc = 0x1bf2a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
    // 0x1bf2a4: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1bf2a4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1bf2a8: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x1bf2a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1bf2ac: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x1bf2acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x1bf2b0: 0xc0697d8  jal         func_1A5F60
    ctx->pc = 0x1BF2B0u;
    SET_GPR_U32(ctx, 31, 0x1BF2B8u);
    ctx->pc = 0x1BF2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF2B0u;
    // 0x1bf2b4: 0x432823  subu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5F60u, 0x1BF2B0u, 0x1BF2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF2B8u;
label_1bf2b8:
    // 0x1bf2b8: 0x8e03012c  lw          $v1, 0x12C($s0)
    ctx->pc = 0x1bf2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
label_1bf2bc:
    // 0x1bf2bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bf2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bf2c0: 0x1462002e  bne         $v1, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x1BF2C0u;
    {
        const bool branch_taken_0x1bf2c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BF2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF2C0u;
        // 0x1bf2c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf2c0) {
            ctx->pc = 0x1BF37Cu;
            goto label_1bf37c;
        }
    }
    ctx->pc = 0x1BF2C8u;
    // 0x1bf2c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1bf2c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf2cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bf2ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bf2d0:
    // 0x1bf2d0: 0x2041821  addu        $v1, $s0, $a0
    ctx->pc = 0x1bf2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1bf2d4: 0x9d1021  addu        $v0, $a0, $sp
    ctx->pc = 0x1bf2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x1bf2d8: 0x2465116c  addiu       $a1, $v1, 0x116C
    ctx->pc = 0x1bf2d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4460));
    // 0x1bf2dc: 0x84420038  lh          $v0, 0x38($v0)
    ctx->pc = 0x1bf2dcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x1bf2e0: 0x8463116c  lh          $v1, 0x116C($v1)
    ctx->pc = 0x1bf2e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4460)));
    // 0x1bf2e4: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1bf2e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bf2e8: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BF2E8u;
    {
        const bool branch_taken_0x1bf2e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF2E8u;
        // 0x1bf2ec: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf2e8) {
            ctx->pc = 0x1BF2F4u;
            goto label_1bf2f4;
        }
    }
    ctx->pc = 0x1BF2F0u;
    // 0x1bf2f0: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x1bf2f0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
label_1bf2f4:
    // 0x1bf2f4: 0x0  nop
    ctx->pc = 0x1bf2f4u;
    // NOP
    // 0x1bf2f8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1bf2f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1bf2fc: 0x28c20004  slti        $v0, $a2, 0x4
    ctx->pc = 0x1bf2fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1bf300: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1BF300u;
    {
        const bool branch_taken_0x1bf300 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF300u;
        // 0x1bf304: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf300) {
            ctx->pc = 0x1BF2D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bf2d0;
        }
    }
    ctx->pc = 0x1BF308u;
    // 0x1bf308: 0x3c0380ff  lui         $v1, 0x80FF
    ctx->pc = 0x1bf308u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33023 << 16));
    // 0x1bf30c: 0x2602116c  addiu       $v0, $s0, 0x116C
    ctx->pc = 0x1bf30cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4460));
    // 0x1bf310: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1bf310u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1bf314: 0x240cfffe  addiu       $t4, $zero, -0x2
    ctx->pc = 0x1bf314u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1bf318: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x1bf318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x1bf31c: 0x2404ffc8  addiu       $a0, $zero, -0x38
    ctx->pc = 0x1bf31cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967240));
    // 0x1bf320: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x1bf320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x1bf324: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1bf324u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf328: 0x8e020d4c  lw          $v0, 0xD4C($s0)
    ctx->pc = 0x1bf328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3404)));
    // 0x1bf32c: 0x26070148  addiu       $a3, $s0, 0x148
    ctx->pc = 0x1bf32cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 328));
    // 0x1bf330: 0x860e116c  lh          $t6, 0x116C($s0)
    ctx->pc = 0x1bf330u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4460)));
    // 0x1bf334: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x1bf334u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bf338: 0x860d1170  lh          $t5, 0x1170($s0)
    ctx->pc = 0x1bf338u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4464)));
    // 0x1bf33c: 0x240a001a  addiu       $t2, $zero, 0x1A
    ctx->pc = 0x1bf33cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1bf340: 0x8605116e  lh          $a1, 0x116E($s0)
    ctx->pc = 0x1bf340u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4462)));
    // 0x1bf344: 0x240b000f  addiu       $t3, $zero, 0xF
    ctx->pc = 0x1bf344u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1bf348: 0x86031172  lh          $v1, 0x1172($s0)
    ctx->pc = 0x1bf348u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4466)));
    // 0x1bf34c: 0x8e090134  lw          $t1, 0x134($s0)
    ctx->pc = 0x1bf34cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 308)));
    // 0x1bf350: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1bf350u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1bf354: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x1bf354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x1bf358: 0x1cd6821  addu        $t5, $t6, $t5
    ctx->pc = 0x1bf358u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x1bf35c: 0x1ac6024  and         $t4, $t5, $t4
    ctx->pc = 0x1bf35cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 13) & GPR_U64(ctx, 12));
    // 0x1bf360: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1bf360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1bf364: 0x8c2023  subu        $a0, $a0, $t4
    ctx->pc = 0x1bf364u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
    // 0x1bf368: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1bf368u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1bf36c: 0xc0697d8  jal         func_1A5F60
    ctx->pc = 0x1BF36Cu;
    SET_GPR_U32(ctx, 31, 0x1BF374u);
    ctx->pc = 0x1BF370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF36Cu;
    // 0x1bf370: 0x432823  subu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5F60u, 0x1BF36Cu, 0x1BF374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF374u;
label_1bf374:
    // 0x1bf374: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x1BF374u;
    {
        const bool branch_taken_0x1bf374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF374u;
        // 0x1bf378: 0x3404ffff  ori         $a0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf374) {
            ctx->pc = 0x1BF428u;
            goto label_1bf428;
        }
    }
    ctx->pc = 0x1BF37Cu;
label_1bf37c:
    // 0x1bf37c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bf37cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bf380:
    // 0x1bf380: 0x2041821  addu        $v1, $s0, $a0
    ctx->pc = 0x1bf380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1bf384: 0x9d1021  addu        $v0, $a0, $sp
    ctx->pc = 0x1bf384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x1bf388: 0x2465116c  addiu       $a1, $v1, 0x116C
    ctx->pc = 0x1bf388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4460));
    // 0x1bf38c: 0x84420030  lh          $v0, 0x30($v0)
    ctx->pc = 0x1bf38cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1bf390: 0x8463116c  lh          $v1, 0x116C($v1)
    ctx->pc = 0x1bf390u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4460)));
    // 0x1bf394: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x1bf394u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1bf398: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BF398u;
    {
        const bool branch_taken_0x1bf398 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF398u;
        // 0x1bf39c: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf398) {
            ctx->pc = 0x1BF3A4u;
            goto label_1bf3a4;
        }
    }
    ctx->pc = 0x1BF3A0u;
    // 0x1bf3a0: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x1bf3a0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
label_1bf3a4:
    // 0x1bf3a4: 0x0  nop
    ctx->pc = 0x1bf3a4u;
    // NOP
    // 0x1bf3a8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1bf3a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1bf3ac: 0x28c20004  slti        $v0, $a2, 0x4
    ctx->pc = 0x1bf3acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1bf3b0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1BF3B0u;
    {
        const bool branch_taken_0x1bf3b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF3B0u;
        // 0x1bf3b4: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf3b0) {
            ctx->pc = 0x1BF380u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bf380;
        }
    }
    ctx->pc = 0x1BF3B8u;
    // 0x1bf3b8: 0x3c038040  lui         $v1, 0x8040
    ctx->pc = 0x1bf3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32832 << 16));
    // 0x1bf3bc: 0x2602116c  addiu       $v0, $s0, 0x116C
    ctx->pc = 0x1bf3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4460));
    // 0x1bf3c0: 0x34634040  ori         $v1, $v1, 0x4040
    ctx->pc = 0x1bf3c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16448);
    // 0x1bf3c4: 0x240cfffe  addiu       $t4, $zero, -0x2
    ctx->pc = 0x1bf3c4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1bf3c8: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x1bf3c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x1bf3cc: 0x2404ffc8  addiu       $a0, $zero, -0x38
    ctx->pc = 0x1bf3ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967240));
    // 0x1bf3d0: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x1bf3d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x1bf3d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1bf3d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf3d8: 0x8e020d4c  lw          $v0, 0xD4C($s0)
    ctx->pc = 0x1bf3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3404)));
    // 0x1bf3dc: 0x26070148  addiu       $a3, $s0, 0x148
    ctx->pc = 0x1bf3dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 328));
    // 0x1bf3e0: 0x860e116c  lh          $t6, 0x116C($s0)
    ctx->pc = 0x1bf3e0u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4460)));
    // 0x1bf3e4: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x1bf3e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bf3e8: 0x860d1170  lh          $t5, 0x1170($s0)
    ctx->pc = 0x1bf3e8u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4464)));
    // 0x1bf3ec: 0x240a001a  addiu       $t2, $zero, 0x1A
    ctx->pc = 0x1bf3ecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1bf3f0: 0x8605116e  lh          $a1, 0x116E($s0)
    ctx->pc = 0x1bf3f0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4462)));
    // 0x1bf3f4: 0x240b000f  addiu       $t3, $zero, 0xF
    ctx->pc = 0x1bf3f4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1bf3f8: 0x86031172  lh          $v1, 0x1172($s0)
    ctx->pc = 0x1bf3f8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4466)));
    // 0x1bf3fc: 0x8e090134  lw          $t1, 0x134($s0)
    ctx->pc = 0x1bf3fcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 308)));
    // 0x1bf400: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1bf400u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1bf404: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x1bf404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x1bf408: 0x1cd6821  addu        $t5, $t6, $t5
    ctx->pc = 0x1bf408u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x1bf40c: 0x1ac6024  and         $t4, $t5, $t4
    ctx->pc = 0x1bf40cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 13) & GPR_U64(ctx, 12));
    // 0x1bf410: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1bf410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1bf414: 0x8c2023  subu        $a0, $a0, $t4
    ctx->pc = 0x1bf414u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
    // 0x1bf418: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1bf418u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1bf41c: 0xc0697d8  jal         func_1A5F60
    ctx->pc = 0x1BF41Cu;
    SET_GPR_U32(ctx, 31, 0x1BF424u);
    ctx->pc = 0x1BF420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF41Cu;
    // 0x1bf420: 0x432823  subu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5F60u, 0x1BF41Cu, 0x1BF424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF424u;
label_1bf424:
    // 0x1bf424: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x1bf424u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1bf428:
    // 0x1bf428: 0xc050f84  jal         func_143E10
    ctx->pc = 0x1BF428u;
    SET_GPR_U32(ctx, 31, 0x1BF430u);
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x1BF428u, 0x1BF430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF430u;
label_1bf430:
    // 0x1bf430: 0x1040004a  beqz        $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x1BF430u;
    {
        const bool branch_taken_0x1bf430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bf430) {
            ctx->pc = 0x1BF55Cu;
            goto label_1bf55c;
        }
    }
    ctx->pc = 0x1BF438u;
    // 0x1bf438: 0x8e030134  lw          $v1, 0x134($s0)
    ctx->pc = 0x1bf438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 308)));
    // 0x1bf43c: 0x8e02094c  lw          $v0, 0x94C($s0)
    ctx->pc = 0x1bf43cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2380)));
    // 0x1bf440: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1bf440u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1bf444: 0x43082b  sltu        $at, $v0, $v1
    ctx->pc = 0x1bf444u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1bf448: 0x10200044  beqz        $at, . + 4 + (0x44 << 2)
    ctx->pc = 0x1BF448u;
    {
        const bool branch_taken_0x1bf448 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF448u;
        // 0x1bf44c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf448) {
            ctx->pc = 0x1BF55Cu;
            goto label_1bf55c;
        }
    }
    ctx->pc = 0x1BF450u;
    // 0x1bf450: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1bf450u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bf454: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bf454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf458: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1bf458u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1bf45c: 0xc054060  jal         func_150180
    ctx->pc = 0x1BF45Cu;
    SET_GPR_U32(ctx, 31, 0x1BF464u);
    ctx->pc = 0x1BF460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF45Cu;
    // 0x1bf460: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x1BF45Cu, 0x1BF464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF464u;
label_1bf464:
    // 0x1bf464: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BF464u;
    {
        const bool branch_taken_0x1bf464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF464u;
        // 0x1bf468: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf464) {
            ctx->pc = 0x1BF488u;
            goto label_1bf488;
        }
    }
    ctx->pc = 0x1BF46Cu;
    // 0x1bf46c: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x1bf46cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1bf470: 0xc051008  jal         func_144020
    ctx->pc = 0x1BF470u;
    SET_GPR_U32(ctx, 31, 0x1BF478u);
    ctx->pc = 0x1BF474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF470u;
    // 0x1bf474: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x1BF470u, 0x1BF478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF478u;
label_1bf478:
    // 0x1bf478: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1bf478u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1bf47c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1BF47Cu;
    SET_GPR_U32(ctx, 31, 0x1BF484u);
    ctx->pc = 0x1BF480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF47Cu;
    // 0x1bf480: 0x2484f570  addiu       $a0, $a0, -0xA90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1BF47Cu, 0x1BF484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF484u;
label_1bf484:
    // 0x1bf484: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1bf484u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bf488:
    // 0x1bf488: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bf488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf48c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1bf48cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1bf490: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x1bf490u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf494: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x1BF494u;
    SET_GPR_U32(ctx, 31, 0x1BF49Cu);
    ctx->pc = 0x1BF498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF494u;
    // 0x1bf498: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x1BF494u, 0x1BF49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF49Cu;
label_1bf49c:
    // 0x1bf49c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BF49Cu;
    {
        const bool branch_taken_0x1bf49c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF49Cu;
        // 0x1bf4a0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf49c) {
            ctx->pc = 0x1BF4B0u;
            goto label_1bf4b0;
        }
    }
    ctx->pc = 0x1BF4A4u;
    // 0x1bf4a4: 0x8e02012c  lw          $v0, 0x12C($s0)
    ctx->pc = 0x1bf4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
    // 0x1bf4a8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1bf4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1bf4ac: 0xae02012c  sw          $v0, 0x12C($s0)
    ctx->pc = 0x1bf4acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 2));
label_1bf4b0:
    // 0x1bf4b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bf4b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf4b4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x1bf4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1bf4b8: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x1bf4b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf4bc: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x1BF4BCu;
    SET_GPR_U32(ctx, 31, 0x1BF4C4u);
    ctx->pc = 0x1BF4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF4BCu;
    // 0x1bf4c0: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x1BF4BCu, 0x1BF4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF4C4u;
label_1bf4c4:
    // 0x1bf4c4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BF4C4u;
    {
        const bool branch_taken_0x1bf4c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bf4c4) {
            ctx->pc = 0x1BF4D8u;
            goto label_1bf4d8;
        }
    }
    ctx->pc = 0x1BF4CCu;
    // 0x1bf4cc: 0x8e02012c  lw          $v0, 0x12C($s0)
    ctx->pc = 0x1bf4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
    // 0x1bf4d0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1bf4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1bf4d4: 0xae02012c  sw          $v0, 0x12C($s0)
    ctx->pc = 0x1bf4d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 2));
label_1bf4d8:
    // 0x1bf4d8: 0x8e02012c  lw          $v0, 0x12C($s0)
    ctx->pc = 0x1bf4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
    // 0x1bf4dc: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1bf4dcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1bf4e0: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BF4E0u;
    {
        const bool branch_taken_0x1bf4e0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bf4e0) {
            ctx->pc = 0x1BF4ECu;
            goto label_1bf4ec;
        }
    }
    ctx->pc = 0x1BF4E8u;
    // 0x1bf4e8: 0xae00012c  sw          $zero, 0x12C($s0)
    ctx->pc = 0x1bf4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
label_1bf4ec:
    // 0x1bf4ec: 0x8e02012c  lw          $v0, 0x12C($s0)
    ctx->pc = 0x1bf4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
    // 0x1bf4f0: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BF4F0u;
    {
        const bool branch_taken_0x1bf4f0 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1BF4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF4F0u;
        // 0x1bf4f4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf4f0) {
            ctx->pc = 0x1BF500u;
            goto label_1bf500;
        }
    }
    ctx->pc = 0x1BF4F8u;
    // 0x1bf4f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bf4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bf4fc: 0xae02012c  sw          $v0, 0x12C($s0)
    ctx->pc = 0x1bf4fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 2));
label_1bf500:
    // 0x1bf500: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bf500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf504: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1bf504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1bf508: 0xc054060  jal         func_150180
    ctx->pc = 0x1BF508u;
    SET_GPR_U32(ctx, 31, 0x1BF510u);
    ctx->pc = 0x1BF50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF508u;
    // 0x1bf50c: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x1BF508u, 0x1BF510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF510u;
label_1bf510:
    // 0x1bf510: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1BF510u;
    {
        const bool branch_taken_0x1bf510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bf510) {
            ctx->pc = 0x1BF558u;
            goto label_1bf558;
        }
    }
    ctx->pc = 0x1BF518u;
    // 0x1bf518: 0xc07a23c  jal         func_1E88F0
    ctx->pc = 0x1BF518u;
    SET_GPR_U32(ctx, 31, 0x1BF520u);
    ctx->pc = 0x1E88F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E88F0u, 0x1BF518u, 0x1BF520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF520u;
label_1bf520:
    // 0x1bf520: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1BF520u;
    {
        const bool branch_taken_0x1bf520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bf520) {
            ctx->pc = 0x1BF550u;
            goto label_1bf550;
        }
    }
    ctx->pc = 0x1BF528u;
    // 0x1bf528: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bf528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bf52c: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x1bf52cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1bf530: 0xae0211dc  sw          $v0, 0x11DC($s0)
    ctx->pc = 0x1bf530u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4572), GPR_U32(ctx, 2));
    // 0x1bf534: 0xc051008  jal         func_144020
    ctx->pc = 0x1BF534u;
    SET_GPR_U32(ctx, 31, 0x1BF53Cu);
    ctx->pc = 0x1BF538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF534u;
    // 0x1bf538: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x1BF534u, 0x1BF53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF53Cu;
label_1bf53c:
    // 0x1bf53c: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1bf53cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1bf540: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1BF540u;
    SET_GPR_U32(ctx, 31, 0x1BF548u);
    ctx->pc = 0x1BF544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF540u;
    // 0x1bf544: 0x2484f570  addiu       $a0, $a0, -0xA90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1BF540u, 0x1BF548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF548u;
label_1bf548:
    // 0x1bf548: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1BF548u;
    {
        const bool branch_taken_0x1bf548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bf548) {
            ctx->pc = 0x1BF558u;
            goto label_1bf558;
        }
    }
    ctx->pc = 0x1BF550u;
label_1bf550:
    // 0x1bf550: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bf550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bf554: 0xae02012c  sw          $v0, 0x12C($s0)
    ctx->pc = 0x1bf554u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 2));
label_1bf558:
    // 0x1bf558: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bf558u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bf55c:
    // 0x1bf55c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1bf55cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bf560: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1bf560u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bf564: 0x3e00008  jr          $ra
    ctx->pc = 0x1BF564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BF568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF564u;
        // 0x1bf568: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BF564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BF56Cu;
    // 0x1bf56c: 0x0  nop
    ctx->pc = 0x1bf56cu;
    // NOP
    ctx->pc = 0x1bf570u;
}
