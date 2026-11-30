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

// Function: sub_00182EE0
// Address: 0x182ee0 - 0x182fc0
void sub_00182EE0_0x182ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00182EE0_0x182ee0");
#endif

    switch (ctx->pc) {
        case 0x182f08u: goto label_182f08;
        case 0x182f1cu: goto label_182f1c;
        case 0x182f34u: goto label_182f34;
        case 0x182f3cu: goto label_182f3c;
        case 0x182f58u: goto label_182f58;
        case 0x182f60u: goto label_182f60;
        case 0x182f74u: goto label_182f74;
        case 0x182f84u: goto label_182f84;
        case 0x182f8cu: goto label_182f8c;
        case 0x182fa8u: goto label_182fa8;
        default: break;
    }

    ctx->pc = 0x182ee0u;

    // 0x182ee0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x182ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x182ee4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x182ee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x182ee8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x182ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x182eec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x182eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x182ef0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x182ef0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182ef4: 0x94a20364  lhu         $v0, 0x364($a1)
    ctx->pc = 0x182ef4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 868)));
    // 0x182ef8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x182EF8u;
    {
        const bool branch_taken_0x182ef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x182EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182EF8u;
        // 0x182efc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182ef8) {
            ctx->pc = 0x182F1Cu;
            goto label_182f1c;
        }
    }
    ctx->pc = 0x182F00u;
    // 0x182f00: 0xc046fcc  jal         func_11BF30
    ctx->pc = 0x182F00u;
    SET_GPR_U32(ctx, 31, 0x182F08u);
    ctx->pc = 0x11BF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BF30u, 0x182F00u, 0x182F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182F08u;
label_182f08:
    // 0x182f08: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x182f08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x182f0c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x182F0Cu;
    {
        const bool branch_taken_0x182f0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x182f0c) {
            ctx->pc = 0x182F1Cu;
            goto label_182f1c;
        }
    }
    ctx->pc = 0x182F14u;
    // 0x182f14: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x182F14u;
    {
        const bool branch_taken_0x182f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x182F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182F14u;
        // 0x182f18: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182f14) {
            ctx->pc = 0x182FA8u;
            goto label_182fa8;
        }
    }
    ctx->pc = 0x182F1Cu;
label_182f1c:
    // 0x182f1c: 0x92220367  lbu         $v0, 0x367($s1)
    ctx->pc = 0x182f1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 871)));
    // 0x182f20: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x182F20u;
    {
        const bool branch_taken_0x182f20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x182F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182F20u;
        // 0x182f24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182f20) {
            ctx->pc = 0x182F60u;
            goto label_182f60;
        }
    }
    ctx->pc = 0x182F28u;
    // 0x182f28: 0x26250200  addiu       $a1, $s1, 0x200
    ctx->pc = 0x182f28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 512));
    // 0x182f2c: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x182F2Cu;
    SET_GPR_U32(ctx, 31, 0x182F34u);
    ctx->pc = 0x182F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182F2Cu;
    // 0x182f30: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x182F2Cu, 0x182F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182F34u;
label_182f34:
    // 0x182f34: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x182F34u;
    SET_GPR_U32(ctx, 31, 0x182F3Cu);
    ctx->pc = 0x182F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182F34u;
    // 0x182f38: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x182F34u, 0x182F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182F3Cu;
label_182f3c:
    // 0x182f3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x182f3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182f40: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x182f40u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182f44: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x182f44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x182f48: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x182f48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x182f4c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x182f4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182f50: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x182F50u;
    SET_GPR_U32(ctx, 31, 0x182F58u);
    ctx->pc = 0x182F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182F50u;
    // 0x182f54: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x182F50u, 0x182F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182F58u;
label_182f58:
    // 0x182f58: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x182F58u;
    {
        const bool branch_taken_0x182f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x182f58) {
            ctx->pc = 0x182FA8u;
            goto label_182fa8;
        }
    }
    ctx->pc = 0x182F60u;
label_182f60:
    // 0x182f60: 0xc62c0370  lwc1        $f12, 0x370($s1)
    ctx->pc = 0x182f60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 880)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x182f64: 0x26240240  addiu       $a0, $s1, 0x240
    ctx->pc = 0x182f64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 576));
    // 0x182f68: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x182f68u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x182f6c: 0xc0460e2  jal         func_118388
    ctx->pc = 0x182F6Cu;
    SET_GPR_U32(ctx, 31, 0x182F74u);
    ctx->pc = 0x182F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182F6Cu;
    // 0x182f70: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118388u, 0x182F6Cu, 0x182F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182F74u;
label_182f74:
    // 0x182f74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x182f74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182f78: 0x26250240  addiu       $a1, $s1, 0x240
    ctx->pc = 0x182f78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 576));
    // 0x182f7c: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x182F7Cu;
    SET_GPR_U32(ctx, 31, 0x182F84u);
    ctx->pc = 0x182F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182F7Cu;
    // 0x182f80: 0x26260100  addiu       $a2, $s1, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x182F7Cu, 0x182F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182F84u;
label_182f84:
    // 0x182f84: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x182F84u;
    SET_GPR_U32(ctx, 31, 0x182F8Cu);
    ctx->pc = 0x182F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182F84u;
    // 0x182f88: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x182F84u, 0x182F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182F8Cu;
label_182f8c:
    // 0x182f8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x182f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182f90: 0x26280100  addiu       $t0, $s1, 0x100
    ctx->pc = 0x182f90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 256));
    // 0x182f94: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x182f94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x182f98: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x182f98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x182f9c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x182f9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182fa0: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x182FA0u;
    SET_GPR_U32(ctx, 31, 0x182FA8u);
    ctx->pc = 0x182FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182FA0u;
    // 0x182fa4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x182FA0u, 0x182FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182FA8u;
label_182fa8:
    // 0x182fa8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x182fa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x182fac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x182facu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x182fb0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x182fb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x182fb4: 0x3e00008  jr          $ra
    ctx->pc = 0x182FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x182FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182FB4u;
        // 0x182fb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182FB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182FBCu;
    // 0x182fbc: 0x0  nop
    ctx->pc = 0x182fbcu;
    // NOP
    ctx->pc = 0x182fc0u;
}
