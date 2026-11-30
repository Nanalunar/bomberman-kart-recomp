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

// Function: sub_00212830
// Address: 0x212830 - 0x2128c0
void sub_00212830_0x212830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00212830_0x212830");
#endif

    switch (ctx->pc) {
        case 0x212884u: goto label_212884;
        case 0x212890u: goto label_212890;
        default: break;
    }

    ctx->pc = 0x212830u;

    // 0x212830: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x212830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x212834: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x212834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x212838: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x212838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21283c: 0x3c100028  lui         $s0, 0x28
    ctx->pc = 0x21283cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)40 << 16));
    // 0x212840: 0x26101860  addiu       $s0, $s0, 0x1860
    ctx->pc = 0x212840u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6240));
    // 0x212844: 0x86030448  lh          $v1, 0x448($s0)
    ctx->pc = 0x212844u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x281CA8u));
    // 0x212848: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x212848u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21284c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21284cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x212850: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x212850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x212854: 0x1483000e  bne         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x212854u;
    {
        const bool branch_taken_0x212854 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x212854) {
            ctx->pc = 0x212890u;
            goto label_212890;
        }
    }
    ctx->pc = 0x21285Cu;
    // 0x21285c: 0x8603044a  lh          $v1, 0x44A($s0)
    ctx->pc = 0x21285cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1098)));
    // 0x212860: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x212860u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x212864: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x212864u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x212868: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x212868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21286c: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x21286Cu;
    {
        const bool branch_taken_0x21286c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x21286c) {
            ctx->pc = 0x212890u;
            goto label_212890;
        }
    }
    ctx->pc = 0x212874u;
    // 0x212874: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x212874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x212878: 0xa603044a  sh          $v1, 0x44A($s0)
    ctx->pc = 0x212878u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1098), (uint16_t)GPR_U32(ctx, 3));
    // 0x21287c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21287Cu;
    {
        const bool branch_taken_0x21287c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21287c) {
            ctx->pc = 0x212890u;
            goto label_212890;
        }
    }
    ctx->pc = 0x212884u;
label_212884:
    // 0x212884: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x212884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x212888: 0xc0821d8  jal         func_208760
    ctx->pc = 0x212888u;
    SET_GPR_U32(ctx, 31, 0x212890u);
    ctx->pc = 0x208760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208760u, 0x212888u, 0x212890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212890u;
label_212890:
    // 0x212890: 0x86030448  lh          $v1, 0x448($s0)
    ctx->pc = 0x212890u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1096)));
    // 0x212894: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x212894u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x212898: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x212898u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21289c: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x21289Cu;
    {
        const bool branch_taken_0x21289c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21289c) {
            ctx->pc = 0x212884u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212884;
        }
    }
    ctx->pc = 0x2128A4u;
    // 0x2128a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2128a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2128a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2128a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2128ac: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x2128acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2128b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2128B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2128B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2128B8u;
    // 0x2128b8: 0x0  nop
    ctx->pc = 0x2128b8u;
    // NOP
    // 0x2128bc: 0x0  nop
    ctx->pc = 0x2128bcu;
    // NOP
    ctx->pc = 0x2128c0u;
}
