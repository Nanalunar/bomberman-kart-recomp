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

// Function: sub_00201CD0
// Address: 0x201cd0 - 0x201d50
void sub_00201CD0_0x201cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00201CD0_0x201cd0");
#endif

    switch (ctx->pc) {
        case 0x201cf4u: goto label_201cf4;
        case 0x201d00u: goto label_201d00;
        case 0x201d14u: goto label_201d14;
        case 0x201d1cu: goto label_201d1c;
        case 0x201d24u: goto label_201d24;
        case 0x201d2cu: goto label_201d2c;
        case 0x201d34u: goto label_201d34;
        default: break;
    }

    ctx->pc = 0x201cd0u;

    // 0x201cd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x201cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x201cd4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x201cd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x201cd8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x201cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x201cdc: 0x8ca21018  lw          $v0, 0x1018($a1)
    ctx->pc = 0x201cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4120)));
    // 0x201ce0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x201CE0u;
    {
        const bool branch_taken_0x201ce0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x201CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201CE0u;
        // 0x201ce4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201ce0) {
            ctx->pc = 0x201D00u;
            goto label_201d00;
        }
    }
    ctx->pc = 0x201CE8u;
    // 0x201ce8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x201ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201cec: 0xc0510c8  jal         func_144320
    ctx->pc = 0x201CECu;
    SET_GPR_U32(ctx, 31, 0x201CF4u);
    ctx->pc = 0x201CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201CECu;
    // 0x201cf0: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x201CECu, 0x201CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201CF4u;
label_201cf4:
    // 0x201cf4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x201cf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201cf8: 0xc059d70  jal         func_1675C0
    ctx->pc = 0x201CF8u;
    SET_GPR_U32(ctx, 31, 0x201D00u);
    ctx->pc = 0x201CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201CF8u;
    // 0x201cfc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1675C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1675C0u, 0x201CF8u, 0x201D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201D00u;
label_201d00:
    // 0x201d00: 0x8e021018  lw          $v0, 0x1018($s0)
    ctx->pc = 0x201d00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4120)));
    // 0x201d04: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x201D04u;
    {
        const bool branch_taken_0x201d04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x201D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201D04u;
        // 0x201d08: 0x3c041076  lui         $a0, 0x1076 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4214 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201d04) {
            ctx->pc = 0x201D34u;
            goto label_201d34;
        }
    }
    ctx->pc = 0x201D0Cu;
    // 0x201d0c: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x201D0Cu;
    SET_GPR_U32(ctx, 31, 0x201D14u);
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x201D0Cu, 0x201D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201D14u;
label_201d14:
    // 0x201d14: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x201D14u;
    SET_GPR_U32(ctx, 31, 0x201D1Cu);
    ctx->pc = 0x201D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201D14u;
    // 0x201d18: 0x3c041012  lui         $a0, 0x1012 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4114 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x201D14u, 0x201D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201D1Cu;
label_201d1c:
    // 0x201d1c: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x201D1Cu;
    SET_GPR_U32(ctx, 31, 0x201D24u);
    ctx->pc = 0x201D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201D1Cu;
    // 0x201d20: 0x3c041013  lui         $a0, 0x1013 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4115 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x201D1Cu, 0x201D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201D24u;
label_201d24:
    // 0x201d24: 0xc07a0a0  jal         func_1E8280
    ctx->pc = 0x201D24u;
    SET_GPR_U32(ctx, 31, 0x201D2Cu);
    ctx->pc = 0x1E8280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8280u, 0x201D24u, 0x201D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201D2Cu;
label_201d2c:
    // 0x201d2c: 0xc065c94  jal         func_197250
    ctx->pc = 0x201D2Cu;
    SET_GPR_U32(ctx, 31, 0x201D34u);
    ctx->pc = 0x197250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197250u, 0x201D2Cu, 0x201D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201D34u;
label_201d34:
    // 0x201d34: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x201d34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x201d38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x201d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x201d3c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x201d3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x201d40: 0x3e00008  jr          $ra
    ctx->pc = 0x201D40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x201D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201D40u;
        // 0x201d44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x201D40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x201D48u;
    // 0x201d48: 0x0  nop
    ctx->pc = 0x201d48u;
    // NOP
    // 0x201d4c: 0x0  nop
    ctx->pc = 0x201d4cu;
    // NOP
    ctx->pc = 0x201d50u;
}
