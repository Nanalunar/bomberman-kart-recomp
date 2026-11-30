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

// Function: sub_00225570
// Address: 0x225570 - 0x2255f0
void sub_00225570_0x225570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00225570_0x225570");
#endif

    switch (ctx->pc) {
        case 0x22559cu: goto label_22559c;
        default: break;
    }

    ctx->pc = 0x225570u;

    // 0x225570: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x225570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x225574: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x225574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x225578: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x225578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22557c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22557cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x225580: 0xa7a40030  sh          $a0, 0x30($sp)
    ctx->pc = 0x225580u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x225584: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x225584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x225588: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x225588u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22558c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x22558cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x225590: 0x87a40030  lh          $a0, 0x30($sp)
    ctx->pc = 0x225590u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x225594: 0xc0866cc  jal         func_219B30
    ctx->pc = 0x225594u;
    SET_GPR_U32(ctx, 31, 0x22559Cu);
    ctx->pc = 0x219B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B30u, 0x225594u, 0x22559Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22559Cu;
label_22559c:
    // 0x22559c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22559cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2255a0: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x2255a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2255a4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2255a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2255a8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2255a8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2255ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2255acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2255b0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2255B0u;
    {
        const bool branch_taken_0x2255b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2255b0) {
            ctx->pc = 0x2255C8u;
            goto label_2255c8;
        }
    }
    ctx->pc = 0x2255B8u;
    // 0x2255b8: 0x9202007c  lbu         $v0, 0x7C($s0)
    ctx->pc = 0x2255b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 124)));
    // 0x2255bc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2255bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2255c0: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x2255c0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2255c4: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x2255c4u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_2255c8:
    // 0x2255c8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2255c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2255cc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2255ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2255d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2255d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2255d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2255d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2255d8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x2255d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2255dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2255DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2255DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2255E4u;
    // 0x2255e4: 0x0  nop
    ctx->pc = 0x2255e4u;
    // NOP
    // 0x2255e8: 0x0  nop
    ctx->pc = 0x2255e8u;
    // NOP
    // 0x2255ec: 0x0  nop
    ctx->pc = 0x2255ecu;
    // NOP
    ctx->pc = 0x2255f0u;
}
