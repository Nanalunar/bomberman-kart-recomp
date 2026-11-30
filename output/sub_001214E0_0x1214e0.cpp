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

// Function: sub_001214E0
// Address: 0x1214e0 - 0x121580
void sub_001214E0_0x1214e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001214E0_0x1214e0");
#endif

    switch (ctx->pc) {
        case 0x1214f8u: goto label_1214f8;
        case 0x121528u: goto label_121528;
        case 0x121534u: goto label_121534;
        case 0x12153cu: goto label_12153c;
        case 0x121544u: goto label_121544;
        case 0x12154cu: goto label_12154c;
        case 0x121560u: goto label_121560;
        default: break;
    }

    ctx->pc = 0x1214e0u;

    // 0x1214e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1214e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1214e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1214e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1214e8: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x1214e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1214ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1214ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1214f0: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x1214F0u;
    SET_GPR_U32(ctx, 31, 0x1214F8u);
    ctx->pc = 0x1214F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1214F0u;
    // 0x1214f4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x1214F0u, 0x1214F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1214F8u;
label_1214f8:
    // 0x1214f8: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x1214f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1214fc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1214fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x121500: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x121500u;
    {
        const bool branch_taken_0x121500 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x121504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121500u;
        // 0x121504: 0x3c038000  lui         $v1, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121500) {
            ctx->pc = 0x121518u;
            goto label_121518;
        }
    }
    ctx->pc = 0x121508u;
    // 0x121508: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x121508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x12150c: 0x1483000b  bne         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x12150Cu;
    {
        const bool branch_taken_0x12150c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x12150c) {
            ctx->pc = 0x12153Cu;
            goto label_12153c;
        }
    }
    ctx->pc = 0x121514u;
    // 0x121514: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x121514u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
label_121518:
    // 0x121518: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x121518u;
    {
        const bool branch_taken_0x121518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x121518) {
            ctx->pc = 0x12153Cu;
            goto label_12153c;
        }
    }
    ctx->pc = 0x121520u;
    // 0x121520: 0xc04fccc  jal         func_13F330
    ctx->pc = 0x121520u;
    SET_GPR_U32(ctx, 31, 0x121528u);
    ctx->pc = 0x13F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F330u, 0x121520u, 0x121528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121528u;
label_121528:
    // 0x121528: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x121528u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x12152c: 0xc0500ac  jal         func_1402B0
    ctx->pc = 0x12152Cu;
    SET_GPR_U32(ctx, 31, 0x121534u);
    ctx->pc = 0x121530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12152Cu;
    // 0x121530: 0x24841300  addiu       $a0, $a0, 0x1300 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1402B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1402B0u, 0x12152Cu, 0x121534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121534u;
label_121534:
    // 0x121534: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x121534u;
    {
        const bool branch_taken_0x121534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121534u;
        // 0x121538: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121534) {
            ctx->pc = 0x121564u;
            goto label_121564;
        }
    }
    ctx->pc = 0x12153Cu;
label_12153c:
    // 0x12153c: 0xc06cf58  jal         func_1B3D60
    ctx->pc = 0x12153Cu;
    SET_GPR_U32(ctx, 31, 0x121544u);
    ctx->pc = 0x1B3D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3D60u, 0x12153Cu, 0x121544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121544u;
label_121544:
    // 0x121544: 0xc06cfa8  jal         func_1B3EA0
    ctx->pc = 0x121544u;
    SET_GPR_U32(ctx, 31, 0x12154Cu);
    ctx->pc = 0x121548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121544u;
    // 0x121548: 0x2028024  and         $s0, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3EA0u, 0x121544u, 0x12154Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12154Cu;
label_12154c:
    // 0x12154c: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x12154cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x121550: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x121550u;
    {
        const bool branch_taken_0x121550 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x121554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121550u;
        // 0x121554: 0x3c040012  lui         $a0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121550) {
            ctx->pc = 0x121560u;
            goto label_121560;
        }
    }
    ctx->pc = 0x121558u;
    // 0x121558: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x121558u;
    SET_GPR_U32(ctx, 31, 0x121560u);
    ctx->pc = 0x12155Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121558u;
    // 0x12155c: 0x248413d0  addiu       $a0, $a0, 0x13D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x121558u, 0x121560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121560u;
label_121560:
    // 0x121560: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x121560u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_121564:
    // 0x121564: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x121564u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x121568: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x121568u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12156c: 0x3e00008  jr          $ra
    ctx->pc = 0x12156Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x121570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12156Cu;
        // 0x121570: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12156Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x121574u;
    // 0x121574: 0x0  nop
    ctx->pc = 0x121574u;
    // NOP
    // 0x121578: 0x0  nop
    ctx->pc = 0x121578u;
    // NOP
    // 0x12157c: 0x0  nop
    ctx->pc = 0x12157cu;
    // NOP
    ctx->pc = 0x121580u;
}
