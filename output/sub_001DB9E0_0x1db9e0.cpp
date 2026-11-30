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

// Function: sub_001DB9E0
// Address: 0x1db9e0 - 0x1dba60
void sub_001DB9E0_0x1db9e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DB9E0_0x1db9e0");
#endif

    switch (ctx->pc) {
        case 0x1db9f8u: goto label_1db9f8;
        case 0x1dba04u: goto label_1dba04;
        case 0x1dba10u: goto label_1dba10;
        case 0x1dba1cu: goto label_1dba1c;
        case 0x1dba28u: goto label_1dba28;
        case 0x1dba34u: goto label_1dba34;
        case 0x1dba44u: goto label_1dba44;
        default: break;
    }

    ctx->pc = 0x1db9e0u;

    // 0x1db9e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1db9e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1db9e4: 0x24044000  addiu       $a0, $zero, 0x4000
    ctx->pc = 0x1db9e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1db9e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1db9e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1db9ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1db9ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1db9f0: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1DB9F0u;
    SET_GPR_U32(ctx, 31, 0x1DB9F8u);
    ctx->pc = 0x1DB9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB9F0u;
    // 0x1db9f4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1DB9F0u, 0x1DB9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB9F8u;
label_1db9f8:
    // 0x1db9f8: 0xae0202ec  sw          $v0, 0x2EC($s0)
    ctx->pc = 0x1db9f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 748), GPR_U32(ctx, 2));
    // 0x1db9fc: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1DB9FCu;
    SET_GPR_U32(ctx, 31, 0x1DBA04u);
    ctx->pc = 0x1DBA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB9FCu;
    // 0x1dba00: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1DB9FCu, 0x1DBA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBA04u;
label_1dba04:
    // 0x1dba04: 0xae0202f0  sw          $v0, 0x2F0($s0)
    ctx->pc = 0x1dba04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 752), GPR_U32(ctx, 2));
    // 0x1dba08: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1DBA08u;
    SET_GPR_U32(ctx, 31, 0x1DBA10u);
    ctx->pc = 0x1DBA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBA08u;
    // 0x1dba0c: 0x24041000  addiu       $a0, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1DBA08u, 0x1DBA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBA10u;
label_1dba10:
    // 0x1dba10: 0xae0202f4  sw          $v0, 0x2F4($s0)
    ctx->pc = 0x1dba10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 756), GPR_U32(ctx, 2));
    // 0x1dba14: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1DBA14u;
    SET_GPR_U32(ctx, 31, 0x1DBA1Cu);
    ctx->pc = 0x1DBA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBA14u;
    // 0x1dba18: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1DBA14u, 0x1DBA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBA1Cu;
label_1dba1c:
    // 0x1dba1c: 0xae0202f8  sw          $v0, 0x2F8($s0)
    ctx->pc = 0x1dba1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 760), GPR_U32(ctx, 2));
    // 0x1dba20: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1DBA20u;
    SET_GPR_U32(ctx, 31, 0x1DBA28u);
    ctx->pc = 0x1DBA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBA20u;
    // 0x1dba24: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1DBA20u, 0x1DBA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBA28u;
label_1dba28:
    // 0x1dba28: 0xae0202fc  sw          $v0, 0x2FC($s0)
    ctx->pc = 0x1dba28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 764), GPR_U32(ctx, 2));
    // 0x1dba2c: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1DBA2Cu;
    SET_GPR_U32(ctx, 31, 0x1DBA34u);
    ctx->pc = 0x1DBA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBA2Cu;
    // 0x1dba30: 0x24041000  addiu       $a0, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1DBA2Cu, 0x1DBA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBA34u;
label_1dba34:
    // 0x1dba34: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1dba34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1dba38: 0xae020300  sw          $v0, 0x300($s0)
    ctx->pc = 0x1dba38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 768), GPR_U32(ctx, 2));
    // 0x1dba3c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1DBA3Cu;
    SET_GPR_U32(ctx, 31, 0x1DBA44u);
    ctx->pc = 0x1DBA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBA3Cu;
    // 0x1dba40: 0x2484ba60  addiu       $a0, $a0, -0x45A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1DBA3Cu, 0x1DBA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBA44u;
label_1dba44:
    // 0x1dba44: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1dba44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dba48: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1dba48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dba4c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dba4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dba50: 0x3e00008  jr          $ra
    ctx->pc = 0x1DBA50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DBA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBA50u;
        // 0x1dba54: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DBA50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DBA58u;
    // 0x1dba58: 0x0  nop
    ctx->pc = 0x1dba58u;
    // NOP
    // 0x1dba5c: 0x0  nop
    ctx->pc = 0x1dba5cu;
    // NOP
    ctx->pc = 0x1dba60u;
}
