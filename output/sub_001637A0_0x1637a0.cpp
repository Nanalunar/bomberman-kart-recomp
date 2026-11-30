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

// Function: sub_001637A0
// Address: 0x1637a0 - 0x163870
void sub_001637A0_0x1637a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001637A0_0x1637a0");
#endif

    switch (ctx->pc) {
        case 0x1637d0u: goto label_1637d0;
        case 0x163814u: goto label_163814;
        case 0x16381cu: goto label_16381c;
        case 0x163824u: goto label_163824;
        case 0x163844u: goto label_163844;
        case 0x163858u: goto label_163858;
        default: break;
    }

    ctx->pc = 0x1637a0u;

    // 0x1637a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1637a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1637a4: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x1637a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1637a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1637a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1637ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1637acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1637b0: 0x8f8291ac  lw          $v0, -0x6E54($gp)
    ctx->pc = 0x1637b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939052)));
    // 0x1637b4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1637B4u;
    {
        const bool branch_taken_0x1637b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1637B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1637B4u;
        // 0x1637b8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1637b4) {
            ctx->pc = 0x1637C8u;
            goto label_1637c8;
        }
    }
    ctx->pc = 0x1637BCu;
    // 0x1637bc: 0x8f829198  lw          $v0, -0x6E68($gp)
    ctx->pc = 0x1637bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939032)));
    // 0x1637c0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1637C0u;
    {
        const bool branch_taken_0x1637c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1637C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1637C0u;
        // 0x1637c4: 0x3c01002c  lui         $at, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1637c0) {
            ctx->pc = 0x1637D0u;
            goto label_1637d0;
        }
    }
    ctx->pc = 0x1637C8u;
label_1637c8:
    // 0x1637c8: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x1637C8u;
    {
        const bool branch_taken_0x1637c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1637CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1637C8u;
        // 0x1637cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1637c8) {
            ctx->pc = 0x16385Cu;
            goto label_16385c;
        }
    }
    ctx->pc = 0x1637D0u;
label_1637d0:
    // 0x1637d0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1637d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1637d4: 0xac20b880  sw          $zero, -0x4780($at)
    ctx->pc = 0x1637d4u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294948992), GPR_U32(ctx, 0));
    // 0x1637d8: 0x3c08002c  lui         $t0, 0x2C
    ctx->pc = 0x1637d8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)44 << 16));
    // 0x1637dc: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1637dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1637e0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1637e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1637e4: 0xac24b884  sw          $a0, -0x477C($at)
    ctx->pc = 0x1637e4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2BB884u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2BB884u, _value); } while (0);
    // 0x1637e8: 0x2508b850  addiu       $t0, $t0, -0x47B0
    ctx->pc = 0x1637e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294948944));
    // 0x1637ec: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1637ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1637f0: 0xac23b888  sw          $v1, -0x4778($at)
    ctx->pc = 0x1637f0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x2BB888u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2BB888u, _value); } while (0);
    // 0x1637f4: 0xa0800004  sb          $zero, 0x4($a0)
    ctx->pc = 0x1637f4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x1637f8: 0xa0800005  sb          $zero, 0x5($a0)
    ctx->pc = 0x1637f8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x1637fc: 0xa0800006  sb          $zero, 0x6($a0)
    ctx->pc = 0x1637fcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x163800: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x163800u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x163804: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x163804u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x163808: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x163808u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x16380c: 0xc0577e4  jal         func_15DF90
    ctx->pc = 0x16380Cu;
    SET_GPR_U32(ctx, 31, 0x163814u);
    ctx->pc = 0x163810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16380Cu;
    // 0x163810: 0x24640018  addiu       $a0, $v1, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DF90u, 0x16380Cu, 0x163814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163814u;
label_163814:
    // 0x163814: 0xc058dc0  jal         func_163700
    ctx->pc = 0x163814u;
    SET_GPR_U32(ctx, 31, 0x16381Cu);
    ctx->pc = 0x163700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163700u, 0x163814u, 0x16381Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16381Cu;
label_16381c:
    // 0x16381c: 0xc058c84  jal         func_163210
    ctx->pc = 0x16381Cu;
    SET_GPR_U32(ctx, 31, 0x163824u);
    ctx->pc = 0x163820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16381Cu;
    // 0x163820: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163210u, 0x16381Cu, 0x163824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163824u;
label_163824:
    // 0x163824: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x163824u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x163828: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x163828u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x16382c: 0x3c070016  lui         $a3, 0x16
    ctx->pc = 0x16382cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)22 << 16));
    // 0x163830: 0x2484b850  addiu       $a0, $a0, -0x47B0
    ctx->pc = 0x163830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948944));
    // 0x163834: 0x24a5b810  addiu       $a1, $a1, -0x47F0
    ctx->pc = 0x163834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948880));
    // 0x163838: 0x2406c000  addiu       $a2, $zero, -0x4000
    ctx->pc = 0x163838u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950912));
    // 0x16383c: 0xc057904  jal         func_15E410
    ctx->pc = 0x16383Cu;
    SET_GPR_U32(ctx, 31, 0x163844u);
    ctx->pc = 0x163840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16383Cu;
    // 0x163840: 0x24e73030  addiu       $a3, $a3, 0x3030 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E410u, 0x16383Cu, 0x163844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163844u;
label_163844:
    // 0x163844: 0x8f8491b0  lw          $a0, -0x6E50($gp)
    ctx->pc = 0x163844u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939056)));
    // 0x163848: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x163848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16384c: 0xaf8291ac  sw          $v0, -0x6E54($gp)
    ctx->pc = 0x16384cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939052), GPR_U32(ctx, 2));
    // 0x163850: 0xc0406b0  jal         func_101AC0
    ctx->pc = 0x163850u;
    SET_GPR_U32(ctx, 31, 0x163858u);
    ctx->pc = 0x163854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163850u;
    // 0x163854: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101AC0u, 0x163850u, 0x163858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163858u;
label_163858:
    // 0x163858: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x163858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16385c:
    // 0x16385c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16385cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x163860: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x163860u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163864: 0x3e00008  jr          $ra
    ctx->pc = 0x163864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x163868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163864u;
        // 0x163868: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16386Cu;
    // 0x16386c: 0x0  nop
    ctx->pc = 0x16386cu;
    // NOP
    ctx->pc = 0x163870u;
}
