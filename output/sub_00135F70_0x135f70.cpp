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

// Function: sub_00135F70
// Address: 0x135f70 - 0x136050
void sub_00135F70_0x135f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00135F70_0x135f70");
#endif

    switch (ctx->pc) {
        case 0x135f84u: goto label_135f84;
        case 0x135f90u: goto label_135f90;
        case 0x135f98u: goto label_135f98;
        case 0x135fc8u: goto label_135fc8;
        case 0x135fd0u: goto label_135fd0;
        case 0x135fd8u: goto label_135fd8;
        case 0x136004u: goto label_136004;
        case 0x13600cu: goto label_13600c;
        case 0x136014u: goto label_136014;
        case 0x13603cu: goto label_13603c;
        default: break;
    }

    ctx->pc = 0x135f70u;

    // 0x135f70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x135f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x135f74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x135f74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x135f78: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x135f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x135f7c: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x135F7Cu;
    SET_GPR_U32(ctx, 31, 0x135F84u);
    ctx->pc = 0x135F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135F7Cu;
    // 0x135f80: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x135F7Cu, 0x135F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135F84u;
label_135f84:
    // 0x135f84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x135f84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135f88: 0xc04922c  jal         func_1248B0
    ctx->pc = 0x135F88u;
    SET_GPR_U32(ctx, 31, 0x135F90u);
    ctx->pc = 0x135F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135F88u;
    // 0x135f8c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1248B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1248B0u, 0x135F88u, 0x135F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135F90u;
label_135f90:
    // 0x135f90: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x135F90u;
    SET_GPR_U32(ctx, 31, 0x135F98u);
    ctx->pc = 0x135F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135F90u;
    // 0x135f94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x135F90u, 0x135F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135F98u;
label_135f98:
    // 0x135f98: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x135f98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x135f9c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x135F9Cu;
    {
        const bool branch_taken_0x135f9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x135FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135F9Cu;
        // 0x135fa0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135f9c) {
            ctx->pc = 0x135FD0u;
            goto label_135fd0;
        }
    }
    ctx->pc = 0x135FA4u;
    // 0x135fa4: 0x26020005  addiu       $v0, $s0, 0x5
    ctx->pc = 0x135fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 5));
    // 0x135fa8: 0x3c040013  lui         $a0, 0x13
    ctx->pc = 0x135fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
    // 0x135fac: 0x24845450  addiu       $a0, $a0, 0x5450
    ctx->pc = 0x135facu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21584));
    // 0x135fb0: 0x3048ffff  andi        $t0, $v0, 0xFFFF
    ctx->pc = 0x135fb0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x135fb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x135fb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135fb8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x135fb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x135fbc: 0x24070007  addiu       $a3, $zero, 0x7
    ctx->pc = 0x135fbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x135fc0: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x135FC0u;
    SET_GPR_U32(ctx, 31, 0x135FC8u);
    ctx->pc = 0x135FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135FC0u;
    // 0x135fc4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x135FC0u, 0x135FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135FC8u;
label_135fc8:
    // 0x135fc8: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x135FC8u;
    {
        const bool branch_taken_0x135fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135FC8u;
        // 0x135fcc: 0xac500000  sw          $s0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135fc8) {
            ctx->pc = 0x136040u;
            goto label_136040;
        }
    }
    ctx->pc = 0x135FD0u;
label_135fd0:
    // 0x135fd0: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x135FD0u;
    SET_GPR_U32(ctx, 31, 0x135FD8u);
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x135FD0u, 0x135FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135FD8u;
label_135fd8:
    // 0x135fd8: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x135fd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x135fdc: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x135FDCu;
    {
        const bool branch_taken_0x135fdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x135FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135FDCu;
        // 0x135fe0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135fdc) {
            ctx->pc = 0x13600Cu;
            goto label_13600c;
        }
    }
    ctx->pc = 0x135FE4u;
    // 0x135fe4: 0x3c040013  lui         $a0, 0x13
    ctx->pc = 0x135fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
    // 0x135fe8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x135fe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135fec: 0x24845450  addiu       $a0, $a0, 0x5450
    ctx->pc = 0x135fecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21584));
    // 0x135ff0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x135ff0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x135ff4: 0x24070007  addiu       $a3, $zero, 0x7
    ctx->pc = 0x135ff4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x135ff8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x135ff8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x135ffc: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x135FFCu;
    SET_GPR_U32(ctx, 31, 0x136004u);
    ctx->pc = 0x136000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135FFCu;
    // 0x136000: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x135FFCu, 0x136004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136004u;
label_136004:
    // 0x136004: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x136004u;
    {
        const bool branch_taken_0x136004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x136008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136004u;
        // 0x136008: 0xac500000  sw          $s0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136004) {
            ctx->pc = 0x136040u;
            goto label_136040;
        }
    }
    ctx->pc = 0x13600Cu;
label_13600c:
    // 0x13600c: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x13600Cu;
    SET_GPR_U32(ctx, 31, 0x136014u);
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x13600Cu, 0x136014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136014u;
label_136014:
    // 0x136014: 0x30430020  andi        $v1, $v0, 0x20
    ctx->pc = 0x136014u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x136018: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x136018u;
    {
        const bool branch_taken_0x136018 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x13601Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136018u;
        // 0x13601c: 0x3c040013  lui         $a0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136018) {
            ctx->pc = 0x136040u;
            goto label_136040;
        }
    }
    ctx->pc = 0x136020u;
    // 0x136020: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x136020u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136024: 0x24845450  addiu       $a0, $a0, 0x5450
    ctx->pc = 0x136024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21584));
    // 0x136028: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x136028u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x13602c: 0x24070007  addiu       $a3, $zero, 0x7
    ctx->pc = 0x13602cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x136030: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x136030u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x136034: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x136034u;
    SET_GPR_U32(ctx, 31, 0x13603Cu);
    ctx->pc = 0x136038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136034u;
    // 0x136038: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x136034u, 0x13603Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13603Cu;
label_13603c:
    // 0x13603c: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x13603cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_136040:
    // 0x136040: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x136040u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x136044: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x136044u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x136048: 0x3e00008  jr          $ra
    ctx->pc = 0x136048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13604Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136048u;
        // 0x13604c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x136050u;
}
