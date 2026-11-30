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

// Function: sub_001BEC70
// Address: 0x1bec70 - 0x1bed00
void sub_001BEC70_0x1bec70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BEC70_0x1bec70");
#endif

    switch (ctx->pc) {
        case 0x1bec84u: goto label_1bec84;
        case 0x1beca8u: goto label_1beca8;
        case 0x1becb4u: goto label_1becb4;
        case 0x1becdcu: goto label_1becdc;
        case 0x1bece4u: goto label_1bece4;
        default: break;
    }

    ctx->pc = 0x1bec70u;

    // 0x1bec70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1bec70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1bec74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bec74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bec78: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bec78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bec7c: 0xc049240  jal         func_124900
    ctx->pc = 0x1BEC7Cu;
    SET_GPR_U32(ctx, 31, 0x1BEC84u);
    ctx->pc = 0x1BEC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEC7Cu;
    // 0x1bec80: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1BEC7Cu, 0x1BEC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEC84u;
label_1bec84:
    // 0x1bec84: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1bec84u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1bec88: 0xae020124  sw          $v0, 0x124($s0)
    ctx->pc = 0x1bec88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 292), GPR_U32(ctx, 2));
    // 0x1bec8c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1bec8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x1bec90: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x1bec90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1bec94: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x1bec94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x1bec98: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1bec98u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1bec9c: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x1bec9cu;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x1beca0: 0xc046384  jal         func_118E10
    ctx->pc = 0x1BECA0u;
    SET_GPR_U32(ctx, 31, 0x1BECA8u);
    ctx->pc = 0x1BECA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BECA0u;
    // 0x1beca4: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1BECA0u, 0x1BECA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BECA8u;
label_1beca8:
    // 0x1beca8: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1beca8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1becac: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1BECACu;
    SET_GPR_U32(ctx, 31, 0x1BECB4u);
    ctx->pc = 0x1BECB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BECACu;
    // 0x1becb0: 0x2484ed00  addiu       $a0, $a0, -0x1300 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1BECACu, 0x1BECB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BECB4u;
label_1becb4:
    // 0x1becb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1becb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1becb8: 0x26040148  addiu       $a0, $s0, 0x148
    ctx->pc = 0x1becb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 328));
    // 0x1becbc: 0xae02012c  sw          $v0, 0x12C($s0)
    ctx->pc = 0x1becbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 2));
    // 0x1becc0: 0xae000130  sw          $zero, 0x130($s0)
    ctx->pc = 0x1becc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 0));
    // 0x1becc4: 0xae000134  sw          $zero, 0x134($s0)
    ctx->pc = 0x1becc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 308), GPR_U32(ctx, 0));
    // 0x1becc8: 0xae000138  sw          $zero, 0x138($s0)
    ctx->pc = 0x1becc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 312), GPR_U32(ctx, 0));
    // 0x1beccc: 0xae001158  sw          $zero, 0x1158($s0)
    ctx->pc = 0x1becccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4440), GPR_U32(ctx, 0));
    // 0x1becd0: 0x8e05013c  lw          $a1, 0x13C($s0)
    ctx->pc = 0x1becd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 316)));
    // 0x1becd4: 0xc069768  jal         func_1A5DA0
    ctx->pc = 0x1BECD4u;
    SET_GPR_U32(ctx, 31, 0x1BECDCu);
    ctx->pc = 0x1BECD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BECD4u;
    // 0x1becd8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5DA0u, 0x1BECD4u, 0x1BECDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BECDCu;
label_1becdc:
    // 0x1becdc: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1BECDCu;
    SET_GPR_U32(ctx, 31, 0x1BECE4u);
    ctx->pc = 0x1BECE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BECDCu;
    // 0x1bece0: 0x24040035  addiu       $a0, $zero, 0x35 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1BECDCu, 0x1BECE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BECE4u;
label_1bece4:
    // 0x1bece4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bece4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bece8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bece8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1becec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bececu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1becf0: 0x3e00008  jr          $ra
    ctx->pc = 0x1BECF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BECF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BECF0u;
        // 0x1becf4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BECF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BECF8u;
    // 0x1becf8: 0x0  nop
    ctx->pc = 0x1becf8u;
    // NOP
    // 0x1becfc: 0x0  nop
    ctx->pc = 0x1becfcu;
    // NOP
    ctx->pc = 0x1bed00u;
}
