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

// Function: sub_001A0F70
// Address: 0x1a0f70 - 0x1a1010
void sub_001A0F70_0x1a0f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0F70_0x1a0f70");
#endif

    switch (ctx->pc) {
        case 0x1a0f90u: goto label_1a0f90;
        case 0x1a0fb4u: goto label_1a0fb4;
        case 0x1a0fbcu: goto label_1a0fbc;
        case 0x1a0fc8u: goto label_1a0fc8;
        case 0x1a0fd0u: goto label_1a0fd0;
        case 0x1a0fe4u: goto label_1a0fe4;
        case 0x1a0fecu: goto label_1a0fec;
        case 0x1a0ff4u: goto label_1a0ff4;
        default: break;
    }

    ctx->pc = 0x1a0f70u;

    // 0x1a0f70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a0f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a0f74: 0x2402ff9c  addiu       $v0, $zero, -0x64
    ctx->pc = 0x1a0f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x1a0f78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a0f78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a0f7c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x1a0f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1a0f80: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A0F80u;
    {
        const bool branch_taken_0x1a0f80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A0F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0F80u;
        // 0x1a0f84: 0x2402fff8  addiu       $v0, $zero, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0f80) {
            ctx->pc = 0x1A0F90u;
            goto label_1a0f90;
        }
    }
    ctx->pc = 0x1A0F88u;
    // 0x1a0f88: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1A0F88u;
    {
        const bool branch_taken_0x1a0f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0F88u;
        // 0x1a0f8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0f88) {
            ctx->pc = 0x1A0FF8u;
            goto label_1a0ff8;
        }
    }
    ctx->pc = 0x1A0F90u;
label_1a0f90:
    // 0x1a0f90: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1A0F90u;
    {
        const bool branch_taken_0x1a0f90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a0f90) {
            ctx->pc = 0x1A0FD0u;
            goto label_1a0fd0;
        }
    }
    ctx->pc = 0x1A0F98u;
    // 0x1a0f98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a0f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a0f9c: 0x24a60004  addiu       $a2, $a1, 0x4
    ctx->pc = 0x1a0f9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x1a0fa0: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x1a0fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x1a0fa4: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1a0fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a0fa8: 0x8ca50008  lw          $a1, 0x8($a1)
    ctx->pc = 0x1a0fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1a0fac: 0xc05816c  jal         func_1605B0
    ctx->pc = 0x1A0FACu;
    SET_GPR_U32(ctx, 31, 0x1A0FB4u);
    ctx->pc = 0x1A0FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0FACu;
    // 0x1a0fb0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1605B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1605B0u, 0x1A0FACu, 0x1A0FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0FB4u;
label_1a0fb4:
    // 0x1a0fb4: 0xc04fdb8  jal         func_13F6E0
    ctx->pc = 0x1A0FB4u;
    SET_GPR_U32(ctx, 31, 0x1A0FBCu);
    ctx->pc = 0x13F6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F6E0u, 0x1A0FB4u, 0x1A0FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0FBCu;
label_1a0fbc:
    // 0x1a0fbc: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a0fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a0fc0: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A0FC0u;
    SET_GPR_U32(ctx, 31, 0x1A0FC8u);
    ctx->pc = 0x1A0FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0FC0u;
    // 0x1a0fc4: 0x24841010  addiu       $a0, $a0, 0x1010 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A0FC0u, 0x1A0FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0FC8u;
label_1a0fc8:
    // 0x1a0fc8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1A0FC8u;
    {
        const bool branch_taken_0x1a0fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0FC8u;
        // 0x1a0fcc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0fc8) {
            ctx->pc = 0x1A0FF8u;
            goto label_1a0ff8;
        }
    }
    ctx->pc = 0x1A0FD0u;
label_1a0fd0:
    // 0x1a0fd0: 0x4610006  bgez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A0FD0u;
    {
        const bool branch_taken_0x1a0fd0 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1A0FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0FD0u;
        // 0x1a0fd4: 0x3c04001a  lui         $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0fd0) {
            ctx->pc = 0x1A0FECu;
            goto label_1a0fec;
        }
    }
    ctx->pc = 0x1A0FD8u;
    // 0x1a0fd8: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a0fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a0fdc: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A0FDCu;
    SET_GPR_U32(ctx, 31, 0x1A0FE4u);
    ctx->pc = 0x1A0FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0FDCu;
    // 0x1a0fe0: 0x24841010  addiu       $a0, $a0, 0x1010 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A0FDCu, 0x1A0FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0FE4u;
label_1a0fe4:
    // 0x1a0fe4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1A0FE4u;
    {
        const bool branch_taken_0x1a0fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0FE4u;
        // 0x1a0fe8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0fe4) {
            ctx->pc = 0x1A0FF8u;
            goto label_1a0ff8;
        }
    }
    ctx->pc = 0x1A0FECu;
label_1a0fec:
    // 0x1a0fec: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A0FECu;
    SET_GPR_U32(ctx, 31, 0x1A0FF4u);
    ctx->pc = 0x1A0FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0FECu;
    // 0x1a0ff0: 0x24841050  addiu       $a0, $a0, 0x1050 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A0FECu, 0x1A0FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0FF4u;
label_1a0ff4:
    // 0x1a0ff4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a0ff4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a0ff8:
    // 0x1a0ff8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a0ff8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0ffc: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0FFCu;
        // 0x1a1000: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0FFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1004u;
    // 0x1a1004: 0x0  nop
    ctx->pc = 0x1a1004u;
    // NOP
    // 0x1a1008: 0x0  nop
    ctx->pc = 0x1a1008u;
    // NOP
    // 0x1a100c: 0x0  nop
    ctx->pc = 0x1a100cu;
    // NOP
    ctx->pc = 0x1a1010u;
}
