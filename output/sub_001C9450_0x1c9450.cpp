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

// Function: sub_001C9450
// Address: 0x1c9450 - 0x1c9600
void sub_001C9450_0x1c9450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C9450_0x1c9450");
#endif

    switch (ctx->pc) {
        case 0x1c947cu: goto label_1c947c;
        case 0x1c9488u: goto label_1c9488;
        case 0x1c9494u: goto label_1c9494;
        case 0x1c94a0u: goto label_1c94a0;
        case 0x1c94acu: goto label_1c94ac;
        case 0x1c94b8u: goto label_1c94b8;
        case 0x1c94dcu: goto label_1c94dc;
        case 0x1c94fcu: goto label_1c94fc;
        case 0x1c9588u: goto label_1c9588;
        case 0x1c95b8u: goto label_1c95b8;
        case 0x1c95c0u: goto label_1c95c0;
        case 0x1c95e0u: goto label_1c95e0;
        default: break;
    }

    ctx->pc = 0x1c9450u;

    // 0x1c9450: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c9450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1c9454: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1c9454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1c9458: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1c9458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1c945c: 0x24040160  addiu       $a0, $zero, 0x160
    ctx->pc = 0x1c945cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 352));
    // 0x1c9460: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c9460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c9464: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c9464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c9468: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c9468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c946c: 0xaca002e8  sw          $zero, 0x2E8($a1)
    ctx->pc = 0x1c946cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 744), GPR_U32(ctx, 0));
    // 0x1c9470: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1c9470u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9474: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C9474u;
    SET_GPR_U32(ctx, 31, 0x1C947Cu);
    ctx->pc = 0x1C9478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9474u;
    // 0x1c9478: 0xaca202bc  sw          $v0, 0x2BC($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 700), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C9474u, 0x1C947Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C947Cu;
label_1c947c:
    // 0x1c947c: 0xae0202ec  sw          $v0, 0x2EC($s0)
    ctx->pc = 0x1c947cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 748), GPR_U32(ctx, 2));
    // 0x1c9480: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C9480u;
    SET_GPR_U32(ctx, 31, 0x1C9488u);
    ctx->pc = 0x1C9484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9480u;
    // 0x1c9484: 0x24040058  addiu       $a0, $zero, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C9480u, 0x1C9488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9488u;
label_1c9488:
    // 0x1c9488: 0xae0202f0  sw          $v0, 0x2F0($s0)
    ctx->pc = 0x1c9488u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 752), GPR_U32(ctx, 2));
    // 0x1c948c: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C948Cu;
    SET_GPR_U32(ctx, 31, 0x1C9494u);
    ctx->pc = 0x1C9490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C948Cu;
    // 0x1c9490: 0x24040058  addiu       $a0, $zero, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C948Cu, 0x1C9494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9494u;
label_1c9494:
    // 0x1c9494: 0xae0202f4  sw          $v0, 0x2F4($s0)
    ctx->pc = 0x1c9494u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 756), GPR_U32(ctx, 2));
    // 0x1c9498: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C9498u;
    SET_GPR_U32(ctx, 31, 0x1C94A0u);
    ctx->pc = 0x1C949Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9498u;
    // 0x1c949c: 0x240400b0  addiu       $a0, $zero, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C9498u, 0x1C94A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C94A0u;
label_1c94a0:
    // 0x1c94a0: 0xae0202f8  sw          $v0, 0x2F8($s0)
    ctx->pc = 0x1c94a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 760), GPR_U32(ctx, 2));
    // 0x1c94a4: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C94A4u;
    SET_GPR_U32(ctx, 31, 0x1C94ACu);
    ctx->pc = 0x1C94A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C94A4u;
    // 0x1c94a8: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C94A4u, 0x1C94ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C94ACu;
label_1c94ac:
    // 0x1c94ac: 0xae0202fc  sw          $v0, 0x2FC($s0)
    ctx->pc = 0x1c94acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 764), GPR_U32(ctx, 2));
    // 0x1c94b0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C94B0u;
    {
        const bool branch_taken_0x1c94b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C94B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C94B0u;
        // 0x1c94b4: 0x8e03011c  lw          $v1, 0x11C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c94b0) {
            ctx->pc = 0x1C94BCu;
            goto label_1c94bc;
        }
    }
    ctx->pc = 0x1C94B8u;
