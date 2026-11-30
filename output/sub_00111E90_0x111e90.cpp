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

// Function: sub_00111E90
// Address: 0x111e90 - 0x111f60
void sub_00111E90_0x111e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00111E90_0x111e90");
#endif

    switch (ctx->pc) {
        case 0x111ef0u: goto label_111ef0;
        case 0x111f28u: goto label_111f28;
        default: break;
    }

    ctx->pc = 0x111e90u;

    // 0x111e90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x111e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x111e94: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x111e94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111e98: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x111e98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x111e9c: 0x10a0002c  beqz        $a1, . + 4 + (0x2C << 2)
    ctx->pc = 0x111E9Cu;
    {
        const bool branch_taken_0x111e9c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x111EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111E9Cu;
        // 0x111ea0: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111e9c) {
            ctx->pc = 0x111F50u;
            goto label_111f50;
        }
    }
    ctx->pc = 0x111EA4u;
    // 0x111ea4: 0x24b0ffc0  addiu       $s0, $a1, -0x40
    ctx->pc = 0x111ea4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967232));
    // 0x111ea8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x111ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x111eac: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x111eacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x111eb0: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x111EB0u;
    {
        const bool branch_taken_0x111eb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x111eb0) {
            ctx->pc = 0x111EB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x111EB0u;
            // 0x111eb4: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x111EF0u;
            goto label_111ef0;
        }
    }
    ctx->pc = 0x111EB8u;
    // 0x111eb8: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x111eb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111ebc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x111ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x111ec0: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x111ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x111ec4: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x111ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x111ec8: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x111ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x111ecc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x111eccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x111ed0: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x111ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x111ed4: 0x10a0001d  beqz        $a1, . + 4 + (0x1D << 2)
    ctx->pc = 0x111ED4u;
    {
        const bool branch_taken_0x111ed4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x111ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111ED4u;
        // 0x111ed8: 0xae050004  sw          $a1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111ed4) {
            ctx->pc = 0x111F4Cu;
            goto label_111f4c;
        }
    }
    ctx->pc = 0x111EDCu;
    // 0x111edc: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x111edcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x111ee0: 0x5440001a  bnel        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x111EE0u;
    {
        const bool branch_taken_0x111ee0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x111ee0) {
            ctx->pc = 0x111EE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x111EE0u;
            // 0x111ee4: 0xacb00000  sw          $s0, 0x0($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x111F4Cu;
            goto label_111f4c;
        }
    }
    ctx->pc = 0x111EE8u;
    // 0x111ee8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x111EE8u;
    {
        const bool branch_taken_0x111ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x111EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111EE8u;
        // 0x111eec: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111ee8) {
            ctx->pc = 0x111F20u;
            goto label_111f20;
        }
    }
    ctx->pc = 0x111EF0u;
label_111ef0:
    // 0x111ef0: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x111ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x111ef4: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x111ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x111ef8: 0xac90000c  sw          $s0, 0xC($a0)
    ctx->pc = 0x111ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 16));
    // 0x111efc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x111efcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x111f00: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x111F00u;
    {
        const bool branch_taken_0x111f00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x111f00) {
            ctx->pc = 0x111F04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x111F00u;
            // 0x111f04: 0xac500008  sw          $s0, 0x8($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x111F08u;
            goto label_111f08;
        }
    }
    ctx->pc = 0x111F08u;
label_111f08:
    // 0x111f08: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x111f08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x111f0c: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x111F0Cu;
    {
        const bool branch_taken_0x111f0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x111F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111F0Cu;
        // 0x111f10: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111f0c) {
            ctx->pc = 0x111F4Cu;
            goto label_111f4c;
        }
    }
    ctx->pc = 0x111F14u;
    // 0x111f14: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x111f14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x111f18: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x111F18u;
    {
        const bool branch_taken_0x111f18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x111f18) {
            ctx->pc = 0x111F1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x111F18u;
            // 0x111f1c: 0xac900000  sw          $s0, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x111F4Cu;
            goto label_111f4c;
        }
    }
    ctx->pc = 0x111F20u;
label_111f20:
    // 0x111f20: 0xc044802  jal         func_112008
    ctx->pc = 0x111F20u;
    SET_GPR_U32(ctx, 31, 0x111F28u);
    ctx->pc = 0x112008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112008u, 0x111F20u, 0x111F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111F28u;
label_111f28:
    // 0x111f28: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x111f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x111f2c: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x111f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x111f30: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x111f30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x111f34: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x111f34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x111f38: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x111f38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x111f3c: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x111f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x111f40: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x111F40u;
    {
        const bool branch_taken_0x111f40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x111F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111F40u;
        // 0x111f44: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111f40) {
            ctx->pc = 0x111F4Cu;
            goto label_111f4c;
        }
    }
    ctx->pc = 0x111F48u;
    // 0x111f48: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x111f48u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_111f4c:
    // 0x111f4c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x111f4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_111f50:
    // 0x111f50: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x111f50u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x111f54: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x111f54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x111f58: 0x3e00008  jr          $ra
    ctx->pc = 0x111F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x111F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111F58u;
        // 0x111f5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x111F60u;
}
