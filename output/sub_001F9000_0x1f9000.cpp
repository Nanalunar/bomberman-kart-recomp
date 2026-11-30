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

// Function: sub_001F9000
// Address: 0x1f9000 - 0x1f9110
void sub_001F9000_0x1f9000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F9000_0x1f9000");
#endif

    switch (ctx->pc) {
        case 0x1f9010u: goto label_1f9010;
        case 0x1f9048u: goto label_1f9048;
        case 0x1f9050u: goto label_1f9050;
        case 0x1f9064u: goto label_1f9064;
        case 0x1f9078u: goto label_1f9078;
        case 0x1f90a0u: goto label_1f90a0;
        case 0x1f90f0u: goto label_1f90f0;
        case 0x1f90fcu: goto label_1f90fc;
        default: break;
    }

    ctx->pc = 0x1f9000u;

    // 0x1f9000: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f9000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f9004: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f9004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f9008: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1F9008u;
    SET_GPR_U32(ctx, 31, 0x1F9010u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1F9008u, 0x1F9010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9010u;
label_1f9010:
    // 0x1f9010: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1F9010u;
    {
        const bool branch_taken_0x1f9010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9010u;
        // 0x1f9014: 0x2403000f  addiu       $v1, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9010) {
            ctx->pc = 0x1F9048u;
            goto label_1f9048;
        }
    }
    ctx->pc = 0x1F9018u;
    // 0x1f9018: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1F9018u;
    {
        const bool branch_taken_0x1f9018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f9018) {
            ctx->pc = 0x1F9048u;
            goto label_1f9048;
        }
    }
    ctx->pc = 0x1F9020u;
    // 0x1f9020: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1f9020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f9024: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F9024u;
    {
        const bool branch_taken_0x1f9024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1F9028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9024u;
        // 0x1f9028: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9024) {
            ctx->pc = 0x1F9048u;
            goto label_1f9048;
        }
    }
    ctx->pc = 0x1F902Cu;
    // 0x1f902c: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F902Cu;
    {
        const bool branch_taken_0x1f902c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f902c) {
            ctx->pc = 0x1F9048u;
            goto label_1f9048;
        }
    }
    ctx->pc = 0x1F9034u;
    // 0x1f9034: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f9034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f9038: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F9038u;
    {
        const bool branch_taken_0x1f9038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f9038) {
            ctx->pc = 0x1F9048u;
            goto label_1f9048;
        }
    }
    ctx->pc = 0x1F9040u;
    // 0x1f9040: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1F9040u;
    {
        const bool branch_taken_0x1f9040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9040) {
            ctx->pc = 0x1F905Cu;
            goto label_1f905c;
        }
    }
    ctx->pc = 0x1F9048u;
label_1f9048:
    // 0x1f9048: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1F9048u;
    SET_GPR_U32(ctx, 31, 0x1F9050u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1F9048u, 0x1F9050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9050u;
label_1f9050:
    // 0x1f9050: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1f9050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f9054: 0x14430029  bne         $v0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x1F9054u;
    {
        const bool branch_taken_0x1f9054 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1f9054) {
            ctx->pc = 0x1F90FCu;
            goto label_1f90fc;
        }
    }
    ctx->pc = 0x1F905Cu;
label_1f905c:
    // 0x1f905c: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1F905Cu;
    SET_GPR_U32(ctx, 31, 0x1F9064u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1F905Cu, 0x1F9064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9064u;
label_1f9064:
    // 0x1f9064: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f9064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f9068: 0x14430024  bne         $v0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x1F9068u;
    {
        const bool branch_taken_0x1f9068 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1f9068) {
            ctx->pc = 0x1F90FCu;
            goto label_1f90fc;
        }
    }
    ctx->pc = 0x1F9070u;
    // 0x1f9070: 0xc074ec8  jal         func_1D3B20
    ctx->pc = 0x1F9070u;
    SET_GPR_U32(ctx, 31, 0x1F9078u);
    ctx->pc = 0x1D3B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3B20u, 0x1F9070u, 0x1F9078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9078u;
