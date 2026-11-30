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

// Function: sub_00162DF0
// Address: 0x162df0 - 0x162f00
void sub_00162DF0_0x162df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00162DF0_0x162df0");
#endif

    switch (ctx->pc) {
        case 0x162e28u: goto label_162e28;
        case 0x162e30u: goto label_162e30;
        case 0x162e44u: goto label_162e44;
        case 0x162e50u: goto label_162e50;
        case 0x162e80u: goto label_162e80;
        case 0x162ea0u: goto label_162ea0;
        case 0x162ea8u: goto label_162ea8;
        case 0x162eb0u: goto label_162eb0;
        case 0x162eb8u: goto label_162eb8;
        case 0x162ed8u: goto label_162ed8;
        case 0x162ee0u: goto label_162ee0;
        case 0x162ee8u: goto label_162ee8;
        default: break;
    }

    ctx->pc = 0x162df0u;

    // 0x162df0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x162df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x162df4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x162df4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x162df8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x162df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x162dfc: 0x24a51980  addiu       $a1, $a1, 0x1980
    ctx->pc = 0x162dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6528));
    // 0x162e00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x162e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x162e04: 0x24061da0  addiu       $a2, $zero, 0x1DA0
    ctx->pc = 0x162e04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7584));
    // 0x162e08: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x162e08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162e0c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x162e0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162e10: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x162e10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x162e14: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x162e14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162e18: 0x24842dc0  addiu       $a0, $a0, 0x2DC0
    ctx->pc = 0x162e18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11712));
    // 0x162e1c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x162e1cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162e20: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x162E20u;
    SET_GPR_U32(ctx, 31, 0x162E28u);
    ctx->pc = 0x162E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162E20u;
    // 0x162e24: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x162E20u, 0x162E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162E28u;
label_162e28:
    // 0x162e28: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x162E28u;
    SET_GPR_U32(ctx, 31, 0x162E30u);
    ctx->pc = 0x162E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162E28u;
    // 0x162e2c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x162E28u, 0x162E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162E30u;
label_162e30:
    // 0x162e30: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x162e30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x162e34: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x162E34u;
    {
        const bool branch_taken_0x162e34 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x162e34) {
            ctx->pc = 0x162E44u;
            goto label_162e44;
        }
    }
    ctx->pc = 0x162E3Cu;
    // 0x162e3c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x162E3Cu;
    {
        const bool branch_taken_0x162e3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x162E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162E3Cu;
        // 0x162e40: 0xae001d2c  sw          $zero, 0x1D2C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 7468), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162e3c) {
            ctx->pc = 0x162E48u;
            goto label_162e48;
        }
    }
    ctx->pc = 0x162E44u;
label_162e44:
    // 0x162e44: 0xae111d2c  sw          $s1, 0x1D2C($s0)
    ctx->pc = 0x162e44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7468), GPR_U32(ctx, 17));
label_162e48:
    // 0x162e48: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x162E48u;
    SET_GPR_U32(ctx, 31, 0x162E50u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x162E48u, 0x162E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162E50u;
label_162e50:
    // 0x162e50: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x162e50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x162e54: 0x10430018  beq         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x162E54u;
    {
        const bool branch_taken_0x162e54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x162E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162E54u;
        // 0x162e58: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162e54) {
            ctx->pc = 0x162EB8u;
            goto label_162eb8;
        }
    }
    ctx->pc = 0x162E5Cu;
    // 0x162e5c: 0x10430016  beq         $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x162E5Cu;
    {
        const bool branch_taken_0x162e5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x162e5c) {
            ctx->pc = 0x162EB8u;
            goto label_162eb8;
        }
    }
    ctx->pc = 0x162E64u;
    // 0x162e64: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x162e64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x162e68: 0x10430013  beq         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x162E68u;
    {
        const bool branch_taken_0x162e68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x162E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162E68u;
        // 0x162e6c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162e68) {
            ctx->pc = 0x162EB8u;
            goto label_162eb8;
        }
    }
    ctx->pc = 0x162E70u;
    // 0x162e70: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x162E70u;
    {
        const bool branch_taken_0x162e70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x162e70) {
            ctx->pc = 0x162E80u;
            goto label_162e80;
        }
    }
    ctx->pc = 0x162E78u;
    // 0x162e78: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x162E78u;
    {
        const bool branch_taken_0x162e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x162E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162E78u;
        // 0x162e7c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162e78) {
            ctx->pc = 0x162EECu;
            goto label_162eec;
        }
    }
    ctx->pc = 0x162E80u;
