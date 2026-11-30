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

// Function: sub_001630D0
// Address: 0x1630d0 - 0x1631a0
void sub_001630D0_0x1630d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001630D0_0x1630d0");
#endif

    switch (ctx->pc) {
        case 0x1630ecu: goto label_1630ec;
        case 0x1630f8u: goto label_1630f8;
        case 0x163100u: goto label_163100;
        case 0x163108u: goto label_163108;
        case 0x163128u: goto label_163128;
        case 0x163134u: goto label_163134;
        case 0x16313cu: goto label_16313c;
        case 0x163154u: goto label_163154;
        case 0x163170u: goto label_163170;
        case 0x16317cu: goto label_16317c;
        case 0x163184u: goto label_163184;
        case 0x163190u: goto label_163190;
        default: break;
    }

    ctx->pc = 0x1630d0u;

    // 0x1630d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1630d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1630d4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x1630d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x1630d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1630d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1630dc: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1630dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1630e0: 0x24a530a0  addiu       $a1, $a1, 0x30A0
    ctx->pc = 0x1630e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12448));
    // 0x1630e4: 0xc04066c  jal         func_1019B0
    ctx->pc = 0x1630E4u;
    SET_GPR_U32(ctx, 31, 0x1630ECu);
    ctx->pc = 0x1630E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1630E4u;
    // 0x1630e8: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1019B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1019B0u, 0x1630E4u, 0x1630ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1630ECu;
label_1630ec:
    // 0x1630ec: 0xaf829180  sw          $v0, -0x6E80($gp)
    ctx->pc = 0x1630ecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939008), GPR_U32(ctx, 2));
    // 0x1630f0: 0xc040a2e  jal         func_1028B8
    ctx->pc = 0x1630F0u;
    SET_GPR_U32(ctx, 31, 0x1630F8u);
    ctx->pc = 0x1630F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1630F0u;
    // 0x1630f4: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1028B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1028B8u, 0x1630F0u, 0x1630F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1630F8u;
label_1630f8:
    // 0x1630f8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1630F8u;
    {
        const bool branch_taken_0x1630f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1630f8) {
            ctx->pc = 0x163154u;
            goto label_163154;
        }
    }
    ctx->pc = 0x163100u;
label_163100:
    // 0x163100: 0xc040738  jal         func_101CE0
    ctx->pc = 0x163100u;
    SET_GPR_U32(ctx, 31, 0x163108u);
    ctx->pc = 0x163104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163100u;
    // 0x163104: 0x8f84918c  lw          $a0, -0x6E74($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939020)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CE0u, 0x163100u, 0x163108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163108u;
label_163108:
    // 0x163108: 0x8f839194  lw          $v1, -0x6E6C($gp)
    ctx->pc = 0x163108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939028)));
    // 0x16310c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16310cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x163110: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x163110u;
    {
        const bool branch_taken_0x163110 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x163114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163110u;
        // 0x163114: 0x3c04002c  lui         $a0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163110) {
            ctx->pc = 0x163164u;
            goto label_163164;
        }
    }
    ctx->pc = 0x163118u;
    // 0x163118: 0x27a50038  addiu       $a1, $sp, 0x38
    ctx->pc = 0x163118u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x16311c: 0x2484b810  addiu       $a0, $a0, -0x47F0
    ctx->pc = 0x16311cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948880));
    // 0x163120: 0xc0579bc  jal         func_15E6F0
    ctx->pc = 0x163120u;
    SET_GPR_U32(ctx, 31, 0x163128u);
    ctx->pc = 0x163124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163120u;
    // 0x163124: 0x27a6003c  addiu       $a2, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E6F0u, 0x163120u, 0x163128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163128u;
label_163128:
    // 0x163128: 0x8fa5003c  lw          $a1, 0x3C($sp)
    ctx->pc = 0x163128u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x16312c: 0xc058be4  jal         func_162F90
    ctx->pc = 0x16312Cu;
    SET_GPR_U32(ctx, 31, 0x163134u);
    ctx->pc = 0x163130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16312Cu;
    // 0x163130: 0x8fa40038  lw          $a0, 0x38($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162F90u, 0x16312Cu, 0x163134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163134u;