label_1c94b8:
    // 0x1c94b8: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1c94b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_1c94bc:
    // 0x1c94bc: 0x0  nop
    ctx->pc = 0x1c94bcu;
    // NOP
    // 0x1c94c0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1c94c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c94c4: 0x0  nop
    ctx->pc = 0x1c94c4u;
    // NOP
    // 0x1c94c8: 0x0  nop
    ctx->pc = 0x1c94c8u;
    // NOP
    // 0x1c94cc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1C94CCu;
    {
        const bool branch_taken_0x1c94cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c94cc) {
            ctx->pc = 0x1C94B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c94b8;
        }
    }
    ctx->pc = 0x1C94D4u;
    // 0x1c94d4: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1C94D4u;
    SET_GPR_U32(ctx, 31, 0x1C94DCu);
    ctx->pc = 0x1C94D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C94D4u;
    // 0x1c94d8: 0x8c640028  lw          $a0, 0x28($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1C94D4u, 0x1C94DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C94DCu;
label_1c94dc:
    // 0x1c94dc: 0xae020214  sw          $v0, 0x214($s0)
    ctx->pc = 0x1c94dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 532), GPR_U32(ctx, 2));
    // 0x1c94e0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1c94e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c94e4: 0x8e0402f4  lw          $a0, 0x2F4($s0)
    ctx->pc = 0x1c94e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 756)));
    // 0x1c94e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c94e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c94ec: 0x8e0502f8  lw          $a1, 0x2F8($s0)
    ctx->pc = 0x1c94ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 760)));
    // 0x1c94f0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1c94f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c94f4: 0x8e1002fc  lw          $s0, 0x2FC($s0)
    ctx->pc = 0x1c94f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 764)));
    // 0x1c94f8: 0x0  nop
    ctx->pc = 0x1c94f8u;
    // NOP
label_1c94fc:
    // 0x1c94fc: 0x864821  addu        $t1, $a0, $a2
    ctx->pc = 0x1c94fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1c9500: 0xa74021  addu        $t0, $a1, $a3
    ctx->pc = 0x1c9500u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x1c9504: 0xad200000  sw          $zero, 0x0($t1)
    ctx->pc = 0x1c9504u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 0));
    // 0x1c9508: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1c9508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x1c950c: 0xad000000  sw          $zero, 0x0($t0)
    ctx->pc = 0x1c950cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 0));
    // 0x1c9510: 0x2862000e  slti        $v0, $v1, 0xE
    ctx->pc = 0x1c9510u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x1c9514: 0xad000004  sw          $zero, 0x4($t0)
    ctx->pc = 0x1c9514u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 0));
    // 0x1c9518: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1c9518u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x1c951c: 0xad200004  sw          $zero, 0x4($t1)
    ctx->pc = 0x1c951cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 0));
    // 0x1c9520: 0x24e70040  addiu       $a3, $a3, 0x40
    ctx->pc = 0x1c9520u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 64));
    // 0x1c9524: 0xad000008  sw          $zero, 0x8($t0)
    ctx->pc = 0x1c9524u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 0));
    // 0x1c9528: 0xad00000c  sw          $zero, 0xC($t0)
    ctx->pc = 0x1c9528u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 0));
    // 0x1c952c: 0xad200008  sw          $zero, 0x8($t1)
    ctx->pc = 0x1c952cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 0));
    // 0x1c9530: 0xad000010  sw          $zero, 0x10($t0)
    ctx->pc = 0x1c9530u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 0));
    // 0x1c9534: 0xad000014  sw          $zero, 0x14($t0)
    ctx->pc = 0x1c9534u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 20), GPR_U32(ctx, 0));
    // 0x1c9538: 0xad20000c  sw          $zero, 0xC($t1)
    ctx->pc = 0x1c9538u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 0));
    // 0x1c953c: 0xad000018  sw          $zero, 0x18($t0)
    ctx->pc = 0x1c953cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 24), GPR_U32(ctx, 0));
    // 0x1c9540: 0xad00001c  sw          $zero, 0x1C($t0)
    ctx->pc = 0x1c9540u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 28), GPR_U32(ctx, 0));
    // 0x1c9544: 0xad200010  sw          $zero, 0x10($t1)
    ctx->pc = 0x1c9544u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 0));
    // 0x1c9548: 0xad000020  sw          $zero, 0x20($t0)
    ctx->pc = 0x1c9548u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 0));
    // 0x1c954c: 0xad000024  sw          $zero, 0x24($t0)
    ctx->pc = 0x1c954cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 36), GPR_U32(ctx, 0));
    // 0x1c9550: 0xad200014  sw          $zero, 0x14($t1)
    ctx->pc = 0x1c9550u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 20), GPR_U32(ctx, 0));
    // 0x1c9554: 0xad000028  sw          $zero, 0x28($t0)
    ctx->pc = 0x1c9554u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 40), GPR_U32(ctx, 0));
    // 0x1c9558: 0xad00002c  sw          $zero, 0x2C($t0)
    ctx->pc = 0x1c9558u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 44), GPR_U32(ctx, 0));
    // 0x1c955c: 0xad200018  sw          $zero, 0x18($t1)
    ctx->pc = 0x1c955cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 24), GPR_U32(ctx, 0));
    // 0x1c9560: 0xad000030  sw          $zero, 0x30($t0)
    ctx->pc = 0x1c9560u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 48), GPR_U32(ctx, 0));
    // 0x1c9564: 0xad000034  sw          $zero, 0x34($t0)
    ctx->pc = 0x1c9564u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 52), GPR_U32(ctx, 0));
    // 0x1c9568: 0xad20001c  sw          $zero, 0x1C($t1)
    ctx->pc = 0x1c9568u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 28), GPR_U32(ctx, 0));
    // 0x1c956c: 0xad000038  sw          $zero, 0x38($t0)
    ctx->pc = 0x1c956cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 56), GPR_U32(ctx, 0));
    // 0x1c9570: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x1C9570u;
    {
        const bool branch_taken_0x1c9570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C9574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9570u;
        // 0x1c9574: 0xad00003c  sw          $zero, 0x3C($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9570) {
            ctx->pc = 0x1C94FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c94fc;
        }
    }
    ctx->pc = 0x1C9578u;
    // 0x1c9578: 0x28610016  slti        $at, $v1, 0x16
    ctx->pc = 0x1c9578u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x1c957c: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1C957Cu;
    {
        const bool branch_taken_0x1c957c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C957Cu;
        // 0x1c9580: 0x33080  sll         $a2, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c957c) {
            ctx->pc = 0x1C95B0u;
            goto label_1c95b0;
        }
    }
    ctx->pc = 0x1C9584u;
    // 0x1c9584: 0x338c0  sll         $a3, $v1, 3
    ctx->pc = 0x1c9584u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1c9588:
    // 0x1c9588: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x1c9588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1c958c: 0xa74021  addu        $t0, $a1, $a3
    ctx->pc = 0x1c958cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x1c9590: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1c9590u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1c9594: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c9594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1c9598: 0xad000000  sw          $zero, 0x0($t0)
    ctx->pc = 0x1c9598u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 0));
    // 0x1c959c: 0x28620016  slti        $v0, $v1, 0x16
    ctx->pc = 0x1c959cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x1c95a0: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x1c95a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x1c95a4: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x1c95a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x1c95a8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1C95A8u;
    {
        const bool branch_taken_0x1c95a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C95ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C95A8u;
        // 0x1c95ac: 0xad000004  sw          $zero, 0x4($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c95a8) {
            ctx->pc = 0x1C9588u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c9588;
        }
    }
    ctx->pc = 0x1C95B0u;
