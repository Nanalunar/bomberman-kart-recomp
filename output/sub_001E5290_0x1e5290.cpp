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

// Function: sub_001E5290
// Address: 0x1e5290 - 0x1e5340
void sub_001E5290_0x1e5290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E5290_0x1e5290");
#endif

    switch (ctx->pc) {
        case 0x1e52b4u: goto label_1e52b4;
        case 0x1e52d4u: goto label_1e52d4;
        case 0x1e52e4u: goto label_1e52e4;
        case 0x1e52ecu: goto label_1e52ec;
        default: break;
    }

    ctx->pc = 0x1e5290u;

    // 0x1e5290: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1e5290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1e5294: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1e5294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1e5298: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e5298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e529c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e529cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e52a0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1e52a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e52a4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e52a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e52a8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1e52a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e52ac: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1E52ACu;
    SET_GPR_U32(ctx, 31, 0x1E52B4u);
    ctx->pc = 0x1E52B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E52ACu;
    // 0x1e52b0: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1E52ACu, 0x1E52B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E52B4u;
label_1e52b4:
    // 0x1e52b4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1e52b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e52b8: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1E52B8u;
    {
        const bool branch_taken_0x1e52b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e52b8) {
            ctx->pc = 0x1E52ECu;
            goto label_1e52ec;
        }
    }
    ctx->pc = 0x1E52C0u;
    // 0x1e52c0: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1e52c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1e52c4: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E52C4u;
    {
        const bool branch_taken_0x1e52c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e52c4) {
            ctx->pc = 0x1E52D4u;
            goto label_1e52d4;
        }
    }
    ctx->pc = 0x1E52CCu;
    // 0x1e52cc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1E52CCu;
    {
        const bool branch_taken_0x1e52cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E52D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E52CCu;
        // 0x1e52d0: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e52cc) {
            ctx->pc = 0x1E5320u;
            goto label_1e5320;
        }
    }
    ctx->pc = 0x1E52D4u;
label_1e52d4:
    // 0x1e52d4: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x1e52d4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x1e52d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e52d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e52dc: 0xc07a1c8  jal         func_1E8720
    ctx->pc = 0x1E52DCu;
    SET_GPR_U32(ctx, 31, 0x1E52E4u);
    ctx->pc = 0x1E52E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E52DCu;
    // 0x1e52e0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8720u, 0x1E52DCu, 0x1E52E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E52E4u;
label_1e52e4:
    // 0x1e52e4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1E52E4u;
    {
        const bool branch_taken_0x1e52e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e52e4) {
            ctx->pc = 0x1E531Cu;
            goto label_1e531c;
        }
    }
    ctx->pc = 0x1E52ECu;
label_1e52ec:
    // 0x1e52ec: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1e52ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1e52f0: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1e52f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x1e52f4: 0x24421ee8  addiu       $v0, $v0, 0x1EE8
    ctx->pc = 0x1e52f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7912));
    // 0x1e52f8: 0x24631f48  addiu       $v1, $v1, 0x1F48
    ctx->pc = 0x1e52f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8008));
    // 0x1e52fc: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1e52fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x1e5300: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e5300u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e5304: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1e5304u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1e5308: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x1e5308u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x1e530c: 0x24421f18  addiu       $v0, $v0, 0x1F18
    ctx->pc = 0x1e530cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7960));
    // 0x1e5310: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1e5310u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1e5314: 0x8c221ee0  lw          $v0, 0x1EE0($at)
    ctx->pc = 0x1e5314u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2C1EE0u));
    // 0x1e5318: 0x0  nop
    ctx->pc = 0x1e5318u;
    // NOP
label_1e531c:
    // 0x1e531c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1e531cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1e5320:
    // 0x1e5320: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e5320u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e5324: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e5324u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e5328: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e5328u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e532c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E532Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E5330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E532Cu;
        // 0x1e5330: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E532Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E5334u;
    // 0x1e5334: 0x0  nop
    ctx->pc = 0x1e5334u;
    // NOP
    // 0x1e5338: 0x0  nop
    ctx->pc = 0x1e5338u;
    // NOP
    // 0x1e533c: 0x0  nop
    ctx->pc = 0x1e533cu;
    // NOP
    ctx->pc = 0x1e5340u;
}
