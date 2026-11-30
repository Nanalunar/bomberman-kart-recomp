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

// Function: sub_001E5920
// Address: 0x1e5920 - 0x1e5a40
void sub_001E5920_0x1e5920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E5920_0x1e5920");
#endif

    switch (ctx->pc) {
        case 0x1e5930u: goto label_1e5930;
        case 0x1e5938u: goto label_1e5938;
        case 0x1e594cu: goto label_1e594c;
        case 0x1e5960u: goto label_1e5960;
        case 0x1e5988u: goto label_1e5988;
        case 0x1e5990u: goto label_1e5990;
        case 0x1e59acu: goto label_1e59ac;
        case 0x1e59c4u: goto label_1e59c4;
        case 0x1e59e4u: goto label_1e59e4;
        case 0x1e59fcu: goto label_1e59fc;
        case 0x1e5a14u: goto label_1e5a14;
        default: break;
    }

    ctx->pc = 0x1e5920u;

    // 0x1e5920: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e5920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e5924: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e5924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e5928: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e5928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e592c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1e592cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e5930:
    // 0x1e5930: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x1E5930u;
    SET_GPR_U32(ctx, 31, 0x1E5938u);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x1E5930u, 0x1E5938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5938u;
label_1e5938:
    // 0x1e5938: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x1e5938u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e593c: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E593Cu;
    {
        const bool branch_taken_0x1e593c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E593Cu;
        // 0x1e5940: 0x26050010  addiu       $a1, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e593c) {
            ctx->pc = 0x1E5954u;
            goto label_1e5954;
        }
    }
    ctx->pc = 0x1E5944u;
    // 0x1e5944: 0xc051b70  jal         func_146DC0
    ctx->pc = 0x1E5944u;
    SET_GPR_U32(ctx, 31, 0x1E594Cu);
    ctx->pc = 0x1E5948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5944u;
    // 0x1e5948: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DC0u, 0x1E5944u, 0x1E594Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E594Cu;
label_1e594c:
    // 0x1e594c: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x1E594Cu;
    {
        const bool branch_taken_0x1e594c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e594c) {
            ctx->pc = 0x1E5A14u;
            goto label_1e5a14;
        }
    }
    ctx->pc = 0x1E5954u;
label_1e5954:
    // 0x1e5954: 0x0  nop
    ctx->pc = 0x1e5954u;
    // NOP
    // 0x1e5958: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1E5958u;
    SET_GPR_U32(ctx, 31, 0x1E5960u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1E5958u, 0x1E5960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5960u;
label_1e5960:
    // 0x1e5960: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1e5960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e5964: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E5964u;
    {
        const bool branch_taken_0x1e5964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E5968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5964u;
        // 0x1e5968: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5964) {
            ctx->pc = 0x1E5988u;
            goto label_1e5988;
        }
    }
    ctx->pc = 0x1E596Cu;
    // 0x1e596c: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E596Cu;
    {
        const bool branch_taken_0x1e596c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e596c) {
            ctx->pc = 0x1E5988u;
            goto label_1e5988;
        }
    }
    ctx->pc = 0x1E5974u;
    // 0x1e5974: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e5974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e5978: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E5978u;
    {
        const bool branch_taken_0x1e5978 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e5978) {
            ctx->pc = 0x1E5988u;
            goto label_1e5988;
        }
    }
    ctx->pc = 0x1E5980u;
    // 0x1e5980: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1E5980u;
    {
        const bool branch_taken_0x1e5980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5980) {
            ctx->pc = 0x1E5A04u;
            goto label_1e5a04;
        }
    }
    ctx->pc = 0x1E5988u;
label_1e5988:
    // 0x1e5988: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1E5988u;
    SET_GPR_U32(ctx, 31, 0x1E5990u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1E5988u, 0x1E5990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5990u;
label_1e5990:
    // 0x1e5990: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e5990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e5994: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1E5994u;
    {
        const bool branch_taken_0x1e5994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1E5998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5994u;
        // 0x1e5998: 0x2a01000c  slti        $at, $s0, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5994) {
            ctx->pc = 0x1E59CCu;
            goto label_1e59cc;
        }
    }
    ctx->pc = 0x1E599Cu;
    // 0x1e599c: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E599Cu;
    {
        const bool branch_taken_0x1e599c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E59A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E599Cu;
        // 0x1e59a0: 0x26050020  addiu       $a1, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e599c) {
            ctx->pc = 0x1E59B4u;
            goto label_1e59b4;
        }
    }
    ctx->pc = 0x1E59A4u;
    // 0x1e59a4: 0xc051b70  jal         func_146DC0
    ctx->pc = 0x1E59A4u;
    SET_GPR_U32(ctx, 31, 0x1E59ACu);
    ctx->pc = 0x1E59A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E59A4u;
    // 0x1e59a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DC0u, 0x1E59A4u, 0x1E59ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E59ACu;
