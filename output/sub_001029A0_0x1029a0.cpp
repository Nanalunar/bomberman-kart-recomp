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

// Function: sub_001029A0
// Address: 0x1029a0 - 0x102a78
void sub_001029A0_0x1029a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001029A0_0x1029a0");
#endif

    switch (ctx->pc) {
        case 0x1029e0u: goto label_1029e0;
        case 0x1029e8u: goto label_1029e8;
        case 0x102a28u: goto label_102a28;
        case 0x102a38u: goto label_102a38;
        case 0x102a40u: goto label_102a40;
        case 0x102a48u: goto label_102a48;
        case 0x102a50u: goto label_102a50;
        case 0x102a58u: goto label_102a58;
        case 0x102a60u: goto label_102a60;
        case 0x102a68u: goto label_102a68;
        case 0x102a70u: goto label_102a70;
        default: break;
    }

    ctx->pc = 0x1029a0u;

    // 0x1029a0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1029a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1029a4: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1029a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1029a8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1029a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1029ac: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x1029acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x1029b0: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x1029b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x1029b4: 0x3c160029  lui         $s6, 0x29
    ctx->pc = 0x1029b4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)41 << 16));
    // 0x1029b8: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x1029b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x1029bc: 0x3c150027  lui         $s5, 0x27
    ctx->pc = 0x1029bcu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)39 << 16));
    // 0x1029c0: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x1029c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x1029c4: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x1029c4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1029c8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1029c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1029cc: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x1029ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1029d0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1029d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1029d4: 0x26320008  addiu       $s2, $s1, 0x8
    ctx->pc = 0x1029d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x1029d8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1029d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1029dc: 0x26300009  addiu       $s0, $s1, 0x9
    ctx->pc = 0x1029dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 9));
label_1029e0:
    // 0x1029e0: 0xc040738  jal         func_101CE0
    ctx->pc = 0x1029E0u;
    SET_GPR_U32(ctx, 31, 0x1029E8u);
    ctx->pc = 0x1029E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1029E0u;
    // 0x1029e4: 0x8ec46860  lw          $a0, 0x6860($s6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 26720)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CE0u, 0x1029E0u, 0x1029E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1029E8u;
label_1029e8:
    // 0x1029e8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1029e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1029ec: 0x306301ff  andi        $v1, $v1, 0x1FF
    ctx->pc = 0x1029ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)511);
    // 0x1029f0: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x1029f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1029f4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1029f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1029f8: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x1029f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x1029fc: 0x2431021  addu        $v0, $s2, $v1
    ctx->pc = 0x1029fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x102a00: 0x2033021  addu        $a2, $s0, $v1
    ctx->pc = 0x102a00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x102a04: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x102a04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x102a08: 0x1054000f  beq         $v0, $s4, . + 4 + (0xF << 2)
    ctx->pc = 0x102A08u;
    {
        const bool branch_taken_0x102a08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x102A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102A08u;
        // 0x102a0c: 0x28450002  slti        $a1, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x102a08) {
            ctx->pc = 0x102A48u;
            goto label_102a48;
        }
    }
    ctx->pc = 0x102A10u;
    // 0x102a10: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x102A10u;
    {
        const bool branch_taken_0x102a10 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x102A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102A10u;
        // 0x102a14: 0x26a412b8  addiu       $a0, $s5, 0x12B8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4792));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102a10) {
            ctx->pc = 0x102A28u;
            goto label_102a28;
        }
    }
    ctx->pc = 0x102A18u;
    // 0x102a18: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x102A18u;
    {
        const bool branch_taken_0x102a18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x102A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102A18u;
        // 0x102a1c: 0xc0182d  daddu       $v1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102a18) {
            ctx->pc = 0x102A38u;
            goto label_102a38;
        }
    }
    ctx->pc = 0x102A20u;
    // 0x102a20: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x102A20u;
    {
        const bool branch_taken_0x102a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x102a20) {
            ctx->pc = 0x102A68u;
            goto label_102a68;
        }
    }
    ctx->pc = 0x102A28u;
label_102a28:
    // 0x102a28: 0x1053000b  beq         $v0, $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x102A28u;
    {
        const bool branch_taken_0x102a28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x102A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102A28u;
        // 0x102a2c: 0x2031821  addu        $v1, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102a28) {
            ctx->pc = 0x102A58u;
            goto label_102a58;
        }
    }
    ctx->pc = 0x102A30u;
    // 0x102a30: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x102A30u;
    {
        const bool branch_taken_0x102a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x102a30) {
            ctx->pc = 0x102A68u;
            goto label_102a68;
        }
    }
    ctx->pc = 0x102A38u;
label_102a38:
    // 0x102a38: 0xc0406f4  jal         func_101BD0
    ctx->pc = 0x102A38u;
    SET_GPR_U32(ctx, 31, 0x102A40u);
    ctx->pc = 0x102A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102A38u;
    // 0x102a3c: 0x90640000  lbu         $a0, 0x0($v1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101BD0u, 0x102A38u, 0x102A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102A40u;
label_102a40:
    // 0x102a40: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x102A40u;
    {
        const bool branch_taken_0x102a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x102a40) {
            ctx->pc = 0x1029E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1029e0;
        }
    }
    ctx->pc = 0x102A48u;
label_102a48:
    // 0x102a48: 0xc0406d4  jal         func_101B50
    ctx->pc = 0x102A48u;
    SET_GPR_U32(ctx, 31, 0x102A50u);
    ctx->pc = 0x102A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102A48u;
    // 0x102a4c: 0x90c40000  lbu         $a0, 0x0($a2) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B50u, 0x102A48u, 0x102A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102A50u;
label_102a50:
    // 0x102a50: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x102A50u;
    {
        const bool branch_taken_0x102a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x102a50) {
            ctx->pc = 0x1029E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1029e0;
        }
    }
    ctx->pc = 0x102A58u;
label_102a58:
    // 0x102a58: 0xc040704  jal         func_101C10
    ctx->pc = 0x102A58u;
    SET_GPR_U32(ctx, 31, 0x102A60u);
    ctx->pc = 0x102A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102A58u;
    // 0x102a5c: 0x90640000  lbu         $a0, 0x0($v1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101C10u, 0x102A58u, 0x102A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102A60u;
label_102a60:
    // 0x102a60: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x102A60u;
    {
        const bool branch_taken_0x102a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x102a60) {
            ctx->pc = 0x1029E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1029e0;
        }
    }
    ctx->pc = 0x102A68u;
label_102a68:
    // 0x102a68: 0xc040f42  jal         func_103D08
    ctx->pc = 0x102A68u;
    SET_GPR_U32(ctx, 31, 0x102A70u);
    ctx->pc = 0x103D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D08u, 0x102A68u, 0x102A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102A70u;
label_102a70:
    // 0x102a70: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x102A70u;
    {
        const bool branch_taken_0x102a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x102a70) {
            ctx->pc = 0x1029E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1029e0;
        }
    }
    ctx->pc = 0x102A78u;
}