label_1c95b0:
    // 0x1c95b0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1c95b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c95b4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c95b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c95b8:
    // 0x1c95b8: 0xc046112  jal         func_118448
    ctx->pc = 0x1C95B8u;
    SET_GPR_U32(ctx, 31, 0x1C95C0u);
    ctx->pc = 0x1C95BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C95B8u;
    // 0x1c95bc: 0x2112021  addu        $a0, $s0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1C95B8u, 0x1C95C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C95C0u;
label_1c95c0:
    // 0x1c95c0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1c95c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1c95c4: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x1c95c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1c95c8: 0x2a420003  slti        $v0, $s2, 0x3
    ctx->pc = 0x1c95c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1c95cc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1C95CCu;
    {
        const bool branch_taken_0x1c95cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c95cc) {
            ctx->pc = 0x1C95B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c95b8;
        }
    }
    ctx->pc = 0x1C95D4u;
    // 0x1c95d4: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1c95d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1c95d8: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1C95D8u;
    SET_GPR_U32(ctx, 31, 0x1C95E0u);
    ctx->pc = 0x1C95DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C95D8u;
    // 0x1c95dc: 0x24849600  addiu       $a0, $a0, -0x6A00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1C95D8u, 0x1C95E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C95E0u;
label_1c95e0:
    // 0x1c95e0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1c95e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c95e4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c95e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c95e8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c95e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c95ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c95ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c95f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c95f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c95f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C95F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C95F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C95F4u;
        // 0x1c95f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C95F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C95FCu;
    // 0x1c95fc: 0x0  nop
    ctx->pc = 0x1c95fcu;
    // NOP
    ctx->pc = 0x1c9600u;
}
