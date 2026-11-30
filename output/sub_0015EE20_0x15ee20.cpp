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

// Function: sub_0015EE20
// Address: 0x15ee20 - 0x15eec0
void sub_0015EE20_0x15ee20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015EE20_0x15ee20");
#endif

    switch (ctx->pc) {
        case 0x15ee44u: goto label_15ee44;
        case 0x15ee50u: goto label_15ee50;
        case 0x15ee58u: goto label_15ee58;
        case 0x15ee60u: goto label_15ee60;
        case 0x15ee84u: goto label_15ee84;
        case 0x15ee94u: goto label_15ee94;
        case 0x15eeacu: goto label_15eeac;
        default: break;
    }

    ctx->pc = 0x15ee20u;

    // 0x15ee20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15ee20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15ee24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x15ee24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15ee28: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15ee28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15ee2c: 0x8ca2185c  lw          $v0, 0x185C($a1)
    ctx->pc = 0x15ee2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 6236)));
    // 0x15ee30: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x15EE30u;
    {
        const bool branch_taken_0x15ee30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15EE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EE30u;
        // 0x15ee34: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ee30) {
            ctx->pc = 0x15EE58u;
            goto label_15ee58;
        }
    }
    ctx->pc = 0x15EE38u;
    // 0x15ee38: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x15ee38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x15ee3c: 0xc051008  jal         func_144020
    ctx->pc = 0x15EE3Cu;
    SET_GPR_U32(ctx, 31, 0x15EE44u);
    ctx->pc = 0x15EE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EE3Cu;
    // 0x15ee40: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x15EE3Cu, 0x15EE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EE44u;
label_15ee44:
    // 0x15ee44: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x15ee44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x15ee48: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x15EE48u;
    SET_GPR_U32(ctx, 31, 0x15EE50u);
    ctx->pc = 0x15EE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EE48u;
    // 0x15ee4c: 0x2484eda0  addiu       $a0, $a0, -0x1260 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x15EE48u, 0x15EE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EE50u;
label_15ee50:
    // 0x15ee50: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x15EE50u;
    {
        const bool branch_taken_0x15ee50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15EE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EE50u;
        // 0x15ee54: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ee50) {
            ctx->pc = 0x15EEB0u;
            goto label_15eeb0;
        }
    }
    ctx->pc = 0x15EE58u;
label_15ee58:
    // 0x15ee58: 0xc057ab4  jal         func_15EAD0
    ctx->pc = 0x15EE58u;
    SET_GPR_U32(ctx, 31, 0x15EE60u);
    ctx->pc = 0x15EE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EE58u;
    // 0x15ee5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAD0u, 0x15EE58u, 0x15EE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EE60u;
label_15ee60:
    // 0x15ee60: 0x8e02185c  lw          $v0, 0x185C($s0)
    ctx->pc = 0x15ee60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6236)));
    // 0x15ee64: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x15ee64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x15ee68: 0xae02185c  sw          $v0, 0x185C($s0)
    ctx->pc = 0x15ee68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6236), GPR_U32(ctx, 2));
    // 0x15ee6c: 0x8e02185c  lw          $v0, 0x185C($s0)
    ctx->pc = 0x15ee6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6236)));
    // 0x15ee70: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x15EE70u;
    {
        const bool branch_taken_0x15ee70 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x15EE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EE70u;
        // 0x15ee74: 0x26040154  addiu       $a0, $s0, 0x154 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ee70) {
            ctx->pc = 0x15EE7Cu;
            goto label_15ee7c;
        }
    }
    ctx->pc = 0x15EE78u;
    // 0x15ee78: 0xae00185c  sw          $zero, 0x185C($s0)
    ctx->pc = 0x15ee78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6236), GPR_U32(ctx, 0));
label_15ee7c:
    // 0x15ee7c: 0xc052e2c  jal         func_14B8B0
    ctx->pc = 0x15EE7Cu;
    SET_GPR_U32(ctx, 31, 0x15EE84u);
    ctx->pc = 0x14B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8B0u, 0x15EE7Cu, 0x15EE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EE84u;
label_15ee84:
    // 0x15ee84: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x15ee84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x15ee88: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x15ee88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ee8c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x15EE8Cu;
    SET_GPR_U32(ctx, 31, 0x15EE94u);
    ctx->pc = 0x15EE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EE8Cu;
    // 0x15ee90: 0x2484ea20  addiu       $a0, $a0, -0x15E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x15EE8Cu, 0x15EE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EE94u;
label_15ee94:
    // 0x15ee94: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x15ee94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x15ee98: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x15EE98u;
    {
        const bool branch_taken_0x15ee98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x15EE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EE98u;
        // 0x15ee9c: 0x3c040016  lui         $a0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ee98) {
            ctx->pc = 0x15EEACu;
            goto label_15eeac;
        }
    }
    ctx->pc = 0x15EEA0u;
    // 0x15eea0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x15eea0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15eea4: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x15EEA4u;
    SET_GPR_U32(ctx, 31, 0x15EEACu);
    ctx->pc = 0x15EEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EEA4u;
    // 0x15eea8: 0x2484e970  addiu       $a0, $a0, -0x1690 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x15EEA4u, 0x15EEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EEACu;
label_15eeac:
    // 0x15eeac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15eeacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_15eeb0:
    // 0x15eeb0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15eeb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15eeb4: 0x3e00008  jr          $ra
    ctx->pc = 0x15EEB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15EEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EEB4u;
        // 0x15eeb8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15EEB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15EEBCu;
    // 0x15eebc: 0x0  nop
    ctx->pc = 0x15eebcu;
    // NOP
    ctx->pc = 0x15eec0u;
}
