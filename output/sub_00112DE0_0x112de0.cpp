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

// Function: sub_00112DE0
// Address: 0x112de0 - 0x112ec8
void sub_00112DE0_0x112de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00112DE0_0x112de0");
#endif

    switch (ctx->pc) {
        case 0x112e00u: goto label_112e00;
        case 0x112e0cu: goto label_112e0c;
        case 0x112e40u: goto label_112e40;
        case 0x112e50u: goto label_112e50;
        case 0x112e68u: goto label_112e68;
        case 0x112e84u: goto label_112e84;
        case 0x112eb0u: goto label_112eb0;
        default: break;
    }

    ctx->pc = 0x112de0u;

    // 0x112de0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x112de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x112de4: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x112de4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x112de8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x112de8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112dec: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x112decu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x112df0: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x112df0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x112df4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x112df4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112df8: 0xc040728  jal         func_101CA0
    ctx->pc = 0x112DF8u;
    SET_GPR_U32(ctx, 31, 0x112E00u);
    ctx->pc = 0x112DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112DF8u;
    // 0x112dfc: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CA0u, 0x112DF8u, 0x112E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112E00u;
label_112e00:
    // 0x112e00: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x112e00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x112e04: 0xc0409e0  jal         func_102780
    ctx->pc = 0x112E04u;
    SET_GPR_U32(ctx, 31, 0x112E0Cu);
    ctx->pc = 0x112E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112E04u;
    // 0x112e08: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102780u, 0x112E04u, 0x112E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112E0Cu;
label_112e0c:
    // 0x112e0c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x112e0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112e10: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x112e10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x112e14: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x112e14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x112e18: 0x2442d080  addiu       $v0, $v0, -0x2F80
    ctx->pc = 0x112e18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955136));
    // 0x112e1c: 0x8c431010  lw          $v1, 0x1010($v0)
    ctx->pc = 0x112e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x29E090u));
    // 0x112e20: 0xac501010  sw          $s0, 0x1010($v0)
    ctx->pc = 0x112e20u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x29E090u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29E090u, _value); } while (0);
    // 0x112e24: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x112E24u;
    {
        const bool branch_taken_0x112e24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x112E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112E24u;
        // 0x112e28: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112e24) {
            ctx->pc = 0x112E30u;
            goto label_112e30;
        }
    }
    ctx->pc = 0x112E2Cu;
    // 0x112e2c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x112e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_112e30:
    // 0x112e30: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x112E30u;
    {
        const bool branch_taken_0x112e30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x112E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112E30u;
        // 0x112e34: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112e30) {
            ctx->pc = 0x112E44u;
            goto label_112e44;
        }
    }
    ctx->pc = 0x112E38u;
    // 0x112e38: 0xc0409fa  jal         func_1027E8
    ctx->pc = 0x112E38u;
    SET_GPR_U32(ctx, 31, 0x112E40u);
    ctx->pc = 0x112E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112E38u;
    // 0x112e3c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1027E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1027E8u, 0x112E38u, 0x112E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112E40u;
label_112e40:
    // 0x112e40: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x112e40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_112e44:
    // 0x112e44: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x112e44u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x112e48: 0x3e00008  jr          $ra
    ctx->pc = 0x112E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x112E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112E48u;
        // 0x112e4c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x112E48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x112E50u;
label_112e50:
    // 0x112e50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x112e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x112e54: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x112e54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x112e58: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x112e58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112e5c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x112e5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x112e60: 0xc0409e0  jal         func_102780
    ctx->pc = 0x112E60u;
    SET_GPR_U32(ctx, 31, 0x112E68u);
    ctx->pc = 0x112E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112E60u;
    // 0x112e64: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102780u, 0x112E60u, 0x112E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112E68u;
label_112e68:
    // 0x112e68: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x112e68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x112e6c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x112E6Cu;
    {
        const bool branch_taken_0x112e6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x112E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112E6Cu;
        // 0x112e70: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112e6c) {
            ctx->pc = 0x112E84u;
            goto label_112e84;
        }
    }
    ctx->pc = 0x112E74u;
    // 0x112e74: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x112e74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x112e78: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x112e78u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x112e7c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x112E7Cu;
    {
        const bool branch_taken_0x112e7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112E7Cu;
        // 0x112e80: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112e7c) {
            ctx->pc = 0x112E90u;
            goto label_112e90;
        }
    }
    ctx->pc = 0x112E84u;
label_112e84:
    // 0x112e84: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x112e84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x112e88: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x112e88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x112e8c: 0xac43e090  sw          $v1, -0x1F70($v0)
    ctx->pc = 0x112e8cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x29E090u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29E090u, _value); } while (0);
label_112e90:
    // 0x112e90: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x112E90u;
    {
        const bool branch_taken_0x112e90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x112e90) {
            ctx->pc = 0x112EA0u;
            goto label_112ea0;
        }
    }
    ctx->pc = 0x112E98u;
    // 0x112e98: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x112e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x112e9c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x112e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_112ea0:
    // 0x112ea0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x112EA0u;
    {
        const bool branch_taken_0x112ea0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x112ea0) {
            ctx->pc = 0x112EA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x112EA0u;
            // 0x112ea4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x112EB4u;
            goto label_112eb4;
        }
    }
    ctx->pc = 0x112EA8u;
    // 0x112ea8: 0xc0409fa  jal         func_1027E8
    ctx->pc = 0x112EA8u;
    SET_GPR_U32(ctx, 31, 0x112EB0u);
    ctx->pc = 0x112EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112EA8u;
    // 0x112eac: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1027E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1027E8u, 0x112EA8u, 0x112EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112EB0u;
label_112eb0:
    // 0x112eb0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x112eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_112eb4:
    // 0x112eb4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x112eb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x112eb8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x112eb8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x112ebc: 0x804072c  j           func_101CB0
    ctx->pc = 0x112EBCu;
    ctx->pc = 0x112EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112EBCu;
    // 0x112ec0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    sub_00101CB0_0x101cb0(rdram, ctx, runtime); return;
    ctx->pc = 0x112EC4u;
    // 0x112ec4: 0x0  nop
    ctx->pc = 0x112ec4u;
    // NOP
    ctx->pc = 0x112ec8u;
}
