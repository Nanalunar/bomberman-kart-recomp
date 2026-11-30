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

// Function: sub_0013A6D0
// Address: 0x13a6d0 - 0x13a7a0
void sub_0013A6D0_0x13a6d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013A6D0_0x13a6d0");
#endif

    switch (ctx->pc) {
        case 0x13a6f0u: goto label_13a6f0;
        case 0x13a6f8u: goto label_13a6f8;
        case 0x13a718u: goto label_13a718;
        case 0x13a758u: goto label_13a758;
        default: break;
    }

    ctx->pc = 0x13a6d0u;

    // 0x13a6d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x13a6d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x13a6d4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x13a6d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x13a6d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13a6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13a6dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13a6dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13a6e0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x13a6e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a6e4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13a6e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13a6e8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x13a6e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a6ec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x13a6ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13a6f0:
    // 0x13a6f0: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x13A6F0u;
    SET_GPR_U32(ctx, 31, 0x13A6F8u);
    ctx->pc = 0x13A6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A6F0u;
    // 0x13a6f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x13A6F0u, 0x13A6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A6F8u;
label_13a6f8:
    // 0x13a6f8: 0x30430010  andi        $v1, $v0, 0x10
    ctx->pc = 0x13a6f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x13a6fc: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x13A6FCu;
    {
        const bool branch_taken_0x13a6fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A6FCu;
        // 0x13a700: 0x3c03002a  lui         $v1, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a6fc) {
            ctx->pc = 0x13A718u;
            goto label_13a718;
        }
    }
    ctx->pc = 0x13A704u;
    // 0x13a704: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x13a704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13a708: 0x24635190  addiu       $v1, $v1, 0x5190
    ctx->pc = 0x13a708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20880));
    // 0x13a70c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x13a70cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x13a710: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x13A710u;
    {
        const bool branch_taken_0x13a710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A710u;
        // 0x13a714: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a710) {
            ctx->pc = 0x13A728u;
            goto label_13a728;
        }
    }
    ctx->pc = 0x13A718u;
label_13a718:
    // 0x13a718: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x13a718u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x13a71c: 0x24635190  addiu       $v1, $v1, 0x5190
    ctx->pc = 0x13a71cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20880));
    // 0x13a720: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x13a720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x13a724: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x13a724u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_13a728:
    // 0x13a728: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x13a728u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x13a72c: 0x2a03000c  slti        $v1, $s0, 0xC
    ctx->pc = 0x13a72cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x13a730: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x13A730u;
    {
        const bool branch_taken_0x13a730 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x13A734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A730u;
        // 0x13a734: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a730) {
            ctx->pc = 0x13A6F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13a6f0;
        }
    }
    ctx->pc = 0x13A738u;
    // 0x13a738: 0x8f8390d8  lw          $v1, -0x6F28($gp)
    ctx->pc = 0x13a738u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938840)));
    // 0x13a73c: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x13A73Cu;
    {
        const bool branch_taken_0x13a73c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x13A740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A73Cu;
        // 0x13a740: 0xaf8090d0  sw          $zero, -0x6F30($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294938832), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a73c) {
            ctx->pc = 0x13A75Cu;
            goto label_13a75c;
        }
    }
    ctx->pc = 0x13A744u;
    // 0x13a744: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x13a744u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x13a748: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x13a748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x13a74c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x13a74cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x13a750: 0xc048030  jal         func_1200C0
    ctx->pc = 0x13A750u;
    SET_GPR_U32(ctx, 31, 0x13A758u);
    ctx->pc = 0x13A754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A750u;
    // 0x13a754: 0x2444000c  addiu       $a0, $v0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200C0u, 0x13A750u, 0x13A758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A758u;
label_13a758:
    // 0x13a758: 0xaf8290d8  sw          $v0, -0x6F28($gp)
    ctx->pc = 0x13a758u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938840), GPR_U32(ctx, 2));
label_13a75c:
    // 0x13a75c: 0x8f8690d8  lw          $a2, -0x6F28($gp)
    ctx->pc = 0x13a75cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938840)));
    // 0x13a760: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x13a760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x13a764: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x13a764u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x13a768: 0x24c5000c  addiu       $a1, $a2, 0xC
    ctx->pc = 0x13a768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
    // 0x13a76c: 0xaf8590d4  sw          $a1, -0x6F2C($gp)
    ctx->pc = 0x13a76cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938836), GPR_U32(ctx, 5));
    // 0x13a770: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x13a770u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x13a774: 0x8f8390d8  lw          $v1, -0x6F28($gp)
    ctx->pc = 0x13a774u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938840)));
    // 0x13a778: 0xac720004  sw          $s2, 0x4($v1)
    ctx->pc = 0x13a778u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 18));
    // 0x13a77c: 0x8f8390d8  lw          $v1, -0x6F28($gp)
    ctx->pc = 0x13a77cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938840)));
    // 0x13a780: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x13a780u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
    // 0x13a784: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x13a784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13a788: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13a788u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13a78c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13a78cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13a790: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13a790u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13a794: 0x3e00008  jr          $ra
    ctx->pc = 0x13A794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13A798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A794u;
        // 0x13a798: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13A79Cu;
    // 0x13a79c: 0x0  nop
    ctx->pc = 0x13a79cu;
    // NOP
    ctx->pc = 0x13a7a0u;
}
