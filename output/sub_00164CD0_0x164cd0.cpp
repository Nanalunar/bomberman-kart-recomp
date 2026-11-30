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

// Function: sub_00164CD0
// Address: 0x164cd0 - 0x164d80
void sub_00164CD0_0x164cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00164CD0_0x164cd0");
#endif

    switch (ctx->pc) {
        case 0x164cf4u: goto label_164cf4;
        case 0x164d00u: goto label_164d00;
        case 0x164d08u: goto label_164d08;
        case 0x164d18u: goto label_164d18;
        case 0x164d3cu: goto label_164d3c;
        case 0x164d4cu: goto label_164d4c;
        case 0x164d64u: goto label_164d64;
        default: break;
    }

    ctx->pc = 0x164cd0u;

    // 0x164cd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x164cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x164cd4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x164cd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x164cd8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x164cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x164cdc: 0x8ca214f0  lw          $v0, 0x14F0($a1)
    ctx->pc = 0x164cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 5360)));
    // 0x164ce0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x164CE0u;
    {
        const bool branch_taken_0x164ce0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x164CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164CE0u;
        // 0x164ce4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164ce0) {
            ctx->pc = 0x164D08u;
            goto label_164d08;
        }
    }
    ctx->pc = 0x164CE8u;
    // 0x164ce8: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x164ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x164cec: 0xc051008  jal         func_144020
    ctx->pc = 0x164CECu;
    SET_GPR_U32(ctx, 31, 0x164CF4u);
    ctx->pc = 0x164CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164CECu;
    // 0x164cf0: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x164CECu, 0x164CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164CF4u;
label_164cf4:
    // 0x164cf4: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x164cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x164cf8: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x164CF8u;
    SET_GPR_U32(ctx, 31, 0x164D00u);
    ctx->pc = 0x164CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164CF8u;
    // 0x164cfc: 0x24844c60  addiu       $a0, $a0, 0x4C60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x164CF8u, 0x164D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164D00u;
label_164d00:
    // 0x164d00: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x164D00u;
    {
        const bool branch_taken_0x164d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x164D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164D00u;
        // 0x164d04: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164d00) {
            ctx->pc = 0x164D68u;
            goto label_164d68;
        }
    }
    ctx->pc = 0x164D08u;
label_164d08:
    // 0x164d08: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x164d08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x164d0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x164d0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164d10: 0xc0590a4  jal         func_164290
    ctx->pc = 0x164D10u;
    SET_GPR_U32(ctx, 31, 0x164D18u);
    ctx->pc = 0x164D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164D10u;
    // 0x164d14: 0xae000414  sw          $zero, 0x414($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1044), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x164290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x164290u, 0x164D10u, 0x164D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164D18u;
label_164d18:
    // 0x164d18: 0x8e0214f0  lw          $v0, 0x14F0($s0)
    ctx->pc = 0x164d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5360)));
    // 0x164d1c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x164d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x164d20: 0xae0214f0  sw          $v0, 0x14F0($s0)
    ctx->pc = 0x164d20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5360), GPR_U32(ctx, 2));
    // 0x164d24: 0x8e0214f0  lw          $v0, 0x14F0($s0)
    ctx->pc = 0x164d24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5360)));
    // 0x164d28: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x164D28u;
    {
        const bool branch_taken_0x164d28 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x164D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164D28u;
        // 0x164d2c: 0x26040df8  addiu       $a0, $s0, 0xDF8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164d28) {
            ctx->pc = 0x164D34u;
            goto label_164d34;
        }
    }
    ctx->pc = 0x164D30u;
    // 0x164d30: 0xae0014f0  sw          $zero, 0x14F0($s0)
    ctx->pc = 0x164d30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5360), GPR_U32(ctx, 0));
label_164d34:
    // 0x164d34: 0xc052e2c  jal         func_14B8B0
    ctx->pc = 0x164D34u;
    SET_GPR_U32(ctx, 31, 0x164D3Cu);
    ctx->pc = 0x14B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8B0u, 0x164D34u, 0x164D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164D3Cu;
label_164d3c:
    // 0x164d3c: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x164d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x164d40: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x164d40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164d44: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x164D44u;
    SET_GPR_U32(ctx, 31, 0x164D4Cu);
    ctx->pc = 0x164D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164D44u;
    // 0x164d48: 0x24844030  addiu       $a0, $a0, 0x4030 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x164D44u, 0x164D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164D4Cu;
label_164d4c:
    // 0x164d4c: 0x8e030db8  lw          $v1, 0xDB8($s0)
    ctx->pc = 0x164d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3512)));
    // 0x164d50: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x164D50u;
    {
        const bool branch_taken_0x164d50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x164D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164D50u;
        // 0x164d54: 0x3c040016  lui         $a0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164d50) {
            ctx->pc = 0x164D64u;
            goto label_164d64;
        }
    }
    ctx->pc = 0x164D58u;
    // 0x164d58: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x164d58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164d5c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x164D5Cu;
    SET_GPR_U32(ctx, 31, 0x164D64u);
    ctx->pc = 0x164D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164D5Cu;
    // 0x164d60: 0x24843f80  addiu       $a0, $a0, 0x3F80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x164D5Cu, 0x164D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164D64u;
label_164d64:
    // 0x164d64: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x164d64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_164d68:
    // 0x164d68: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x164d68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x164d6c: 0x3e00008  jr          $ra
    ctx->pc = 0x164D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x164D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164D6Cu;
        // 0x164d70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x164D6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x164D74u;
    // 0x164d74: 0x0  nop
    ctx->pc = 0x164d74u;
    // NOP
    // 0x164d78: 0x0  nop
    ctx->pc = 0x164d78u;
    // NOP
    // 0x164d7c: 0x0  nop
    ctx->pc = 0x164d7cu;
    // NOP
    ctx->pc = 0x164d80u;
}
