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

// Function: sub_0017DB10
// Address: 0x17db10 - 0x17dbc0
void sub_0017DB10_0x17db10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017DB10_0x17db10");
#endif

    switch (ctx->pc) {
        case 0x17db34u: goto label_17db34;
        case 0x17db40u: goto label_17db40;
        case 0x17db78u: goto label_17db78;
        default: break;
    }

    ctx->pc = 0x17db10u;

    // 0x17db10: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x17db10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x17db14: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x17db14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x17db18: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x17db18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x17db1c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x17db1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x17db20: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x17db20u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17db24: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x17db24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x17db28: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x17db28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x17db2c: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x17DB2Cu;
    SET_GPR_U32(ctx, 31, 0x17DB34u);
    ctx->pc = 0x17DB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DB2Cu;
    // 0x17db30: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x17DB2Cu, 0x17DB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DB34u;
label_17db34:
    // 0x17db34: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x17db34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17db38: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x17DB38u;
    {
        const bool branch_taken_0x17db38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17DB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DB38u;
        // 0x17db3c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17db38) {
            ctx->pc = 0x17DB90u;
            goto label_17db90;
        }
    }
    ctx->pc = 0x17DB40u;
label_17db40:
    // 0x17db40: 0x92020007  lbu         $v0, 0x7($s0)
    ctx->pc = 0x17db40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x17db44: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x17DB44u;
    {
        const bool branch_taken_0x17db44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17db44) {
            ctx->pc = 0x17DB7Cu;
            goto label_17db7c;
        }
    }
    ctx->pc = 0x17DB4Cu;
    // 0x17db4c: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x17db4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x17db50: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x17db50u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17db54: 0xffaa0008  sd          $t2, 0x8($sp)
    ctx->pc = 0x17db54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 10));
    // 0x17db58: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x17db58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17db5c: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x17db5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x17db60: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x17db60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17db64: 0x26070020  addiu       $a3, $s0, 0x20
    ctx->pc = 0x17db64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x17db68: 0x26080004  addiu       $t0, $s0, 0x4
    ctx->pc = 0x17db68u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x17db6c: 0x26090008  addiu       $t1, $s0, 0x8
    ctx->pc = 0x17db6cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x17db70: 0xc056a24  jal         func_15A890
    ctx->pc = 0x17DB70u;
    SET_GPR_U32(ctx, 31, 0x17DB78u);
    ctx->pc = 0x17DB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DB70u;
    // 0x17db74: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x17DB70u, 0x17DB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DB78u;
label_17db78:
    // 0x17db78: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x17db78u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_17db7c:
    // 0x17db7c: 0x0  nop
    ctx->pc = 0x17db7cu;
    // NOP
    // 0x17db80: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x17db80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x17db84: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x17db84u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x17db88: 0x26100040  addiu       $s0, $s0, 0x40
    ctx->pc = 0x17db88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x17db8c: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x17db8cu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_17db90:
    // 0x17db90: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x17db90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x17db94: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x17db94u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x17db98: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x17db98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x17db9c: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x17DB9Cu;
    {
        const bool branch_taken_0x17db9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x17DBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DB9Cu;
        // 0x17dba0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17db9c) {
            ctx->pc = 0x17DB40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17db40;
        }
    }
    ctx->pc = 0x17DBA4u;
    // 0x17dba4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x17dba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x17dba8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x17dba8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x17dbac: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x17dbacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17dbb0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x17dbb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17dbb4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x17dbb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17dbb8: 0x3e00008  jr          $ra
    ctx->pc = 0x17DBB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17DBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DBB8u;
        // 0x17dbbc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17DBB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17DBC0u;
}
