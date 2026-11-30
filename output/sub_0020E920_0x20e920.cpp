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

// Function: sub_0020E920
// Address: 0x20e920 - 0x20ea50
void sub_0020E920_0x20e920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020E920_0x20e920");
#endif

    switch (ctx->pc) {
        case 0x20e960u: goto label_20e960;
        case 0x20e980u: goto label_20e980;
        case 0x20e9a0u: goto label_20e9a0;
        case 0x20e9c0u: goto label_20e9c0;
        case 0x20ea00u: goto label_20ea00;
        case 0x20ea20u: goto label_20ea20;
        default: break;
    }

    ctx->pc = 0x20e920u;

    // 0x20e920: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x20e920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x20e924: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x20e924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x20e928: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20e928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20e92c: 0x8f8485f4  lw          $a0, -0x7A0C($gp)
    ctx->pc = 0x20e92cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936052)));
    // 0x20e930: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x20e930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20e934: 0x10830040  beq         $a0, $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x20E934u;
    {
        const bool branch_taken_0x20e934 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20e934) {
            ctx->pc = 0x20EA38u;
            goto label_20ea38;
        }
    }
    ctx->pc = 0x20E93Cu;
    // 0x20e93c: 0x8f9085f4  lw          $s0, -0x7A0C($gp)
    ctx->pc = 0x20e93cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936052)));
    // 0x20e940: 0x8603044a  lh          $v1, 0x44A($s0)
    ctx->pc = 0x20e940u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1098)));
    // 0x20e944: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20e944u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20e948: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20e948u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20e94c: 0x28610003  slti        $at, $v1, 0x3
    ctx->pc = 0x20e94cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x20e950: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x20E950u;
    {
        const bool branch_taken_0x20e950 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20e950) {
            ctx->pc = 0x20E9C0u;
            goto label_20e9c0;
        }
    }
    ctx->pc = 0x20E958u;
    // 0x20e958: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x20E958u;
    {
        const bool branch_taken_0x20e958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20e958) {
            ctx->pc = 0x20E980u;
            goto label_20e980;
        }
    }
    ctx->pc = 0x20E960u;
label_20e960:
    // 0x20e960: 0x86030448  lh          $v1, 0x448($s0)
    ctx->pc = 0x20e960u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1096)));
    // 0x20e964: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20e964u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20e968: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20e968u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20e96c: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x20E96Cu;
    {
        const bool branch_taken_0x20e96c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20e96c) {
            ctx->pc = 0x20E9C0u;
            goto label_20e9c0;
        }
    }
    ctx->pc = 0x20E974u;
    // 0x20e974: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x20e974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20e978: 0xc0821d8  jal         func_208760
    ctx->pc = 0x20E978u;
    SET_GPR_U32(ctx, 31, 0x20E980u);
    ctx->pc = 0x208760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208760u, 0x20E978u, 0x20E980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E980u;
label_20e980:
    // 0x20e980: 0x8603044a  lh          $v1, 0x44A($s0)
    ctx->pc = 0x20e980u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1098)));
    // 0x20e984: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20e984u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20e988: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20e988u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20e98c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x20e98cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x20e990: 0x1483fff3  bne         $a0, $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x20E990u;
    {
        const bool branch_taken_0x20e990 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20e990) {
            ctx->pc = 0x20E960u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20e960;
        }
    }
    ctx->pc = 0x20E998u;
    // 0x20e998: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x20E998u;
    {
        const bool branch_taken_0x20e998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20e998) {
            ctx->pc = 0x20E9C0u;
            goto label_20e9c0;
        }
    }
    ctx->pc = 0x20E9A0u;
