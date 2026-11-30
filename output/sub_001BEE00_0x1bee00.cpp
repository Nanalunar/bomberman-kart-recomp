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

// Function: sub_001BEE00
// Address: 0x1bee00 - 0x1bee90
void sub_001BEE00_0x1bee00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BEE00_0x1bee00");
#endif

    switch (ctx->pc) {
        case 0x1bee14u: goto label_1bee14;
        case 0x1bee38u: goto label_1bee38;
        case 0x1bee44u: goto label_1bee44;
        case 0x1bee6cu: goto label_1bee6c;
        case 0x1bee74u: goto label_1bee74;
        default: break;
    }

    ctx->pc = 0x1bee00u;

    // 0x1bee00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1bee00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1bee04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bee04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bee08: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bee08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bee0c: 0xc049240  jal         func_124900
    ctx->pc = 0x1BEE0Cu;
    SET_GPR_U32(ctx, 31, 0x1BEE14u);
    ctx->pc = 0x1BEE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEE0Cu;
    // 0x1bee10: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1BEE0Cu, 0x1BEE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEE14u;
label_1bee14:
    // 0x1bee14: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1bee14u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1bee18: 0xae020124  sw          $v0, 0x124($s0)
    ctx->pc = 0x1bee18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 292), GPR_U32(ctx, 2));
    // 0x1bee1c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1bee1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x1bee20: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x1bee20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1bee24: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x1bee24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x1bee28: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1bee28u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1bee2c: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x1bee2cu;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x1bee30: 0xc046384  jal         func_118E10
    ctx->pc = 0x1BEE30u;
    SET_GPR_U32(ctx, 31, 0x1BEE38u);
    ctx->pc = 0x1BEE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEE30u;
    // 0x1bee34: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1BEE30u, 0x1BEE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEE38u;
label_1bee38:
    // 0x1bee38: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1bee38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1bee3c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1BEE3Cu;
    SET_GPR_U32(ctx, 31, 0x1BEE44u);
    ctx->pc = 0x1BEE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEE3Cu;
    // 0x1bee40: 0x2484ee90  addiu       $a0, $a0, -0x1170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1BEE3Cu, 0x1BEE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEE44u;
label_1bee44:
    // 0x1bee44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bee44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bee48: 0x26040148  addiu       $a0, $s0, 0x148
    ctx->pc = 0x1bee48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 328));
    // 0x1bee4c: 0xae02012c  sw          $v0, 0x12C($s0)
    ctx->pc = 0x1bee4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 2));
    // 0x1bee50: 0xae000130  sw          $zero, 0x130($s0)
    ctx->pc = 0x1bee50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 0));
    // 0x1bee54: 0xae000134  sw          $zero, 0x134($s0)
    ctx->pc = 0x1bee54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 308), GPR_U32(ctx, 0));
    // 0x1bee58: 0xae000138  sw          $zero, 0x138($s0)
    ctx->pc = 0x1bee58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 312), GPR_U32(ctx, 0));
    // 0x1bee5c: 0xae001158  sw          $zero, 0x1158($s0)
    ctx->pc = 0x1bee5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4440), GPR_U32(ctx, 0));
    // 0x1bee60: 0x8e05013c  lw          $a1, 0x13C($s0)
    ctx->pc = 0x1bee60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 316)));
    // 0x1bee64: 0xc069768  jal         func_1A5DA0
    ctx->pc = 0x1BEE64u;
    SET_GPR_U32(ctx, 31, 0x1BEE6Cu);
    ctx->pc = 0x1BEE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEE64u;
    // 0x1bee68: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5DA0u, 0x1BEE64u, 0x1BEE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEE6Cu;
label_1bee6c:
    // 0x1bee6c: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1BEE6Cu;
    SET_GPR_U32(ctx, 31, 0x1BEE74u);
    ctx->pc = 0x1BEE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEE6Cu;
    // 0x1bee70: 0x24040035  addiu       $a0, $zero, 0x35 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1BEE6Cu, 0x1BEE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEE74u;
label_1bee74:
    // 0x1bee74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bee74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bee78: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bee78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bee7c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bee7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bee80: 0x3e00008  jr          $ra
    ctx->pc = 0x1BEE80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BEE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEE80u;
        // 0x1bee84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BEE80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BEE88u;
    // 0x1bee88: 0x0  nop
    ctx->pc = 0x1bee88u;
    // NOP
    // 0x1bee8c: 0x0  nop
    ctx->pc = 0x1bee8cu;
    // NOP
    ctx->pc = 0x1bee90u;
}