label_162e80:
    // 0x162e80: 0x3c021093  lui         $v0, 0x1093
    ctx->pc = 0x162e80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4243 << 16));
    // 0x162e84: 0x3c031094  lui         $v1, 0x1094
    ctx->pc = 0x162e84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4244 << 16));
    // 0x162e88: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x162e88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x162e8c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x162e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x162e90: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x162e90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x162e94: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x162e94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x162e98: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x162E98u;
    SET_GPR_U32(ctx, 31, 0x162EA0u);
    ctx->pc = 0x162E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162E98u;
    // 0x162e9c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x162E98u, 0x162EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162EA0u;
label_162ea0:
    // 0x162ea0: 0xc059914  jal         func_166450
    ctx->pc = 0x162EA0u;
    SET_GPR_U32(ctx, 31, 0x162EA8u);
    ctx->pc = 0x162EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162EA0u;
    // 0x162ea4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x162EA0u, 0x162EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162EA8u;
label_162ea8:
    // 0x162ea8: 0xc059914  jal         func_166450
    ctx->pc = 0x162EA8u;
    SET_GPR_U32(ctx, 31, 0x162EB0u);
    ctx->pc = 0x162EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162EA8u;
    // 0x162eac: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x162EA8u, 0x162EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162EB0u;
label_162eb0:
    // 0x162eb0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x162EB0u;
    {
        const bool branch_taken_0x162eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x162eb0) {
            ctx->pc = 0x162EE8u;
            goto label_162ee8;
        }
    }
    ctx->pc = 0x162EB8u;
label_162eb8:
    // 0x162eb8: 0x3c021095  lui         $v0, 0x1095
    ctx->pc = 0x162eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4245 << 16));
    // 0x162ebc: 0x3c031096  lui         $v1, 0x1096
    ctx->pc = 0x162ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4246 << 16));
    // 0x162ec0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x162ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x162ec4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x162ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x162ec8: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x162ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x162ecc: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x162eccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x162ed0: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x162ED0u;
    SET_GPR_U32(ctx, 31, 0x162ED8u);
    ctx->pc = 0x162ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162ED0u;
    // 0x162ed4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x162ED0u, 0x162ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162ED8u;
label_162ed8:
    // 0x162ed8: 0xc059914  jal         func_166450
    ctx->pc = 0x162ED8u;
    SET_GPR_U32(ctx, 31, 0x162EE0u);
    ctx->pc = 0x162EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162ED8u;
    // 0x162edc: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x162ED8u, 0x162EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162EE0u;
label_162ee0:
    // 0x162ee0: 0xc059914  jal         func_166450
    ctx->pc = 0x162EE0u;
    SET_GPR_U32(ctx, 31, 0x162EE8u);
    ctx->pc = 0x162EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162EE0u;
    // 0x162ee4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x162EE0u, 0x162EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162EE8u;
label_162ee8:
    // 0x162ee8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x162ee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_162eec:
    // 0x162eec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x162eecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x162ef0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x162ef0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x162ef4: 0x3e00008  jr          $ra
    ctx->pc = 0x162EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162EF4u;
        // 0x162ef8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162EF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162EFCu;
    // 0x162efc: 0x0  nop
    ctx->pc = 0x162efcu;
    // NOP
    ctx->pc = 0x162f00u;
}