label_20e9a0:
    // 0x20e9a0: 0x86030448  lh          $v1, 0x448($s0)
    ctx->pc = 0x20e9a0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1096)));
    // 0x20e9a4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20e9a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20e9a8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20e9a8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20e9ac: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x20E9ACu;
    {
        const bool branch_taken_0x20e9ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20e9ac) {
            ctx->pc = 0x20E9D4u;
            goto label_20e9d4;
        }
    }
    ctx->pc = 0x20E9B4u;
    // 0x20e9b4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x20e9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20e9b8: 0xc0821d8  jal         func_208760
    ctx->pc = 0x20E9B8u;
    SET_GPR_U32(ctx, 31, 0x20E9C0u);
    ctx->pc = 0x208760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208760u, 0x20E9B8u, 0x20E9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E9C0u;
label_20e9c0:
    // 0x20e9c0: 0x878393c4  lh          $v1, -0x6C3C($gp)
    ctx->pc = 0x20e9c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939588)));
    // 0x20e9c4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20e9c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20e9c8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20e9c8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20e9cc: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x20E9CCu;
    {
        const bool branch_taken_0x20e9cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20e9cc) {
            ctx->pc = 0x20E9A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20e9a0;
        }
    }
    ctx->pc = 0x20E9D4u;
label_20e9d4:
    // 0x20e9d4: 0x0  nop
    ctx->pc = 0x20e9d4u;
    // NOP
    // 0x20e9d8: 0x8603044a  lh          $v1, 0x44A($s0)
    ctx->pc = 0x20e9d8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1098)));
    // 0x20e9dc: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20e9dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20e9e0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20e9e0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20e9e4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x20e9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x20e9e8: 0x1483000d  bne         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x20E9E8u;
    {
        const bool branch_taken_0x20e9e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20e9e8) {
            ctx->pc = 0x20EA20u;
            goto label_20ea20;
        }
    }
    ctx->pc = 0x20E9F0u;
    // 0x20e9f0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x20e9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x20e9f4: 0xa603044a  sh          $v1, 0x44A($s0)
    ctx->pc = 0x20e9f4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1098), (uint16_t)GPR_U32(ctx, 3));
    // 0x20e9f8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x20E9F8u;
    {
        const bool branch_taken_0x20e9f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20e9f8) {
            ctx->pc = 0x20EA20u;
            goto label_20ea20;
        }
    }
    ctx->pc = 0x20EA00u;
label_20ea00:
    // 0x20ea00: 0x86030448  lh          $v1, 0x448($s0)
    ctx->pc = 0x20ea00u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1096)));
    // 0x20ea04: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20ea04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20ea08: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20ea08u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20ea0c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x20EA0Cu;
    {
        const bool branch_taken_0x20ea0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ea0c) {
            ctx->pc = 0x20EA34u;
            goto label_20ea34;
        }
    }
    ctx->pc = 0x20EA14u;
    // 0x20ea14: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x20ea14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20ea18: 0xc0821d8  jal         func_208760
    ctx->pc = 0x20EA18u;
    SET_GPR_U32(ctx, 31, 0x20EA20u);
    ctx->pc = 0x208760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208760u, 0x20EA18u, 0x20EA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EA20u;
label_20ea20:
    // 0x20ea20: 0x8603044a  lh          $v1, 0x44A($s0)
    ctx->pc = 0x20ea20u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1098)));
    // 0x20ea24: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20ea24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20ea28: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20ea28u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20ea2c: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x20EA2Cu;
    {
        const bool branch_taken_0x20ea2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20ea2c) {
            ctx->pc = 0x20EA00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20ea00;
        }
    }
    ctx->pc = 0x20EA34u;
label_20ea34:
    // 0x20ea34: 0x0  nop
    ctx->pc = 0x20ea34u;
    // NOP
label_20ea38:
    // 0x20ea38: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20ea38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20ea3c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20ea3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20ea40: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x20ea40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x20ea44: 0x3e00008  jr          $ra
    ctx->pc = 0x20EA44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20EA44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20EA4Cu;
    // 0x20ea4c: 0x0  nop
    ctx->pc = 0x20ea4cu;
    // NOP
    ctx->pc = 0x20ea50u;
}
