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

// Function: sub_00112F58
// Address: 0x112f58 - 0x113050
void sub_00112F58_0x112f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00112F58_0x112f58");
#endif

    switch (ctx->pc) {
        case 0x112f80u: goto label_112f80;
        case 0x112fa0u: goto label_112fa0;
        case 0x112facu: goto label_112fac;
        case 0x112fb8u: goto label_112fb8;
        case 0x112fc0u: goto label_112fc0;
        case 0x112fd8u: goto label_112fd8;
        case 0x112fe0u: goto label_112fe0;
        case 0x113008u: goto label_113008;
        case 0x113028u: goto label_113028;
        case 0x113034u: goto label_113034;
        default: break;
    }

    ctx->pc = 0x112f58u;

    // 0x112f58: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x112f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x112f5c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x112f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x112f60: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x112f60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x112f64: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x112f64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112f68: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x112f68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x112f6c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x112f6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x112f70: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x112f70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
    // 0x112f74: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x112f74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x112f78: 0xc040728  jal         func_101CA0
    ctx->pc = 0x112F78u;
    SET_GPR_U32(ctx, 31, 0x112F80u);
    ctx->pc = 0x112F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112F78u;
    // 0x112f7c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CA0u, 0x112F78u, 0x112F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112F80u;
label_112f80:
    // 0x112f80: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x112f80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x112f84: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x112f84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x112f88: 0x2470d080  addiu       $s0, $v1, -0x2F80
    ctx->pc = 0x112f88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955136));
    // 0x112f8c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x112f8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x112f90: 0xae021004  sw          $v0, 0x1004($s0)
    ctx->pc = 0x112f90u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x29E084u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29E084u, _value); } while (0);
    // 0x112f94: 0x24a52f28  addiu       $a1, $a1, 0x2F28
    ctx->pc = 0x112f94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12072));
    // 0x112f98: 0xc040660  jal         func_101980
    ctx->pc = 0x112F98u;
    SET_GPR_U32(ctx, 31, 0x112FA0u);
    ctx->pc = 0x112F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112F98u;
    // 0x112f9c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101980u, 0x112F98u, 0x112FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112FA0u;
label_112fa0:
    // 0x112fa0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x112fa0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112fa4: 0xc0409fa  jal         func_1027E8
    ctx->pc = 0x112FA4u;
    SET_GPR_U32(ctx, 31, 0x112FACu);
    ctx->pc = 0x112FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112FA4u;
    // 0x112fa8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1027E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1027E8u, 0x112FA4u, 0x112FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112FACu;
label_112fac:
    // 0x112fac: 0x8e031008  lw          $v1, 0x1008($s0)
    ctx->pc = 0x112facu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4104)));
    // 0x112fb0: 0x1460001b  bnez        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x112FB0u;
    {
        const bool branch_taken_0x112fb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x112FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112FB0u;
        // 0x112fb4: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112fb0) {
            ctx->pc = 0x113020u;
            goto label_113020;
        }
    }
    ctx->pc = 0x112FB8u;
label_112fb8:
    // 0x112fb8: 0xc040738  jal         func_101CE0
    ctx->pc = 0x112FB8u;
    SET_GPR_U32(ctx, 31, 0x112FC0u);
    ctx->pc = 0x112FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112FB8u;
    // 0x112fbc: 0x8e241004  lw          $a0, 0x1004($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CE0u, 0x112FB8u, 0x112FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112FC0u;
label_112fc0:
    // 0x112fc0: 0x8e23100c  lw          $v1, 0x100C($s1)
    ctx->pc = 0x112fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4108)));
    // 0x112fc4: 0x8e301010  lw          $s0, 0x1010($s1)
    ctx->pc = 0x112fc4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4112)));
    // 0x112fc8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x112fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x112fcc: 0x12000011  beqz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x112FCCu;
    {
        const bool branch_taken_0x112fcc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x112FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112FCCu;
        // 0x112fd0: 0xae23100c  sw          $v1, 0x100C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4108), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112fcc) {
            ctx->pc = 0x113014u;
            goto label_113014;
        }
    }
    ctx->pc = 0x112FD4u;
    // 0x112fd4: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x112fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_112fd8:
    // 0x112fd8: 0xc040744  jal         func_101D10
    ctx->pc = 0x112FD8u;
    SET_GPR_U32(ctx, 31, 0x112FE0u);
    ctx->pc = 0x112FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112FD8u;
    // 0x112fdc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101D10u, 0x112FD8u, 0x112FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112FE0u;
label_112fe0:
    // 0x112fe0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x112fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x112fe4: 0x54820009  bnel        $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x112FE4u;
    {
        const bool branch_taken_0x112fe4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x112fe4) {
            ctx->pc = 0x112FE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x112FE4u;
            // 0x112fe8: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11300Cu;
            goto label_11300c;
        }
    }
    ctx->pc = 0x112FECu;
    // 0x112fec: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x112fecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x112ff0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x112ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x112ff4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x112ff4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x112ff8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x112FF8u;
    {
        const bool branch_taken_0x112ff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x112ff8) {
            ctx->pc = 0x112FFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x112FF8u;
            // 0x112ffc: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11300Cu;
            goto label_11300c;
        }
    }
    ctx->pc = 0x113000u;
    // 0x113000: 0xc040730  jal         func_101CC0
    ctx->pc = 0x113000u;
    SET_GPR_U32(ctx, 31, 0x113008u);
    ctx->pc = 0x101CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CC0u, 0x113000u, 0x113008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113008u;
label_113008:
    // 0x113008: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x113008u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_11300c:
    // 0x11300c: 0x5600fff2  bnel        $s0, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x11300Cu;
    {
        const bool branch_taken_0x11300c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x11300c) {
            ctx->pc = 0x113010u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11300Cu;
            // 0x113010: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x112FD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_112fd8;
        }
    }
    ctx->pc = 0x113014u;
label_113014:
    // 0x113014: 0x8e221008  lw          $v0, 0x1008($s1)
    ctx->pc = 0x113014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4104)));
    // 0x113018: 0x1040ffe7  beqz        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x113018u;
    {
        const bool branch_taken_0x113018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x113018) {
            ctx->pc = 0x112FB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_112fb8;
        }
    }
    ctx->pc = 0x113020u;
label_113020:
    // 0x113020: 0xc0409e0  jal         func_102780
    ctx->pc = 0x113020u;
    SET_GPR_U32(ctx, 31, 0x113028u);
    ctx->pc = 0x113024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113020u;
    // 0x113024: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102780u, 0x113020u, 0x113028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113028u;
label_113028:
    // 0x113028: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x113028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11302c: 0xc040668  jal         func_1019A0
    ctx->pc = 0x11302Cu;
    SET_GPR_U32(ctx, 31, 0x113034u);
    ctx->pc = 0x113030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11302Cu;
    // 0x113030: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1019A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1019A0u, 0x11302Cu, 0x113034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113034u;
label_113034:
    // 0x113034: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x113034u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x113038: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x113038u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11303c: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x11303cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x113040: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x113040u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x113044: 0x3e00008  jr          $ra
    ctx->pc = 0x113044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x113048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113044u;
        // 0x113048: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x113044u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11304Cu;
    // 0x11304c: 0x0  nop
    ctx->pc = 0x11304cu;
    // NOP
    ctx->pc = 0x113050u;
}