label_163134:
    // 0x163134: 0xc040738  jal         func_101CE0
    ctx->pc = 0x163134u;
    SET_GPR_U32(ctx, 31, 0x16313Cu);
    ctx->pc = 0x163138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163134u;
    // 0x163138: 0x8f849190  lw          $a0, -0x6E70($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939024)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CE0u, 0x163134u, 0x16313Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16313Cu;
label_16313c:
    // 0x16313c: 0x8f839194  lw          $v1, -0x6E6C($gp)
    ctx->pc = 0x16313cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939028)));
    // 0x163140: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x163140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x163144: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x163144u;
    {
        const bool branch_taken_0x163144 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x163148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163144u;
        // 0x163148: 0x3c04002c  lui         $a0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163144) {
            ctx->pc = 0x163164u;
            goto label_163164;
        }
    }
    ctx->pc = 0x16314Cu;
    // 0x16314c: 0xc057a00  jal         func_15E800
    ctx->pc = 0x16314Cu;
    SET_GPR_U32(ctx, 31, 0x163154u);
    ctx->pc = 0x163150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16314Cu;
    // 0x163150: 0x2484b810  addiu       $a0, $a0, -0x47F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E800u, 0x16314Cu, 0x163154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163154u;
label_163154:
    // 0x163154: 0x0  nop
    ctx->pc = 0x163154u;
    // NOP
    // 0x163158: 0x8f829198  lw          $v0, -0x6E68($gp)
    ctx->pc = 0x163158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939032)));
    // 0x16315c: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x16315Cu;
    {
        const bool branch_taken_0x16315c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16315c) {
            ctx->pc = 0x163100u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163100;
        }
    }
    ctx->pc = 0x163164u;
label_163164:
    // 0x163164: 0x0  nop
    ctx->pc = 0x163164u;
    // NOP
    // 0x163168: 0xc040a14  jal         func_102850
    ctx->pc = 0x163168u;
    SET_GPR_U32(ctx, 31, 0x163170u);
    ctx->pc = 0x16316Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163168u;
    // 0x16316c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102850u, 0x163168u, 0x163170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163170u;
label_163170:
    // 0x163170: 0x8f859180  lw          $a1, -0x6E80($gp)
    ctx->pc = 0x163170u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939008)));
    // 0x163174: 0xc040674  jal         func_1019D0
    ctx->pc = 0x163174u;
    SET_GPR_U32(ctx, 31, 0x16317Cu);
    ctx->pc = 0x163178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163174u;
    // 0x163178: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1019D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1019D0u, 0x163174u, 0x16317Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16317Cu;
label_16317c:
    // 0x16317c: 0xc0404d0  jal         func_101340
    ctx->pc = 0x16317Cu;
    SET_GPR_U32(ctx, 31, 0x163184u);
    ctx->pc = 0x163180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16317Cu;
    // 0x163180: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101340u, 0x16317Cu, 0x163184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163184u;
label_163184:
    // 0x163184: 0xaf809198  sw          $zero, -0x6E68($gp)
    ctx->pc = 0x163184u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939032), GPR_U32(ctx, 0));
    // 0x163188: 0xc0406b8  jal         func_101AE0
    ctx->pc = 0x163188u;
    SET_GPR_U32(ctx, 31, 0x163190u);
    ctx->pc = 0x16318Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163188u;
    // 0x16318c: 0xaf809194  sw          $zero, -0x6E6C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939028), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101AE0u, 0x163188u, 0x163190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163190u;
label_163190:
    // 0x163190: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x163190u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163194: 0x3e00008  jr          $ra
    ctx->pc = 0x163194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x163198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163194u;
        // 0x163198: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16319Cu;
    // 0x16319c: 0x0  nop
    ctx->pc = 0x16319cu;
    // NOP
    ctx->pc = 0x1631a0u;
}
