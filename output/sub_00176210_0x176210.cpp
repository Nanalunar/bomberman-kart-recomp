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

// Function: sub_00176210
// Address: 0x176210 - 0x1762d0
void sub_00176210_0x176210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00176210_0x176210");
#endif

    switch (ctx->pc) {
        case 0x17623cu: goto label_17623c;
        case 0x176244u: goto label_176244;
        case 0x176270u: goto label_176270;
        case 0x176280u: goto label_176280;
        case 0x17628cu: goto label_17628c;
        default: break;
    }

    ctx->pc = 0x176210u;

    // 0x176210: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x176210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x176214: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x176214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x176218: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x176218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x17621c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17621cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x176220: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x176220u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176224: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x176224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x176228: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x176228u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17622c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17622cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x176230: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x176230u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176234: 0x3c10002c  lui         $s0, 0x2C
    ctx->pc = 0x176234u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)44 << 16));
    // 0x176238: 0x2610f9b0  addiu       $s0, $s0, -0x650
    ctx->pc = 0x176238u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965680));
label_17623c:
    // 0x17623c: 0xc0599dc  jal         func_166770
    ctx->pc = 0x17623Cu;
    SET_GPR_U32(ctx, 31, 0x176244u);
    ctx->pc = 0x176240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17623Cu;
    // 0x176240: 0x3c04003d  lui         $a0, 0x3D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x17623Cu, 0x176244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176244u;
label_176244:
    // 0x176244: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x176244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x176248: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x176248u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17624c: 0x2131021  addu        $v0, $s0, $s3
    ctx->pc = 0x17624cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x176250: 0x26520050  addiu       $s2, $s2, 0x50
    ctx->pc = 0x176250u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 80));
    // 0x176254: 0xac430024  sw          $v1, 0x24($v0)
    ctx->pc = 0x176254u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 3));
    // 0x176258: 0x2a220008  slti        $v0, $s1, 0x8
    ctx->pc = 0x176258u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x17625c: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x17625Cu;
    {
        const bool branch_taken_0x17625c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x176260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17625Cu;
        // 0x176260: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17625c) {
            ctx->pc = 0x17623Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17623c;
        }
    }
    ctx->pc = 0x176264u;
    // 0x176264: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x176264u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176268: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x176268u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17626c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x17626cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_176270:
    // 0x176270: 0x27828204  addiu       $v0, $gp, -0x7DFC
    ctx->pc = 0x176270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935044));
    // 0x176274: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x176274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x176278: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x176278u;
    SET_GPR_U32(ctx, 31, 0x176280u);
    ctx->pc = 0x17627Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176278u;
    // 0x17627c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x176278u, 0x176280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176280u;
label_176280:
    // 0x176280: 0x2122021  addu        $a0, $s0, $s2
    ctx->pc = 0x176280u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x176284: 0xc050a90  jal         func_142A40
    ctx->pc = 0x176284u;
    SET_GPR_U32(ctx, 31, 0x17628Cu);
    ctx->pc = 0x176288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176284u;
    // 0x176288: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142A40u, 0x176284u, 0x17628Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17628Cu;
label_17628c:
    // 0x17628c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x17628cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x176290: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x176290u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x176294: 0x1a60fff6  blez        $s3, . + 4 + (-0xA << 2)
    ctx->pc = 0x176294u;
    {
        const bool branch_taken_0x176294 = (GPR_S64(ctx, 19) <= 0);
        ctx->pc = 0x176298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176294u;
        // 0x176298: 0x26520024  addiu       $s2, $s2, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176294) {
            ctx->pc = 0x176270u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_176270;
        }
    }
    ctx->pc = 0x17629Cu;
    // 0x17629c: 0x26030024  addiu       $v1, $s0, 0x24
    ctx->pc = 0x17629cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x1762a0: 0xaf9091d4  sw          $s0, -0x6E2C($gp)
    ctx->pc = 0x1762a0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939092), GPR_U32(ctx, 16));
    // 0x1762a4: 0xaf8391d0  sw          $v1, -0x6E30($gp)
    ctx->pc = 0x1762a4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939088), GPR_U32(ctx, 3));
    // 0x1762a8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1762a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1762ac: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1762acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1762b0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1762b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1762b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1762b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1762b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1762b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1762bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1762BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1762C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1762BCu;
        // 0x1762c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1762BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1762C4u;
    // 0x1762c4: 0x0  nop
    ctx->pc = 0x1762c4u;
    // NOP
    // 0x1762c8: 0x0  nop
    ctx->pc = 0x1762c8u;
    // NOP
    // 0x1762cc: 0x0  nop
    ctx->pc = 0x1762ccu;
    // NOP
    ctx->pc = 0x1762d0u;
}
