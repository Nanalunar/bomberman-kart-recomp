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

// Function: sub_00249990
// Address: 0x249990 - 0x249a50
void sub_00249990_0x249990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00249990_0x249990");
#endif

    switch (ctx->pc) {
        case 0x2499b8u: goto label_2499b8;
        case 0x249a00u: goto label_249a00;
        case 0x249a2cu: goto label_249a2c;
        default: break;
    }

    ctx->pc = 0x249990u;

    // 0x249990: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x249990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x249994: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x249994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x249998: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x249998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24999c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x24999cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x2499a0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2499a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2499a4: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x2499a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2499a8: 0x8464000a  lh          $a0, 0xA($v1)
    ctx->pc = 0x2499a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x2499ac: 0x8445000c  lh          $a1, 0xC($v0)
    ctx->pc = 0x2499acu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2499b0: 0xc09264c  jal         func_249930
    ctx->pc = 0x2499B0u;
    SET_GPR_U32(ctx, 31, 0x2499B8u);
    ctx->pc = 0x249930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249930u, 0x2499B0u, 0x2499B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2499B8u;
label_2499b8:
    // 0x2499b8: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x2499b8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2499bc: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2499bcu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x2499c0: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x2499c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2499c4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2499c4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2499c8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2499c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2499cc: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2499CCu;
    {
        const bool branch_taken_0x2499cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2499cc) {
            ctx->pc = 0x249A00u;
            goto label_249a00;
        }
    }
    ctx->pc = 0x2499D4u;
    // 0x2499d4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2499d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2499d8: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2499D8u;
    {
        const bool branch_taken_0x2499d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2499d8) {
            ctx->pc = 0x249A00u;
            goto label_249a00;
        }
    }
    ctx->pc = 0x2499E0u;
    // 0x2499e0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2499E0u;
    {
        const bool branch_taken_0x2499e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2499e0) {
            ctx->pc = 0x249A00u;
            goto label_249a00;
        }
    }
    ctx->pc = 0x2499E8u;
    // 0x2499e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2499e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2499ec: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2499ECu;
    {
        const bool branch_taken_0x2499ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2499ec) {
            ctx->pc = 0x249A00u;
            goto label_249a00;
        }
    }
    ctx->pc = 0x2499F4u;
    // 0x2499f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2499f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2499f8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2499F8u;
    {
        const bool branch_taken_0x2499f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2499f8) {
            ctx->pc = 0x249A38u;
            goto label_249a38;
        }
    }
    ctx->pc = 0x249A00u;
label_249a00:
    // 0x249a00: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x249a00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x249a04: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x249a04u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x249a08: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x249a08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x249a0c: 0x8442001c  lh          $v0, 0x1C($v0)
    ctx->pc = 0x249a0cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x249a10: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x249a10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x249a14: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x249a14u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x249a18: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x249A18u;
    {
        const bool branch_taken_0x249a18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x249a18) {
            ctx->pc = 0x249A2Cu;
            goto label_249a2c;
        }
    }
    ctx->pc = 0x249A20u;
    // 0x249a20: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x249a20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249a24: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x249A24u;
    {
        const bool branch_taken_0x249a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x249a24) {
            ctx->pc = 0x249A38u;
            goto label_249a38;
        }
    }
    ctx->pc = 0x249A2Cu;
label_249a2c:
    // 0x249a2c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x249a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x249a30: 0xa450001c  sh          $s0, 0x1C($v0)
    ctx->pc = 0x249a30u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 16));
    // 0x249a34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x249a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_249a38:
    // 0x249a38: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x249a38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x249a3c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x249a3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x249a40: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x249a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x249a44: 0x3e00008  jr          $ra
    ctx->pc = 0x249A44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249A44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249A4Cu;
    // 0x249a4c: 0x0  nop
    ctx->pc = 0x249a4cu;
    // NOP
    ctx->pc = 0x249a50u;
}
