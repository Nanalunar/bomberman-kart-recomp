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

// Function: sub_00160500
// Address: 0x160500 - 0x1605b0
void sub_00160500_0x160500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160500_0x160500");
#endif

    switch (ctx->pc) {
        case 0x160518u: goto label_160518;
        case 0x160568u: goto label_160568;
        case 0x160570u: goto label_160570;
        case 0x160580u: goto label_160580;
        case 0x16058cu: goto label_16058c;
        case 0x160594u: goto label_160594;
        case 0x1605a0u: goto label_1605a0;
        default: break;
    }

    ctx->pc = 0x160500u;

    // 0x160500: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x160500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x160504: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x160504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x160508: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x160508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x16050c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16050cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x160510: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x160510u;
    SET_GPR_U32(ctx, 31, 0x160518u);
    ctx->pc = 0x160514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160510u;
    // 0x160514: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x160510u, 0x160518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160518u;
label_160518:
    // 0x160518: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x160518u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x16051c: 0x10430020  beq         $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x16051Cu;
    {
        const bool branch_taken_0x16051c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16051c) {
            ctx->pc = 0x1605A0u;
            goto label_1605a0;
        }
    }
    ctx->pc = 0x160524u;
    // 0x160524: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x160524u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x160528: 0x3403ffc0  ori         $v1, $zero, 0xFFC0
    ctx->pc = 0x160528u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x16052c: 0x1483001c  bne         $a0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x16052Cu;
    {
        const bool branch_taken_0x16052c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16052c) {
            ctx->pc = 0x1605A0u;
            goto label_1605a0;
        }
    }
    ctx->pc = 0x160534u;
    // 0x160534: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x160534u;
    {
        const bool branch_taken_0x160534 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x160534) {
            ctx->pc = 0x160594u;
            goto label_160594;
        }
    }
    ctx->pc = 0x16053Cu;
    // 0x16053c: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x16053cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x160540: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x160540u;
    {
        const bool branch_taken_0x160540 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x160540) {
            ctx->pc = 0x160570u;
            goto label_160570;
        }
    }
    ctx->pc = 0x160548u;
    // 0x160548: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x160548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x16054c: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x16054cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x160550: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x160550u;
    {
        const bool branch_taken_0x160550 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x160550) {
            ctx->pc = 0x160570u;
            goto label_160570;
        }
    }
    ctx->pc = 0x160558u;
    // 0x160558: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x160558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x16055c: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x16055cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x160560: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x160560u;
    SET_GPR_U32(ctx, 31, 0x160568u);
    ctx->pc = 0x160564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160560u;
    // 0x160564: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x160560u, 0x160568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160568u;
label_160568:
    // 0x160568: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x160568u;
    {
        const bool branch_taken_0x160568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16056Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160568u;
        // 0x16056c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160568) {
            ctx->pc = 0x1605A4u;
            goto label_1605a4;
        }
    }
    ctx->pc = 0x160570u;
label_160570:
    // 0x160570: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x160570u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x160574: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x160574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160578: 0xc04adc4  jal         func_12B710
    ctx->pc = 0x160578u;
    SET_GPR_U32(ctx, 31, 0x160580u);
    ctx->pc = 0x16057Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160578u;
    // 0x16057c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B710u, 0x160578u, 0x160580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160580u;
label_160580:
    // 0x160580: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x160580u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x160584: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x160584u;
    SET_GPR_U32(ctx, 31, 0x16058Cu);
    ctx->pc = 0x160588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160584u;
    // 0x160588: 0x24840490  addiu       $a0, $a0, 0x490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x160584u, 0x16058Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16058Cu;
label_16058c:
    // 0x16058c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x16058Cu;
    {
        const bool branch_taken_0x16058c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16058c) {
            ctx->pc = 0x1605A0u;
            goto label_1605a0;
        }
    }
    ctx->pc = 0x160594u;
label_160594:
    // 0x160594: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x160594u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x160598: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x160598u;
    SET_GPR_U32(ctx, 31, 0x1605A0u);
    ctx->pc = 0x16059Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160598u;
    // 0x16059c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x160598u, 0x1605A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1605A0u;
label_1605a0:
    // 0x1605a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1605a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1605a4:
    // 0x1605a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1605a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1605a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1605A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1605ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1605A8u;
        // 0x1605ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1605A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1605B0u;
}
