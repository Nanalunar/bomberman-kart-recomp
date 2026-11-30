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

// Function: sub_002370B0
// Address: 0x2370b0 - 0x237140
void sub_002370B0_0x2370b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002370B0_0x2370b0");
#endif

    ctx->pc = 0x2370b0u;

    // 0x2370b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2370b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2370b4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2370b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2370b8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x2370b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x2370bc: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2370bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2370c0: 0x8c700028  lw          $s0, 0x28($v1)
    ctx->pc = 0x2370c0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x2370c4: 0x8603000a  lh          $v1, 0xA($s0)
    ctx->pc = 0x2370c4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x2370c8: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x2370c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2370cc: 0x878393fc  lh          $v1, -0x6C04($gp)
    ctx->pc = 0x2370ccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939644)));
    // 0x2370d0: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x2370d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2370d4: 0x2464ff68  addiu       $a0, $v1, -0x98
    ctx->pc = 0x2370d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967144));
    // 0x2370d8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2370d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2370dc: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x2370dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2370e0: 0xa464000c  sh          $a0, 0xC($v1)
    ctx->pc = 0x2370e0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 4));
    // 0x2370e4: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x2370e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2370e8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2370e8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2370ec: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2370ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2370f0: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x2370f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2370f4: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x2370f4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x2370f8: 0x8603000c  lh          $v1, 0xC($s0)
    ctx->pc = 0x2370f8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2370fc: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x2370fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x237100: 0x878393f8  lh          $v1, -0x6C08($gp)
    ctx->pc = 0x237100u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939640)));
    // 0x237104: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x237104u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x237108: 0x2464ff98  addiu       $a0, $v1, -0x68
    ctx->pc = 0x237108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967192));
    // 0x23710c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x23710cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x237110: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x237110u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x237114: 0xa464000e  sh          $a0, 0xE($v1)
    ctx->pc = 0x237114u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 14), (uint16_t)GPR_U32(ctx, 4));
    // 0x237118: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x237118u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x23711c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23711cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x237120: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x237120u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x237124: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x237124u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x237128: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x237128u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x23712c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23712cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x237130: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x237130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x237134: 0x3e00008  jr          $ra
    ctx->pc = 0x237134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23713Cu;
    // 0x23713c: 0x0  nop
    ctx->pc = 0x23713cu;
    // NOP
    ctx->pc = 0x237140u;
}