label_1e59ac:
    // 0x1e59ac: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1E59ACu;
    {
        const bool branch_taken_0x1e59ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e59ac) {
            ctx->pc = 0x1E5A14u;
            goto label_1e5a14;
        }
    }
    ctx->pc = 0x1E59B4u;
label_1e59b4:
    // 0x1e59b4: 0x0  nop
    ctx->pc = 0x1e59b4u;
    // NOP
    // 0x1e59b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e59b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e59bc: 0xc051b70  jal         func_146DC0
    ctx->pc = 0x1E59BCu;
    SET_GPR_U32(ctx, 31, 0x1E59C4u);
    ctx->pc = 0x1E59C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E59BCu;
    // 0x1e59c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DC0u, 0x1E59BCu, 0x1E59C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E59C4u;
label_1e59c4:
    // 0x1e59c4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1E59C4u;
    {
        const bool branch_taken_0x1e59c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e59c4) {
            ctx->pc = 0x1E5A14u;
            goto label_1e5a14;
        }
    }
    ctx->pc = 0x1E59CCu;
label_1e59cc:
    // 0x1e59cc: 0x0  nop
    ctx->pc = 0x1e59ccu;
    // NOP
    // 0x1e59d0: 0x2a010006  slti        $at, $s0, 0x6
    ctx->pc = 0x1e59d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1e59d4: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E59D4u;
    {
        const bool branch_taken_0x1e59d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E59D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E59D4u;
        // 0x1e59d8: 0x26050020  addiu       $a1, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e59d4) {
            ctx->pc = 0x1E59ECu;
            goto label_1e59ec;
        }
    }
    ctx->pc = 0x1E59DCu;
    // 0x1e59dc: 0xc051b70  jal         func_146DC0
    ctx->pc = 0x1E59DCu;
    SET_GPR_U32(ctx, 31, 0x1E59E4u);
    ctx->pc = 0x1E59E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E59DCu;
    // 0x1e59e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DC0u, 0x1E59DCu, 0x1E59E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E59E4u;
label_1e59e4:
    // 0x1e59e4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1E59E4u;
    {
        const bool branch_taken_0x1e59e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e59e4) {
            ctx->pc = 0x1E5A14u;
            goto label_1e5a14;
        }
    }
    ctx->pc = 0x1E59ECu;
label_1e59ec:
    // 0x1e59ec: 0x0  nop
    ctx->pc = 0x1e59ecu;
    // NOP
    // 0x1e59f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e59f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e59f4: 0xc051b70  jal         func_146DC0
    ctx->pc = 0x1E59F4u;
    SET_GPR_U32(ctx, 31, 0x1E59FCu);
    ctx->pc = 0x1E59F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E59F4u;
    // 0x1e59f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DC0u, 0x1E59F4u, 0x1E59FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E59FCu;
label_1e59fc:
    // 0x1e59fc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E59FCu;
    {
        const bool branch_taken_0x1e59fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e59fc) {
            ctx->pc = 0x1E5A14u;
            goto label_1e5a14;
        }
    }
    ctx->pc = 0x1E5A04u;
label_1e5a04:
    // 0x1e5a04: 0x0  nop
    ctx->pc = 0x1e5a04u;
    // NOP
    // 0x1e5a08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e5a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5a0c: 0xc051b70  jal         func_146DC0
    ctx->pc = 0x1E5A0Cu;
    SET_GPR_U32(ctx, 31, 0x1E5A14u);
    ctx->pc = 0x1E5A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5A0Cu;
    // 0x1e5a10: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DC0u, 0x1E5A0Cu, 0x1E5A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5A14u;
label_1e5a14:
    // 0x1e5a14: 0x0  nop
    ctx->pc = 0x1e5a14u;
    // NOP
    // 0x1e5a18: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1e5a18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1e5a1c: 0x2a03000c  slti        $v1, $s0, 0xC
    ctx->pc = 0x1e5a1cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1e5a20: 0x1460ffc3  bnez        $v1, . + 4 + (-0x3D << 2)
    ctx->pc = 0x1E5A20u;
    {
        const bool branch_taken_0x1e5a20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e5a20) {
            ctx->pc = 0x1E5930u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5930;
        }
    }
    ctx->pc = 0x1E5A28u;
    // 0x1e5a28: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e5a28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e5a2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e5a2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e5a30: 0x3e00008  jr          $ra
    ctx->pc = 0x1E5A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E5A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5A30u;
        // 0x1e5a34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E5A30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E5A38u;
    // 0x1e5a38: 0x0  nop
    ctx->pc = 0x1e5a38u;
    // NOP
    // 0x1e5a3c: 0x0  nop
    ctx->pc = 0x1e5a3cu;
    // NOP
    ctx->pc = 0x1e5a40u;
}