label_1f9078:
    // 0x1f9078: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1F9078u;
    {
        const bool branch_taken_0x1f9078 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F907Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9078u;
        // 0x1f907c: 0x3c040020  lui         $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9078) {
            ctx->pc = 0x1F90FCu;
            goto label_1f90fc;
        }
    }
    ctx->pc = 0x1F9080u;
    // 0x1f9080: 0x3c050020  lui         $a1, 0x20
    ctx->pc = 0x1f9080u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32 << 16));
    // 0x1f9084: 0x24848ff0  addiu       $a0, $a0, -0x7010
    ctx->pc = 0x1f9084u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938608));
    // 0x1f9088: 0x24a58cf0  addiu       $a1, $a1, -0x7310
    ctx->pc = 0x1f9088u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937840));
    // 0x1f908c: 0x240610fc  addiu       $a2, $zero, 0x10FC
    ctx->pc = 0x1f908cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4348));
    // 0x1f9090: 0x24070013  addiu       $a3, $zero, 0x13
    ctx->pc = 0x1f9090u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1f9094: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1f9094u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9098: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1F9098u;
    SET_GPR_U32(ctx, 31, 0x1F90A0u);
    ctx->pc = 0x1F909Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9098u;
    // 0x1f909c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1F9098u, 0x1F90A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F90A0u;
label_1f90a0:
    // 0x1f90a0: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1F90A0u;
    {
        const bool branch_taken_0x1f90a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f90a0) {
            ctx->pc = 0x1F90FCu;
            goto label_1f90fc;
        }
    }
    ctx->pc = 0x1F90A8u;
    // 0x1f90a8: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x1f90a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    // 0x1f90ac: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1f90acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1f90b0: 0xac401024  sw          $zero, 0x1024($v0)
    ctx->pc = 0x1f90b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4132), GPR_U32(ctx, 0));
    // 0x1f90b4: 0xac401028  sw          $zero, 0x1028($v0)
    ctx->pc = 0x1f90b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4136), GPR_U32(ctx, 0));
    // 0x1f90b8: 0x8c23d180  lw          $v1, -0x2E80($at)
    ctx->pc = 0x1f90b8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x26D180u));
    // 0x1f90bc: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1f90bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1f90c0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1f90c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1f90c4: 0x8c23d184  lw          $v1, -0x2E7C($at)
    ctx->pc = 0x1f90c4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x26D184u));
    // 0x1f90c8: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x1f90c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x1f90cc: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1f90ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1f90d0: 0x8c23d18c  lw          $v1, -0x2E74($at)
    ctx->pc = 0x1f90d0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x26D18Cu));
    // 0x1f90d4: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x1f90d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x1f90d8: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1f90d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1f90dc: 0x8c23d188  lw          $v1, -0x2E78($at)
    ctx->pc = 0x1f90dcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x26D188u));
    // 0x1f90e0: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x1f90e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
    // 0x1f90e4: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1f90e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1f90e8: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x1F90E8u;
    SET_GPR_U32(ctx, 31, 0x1F90F0u);
    ctx->pc = 0x1F90ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F90E8u;
    // 0x1f90ec: 0x8c24d180  lw          $a0, -0x2E80($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294955392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x1F90E8u, 0x1F90F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F90F0u;
label_1f90f0:
    // 0x1f90f0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1f90f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1f90f4: 0xc059914  jal         func_166450
    ctx->pc = 0x1F90F4u;
    SET_GPR_U32(ctx, 31, 0x1F90FCu);
    ctx->pc = 0x1F90F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F90F4u;
    // 0x1f90f8: 0x8c24d184  lw          $a0, -0x2E7C($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294955396)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x1F90F4u, 0x1F90FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F90FCu;
label_1f90fc:
    // 0x1f90fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f90fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f9100: 0x3e00008  jr          $ra
    ctx->pc = 0x1F9100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F9104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9100u;
        // 0x1f9104: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F9100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F9108u;
    // 0x1f9108: 0x0  nop
    ctx->pc = 0x1f9108u;
    // NOP
    // 0x1f910c: 0x0  nop
    ctx->pc = 0x1f910cu;
    // NOP
    ctx->pc = 0x1f9110u;
}
