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

// Function: sub_001514D0
// Address: 0x1514d0 - 0x1515b0
void sub_001514D0_0x1514d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001514D0_0x1514d0");
#endif

    switch (ctx->pc) {
        case 0x151500u: goto label_151500;
        case 0x151510u: goto label_151510;
        case 0x15154cu: goto label_15154c;
        case 0x15155cu: goto label_15155c;
        default: break;
    }

    ctx->pc = 0x1514d0u;

    // 0x1514d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1514d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1514d4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1514d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1514d8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1514d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1514dc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1514dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1514e0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1514e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1514e4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1514e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1514e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1514e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1514ec: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1514ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1514f0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1514f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1514f4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1514f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1514f8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1514F8u;
    {
        const bool branch_taken_0x1514f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1514FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1514F8u;
        // 0x1514fc: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1514f8) {
            ctx->pc = 0x15151Cu;
            goto label_15151c;
        }
    }
    ctx->pc = 0x151500u;
label_151500:
    // 0x151500: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x151500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x151504: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x151504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x151508: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x151508u;
    SET_GPR_U32(ctx, 31, 0x151510u);
    ctx->pc = 0x15150Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151508u;
    // 0x15150c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x151508u, 0x151510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151510u;
label_151510:
    // 0x151510: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x151510u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x151514: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x151514u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x151518: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x151518u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_15151c:
    // 0x15151c: 0x0  nop
    ctx->pc = 0x15151cu;
    // NOP
    // 0x151520: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x151520u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x151524: 0x1498c0  sll         $s3, $s4, 3
    ctx->pc = 0x151524u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x151528: 0x2442d300  addiu       $v0, $v0, -0x2D00
    ctx->pc = 0x151528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955776));
    // 0x15152c: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x15152cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x151530: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x151530u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x151534: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x151534u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x151538: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x151538u;
    {
        const bool branch_taken_0x151538 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x151538) {
            ctx->pc = 0x151500u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151500;
        }
    }
    ctx->pc = 0x151540u;
    // 0x151540: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x151540u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151544: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x151544u;
    {
        const bool branch_taken_0x151544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x151548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151544u;
        // 0x151548: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151544) {
            ctx->pc = 0x151568u;
            goto label_151568;
        }
    }
    ctx->pc = 0x15154Cu;
label_15154c:
    // 0x15154c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x15154cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x151550: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x151550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x151554: 0xc0599a4  jal         func_166690
    ctx->pc = 0x151554u;
    SET_GPR_U32(ctx, 31, 0x15155Cu);
    ctx->pc = 0x151558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151554u;
    // 0x151558: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x151554u, 0x15155Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15155Cu;
label_15155c:
    // 0x15155c: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x15155cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x151560: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x151560u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x151564: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x151564u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_151568:
    // 0x151568: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x151568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x15156c: 0x2442d2c0  addiu       $v0, $v0, -0x2D40
    ctx->pc = 0x15156cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955712));
    // 0x151570: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x151570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x151574: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x151574u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x151578: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x151578u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x15157c: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x15157Cu;
    {
        const bool branch_taken_0x15157c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x151580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15157Cu;
        // 0x151580: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15157c) {
            ctx->pc = 0x15154Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15154c;
        }
    }
    ctx->pc = 0x151584u;
    // 0x151584: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x151584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x151588: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x151588u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15158c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x15158cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x151590: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x151590u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x151594: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x151594u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x151598: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x151598u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15159c: 0x3e00008  jr          $ra
    ctx->pc = 0x15159Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1515A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15159Cu;
        // 0x1515a0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15159Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1515A4u;
    // 0x1515a4: 0x0  nop
    ctx->pc = 0x1515a4u;
    // NOP
    // 0x1515a8: 0x0  nop
    ctx->pc = 0x1515a8u;
    // NOP
    // 0x1515ac: 0x0  nop
    ctx->pc = 0x1515acu;
    // NOP
    ctx->pc = 0x1515b0u;
}
