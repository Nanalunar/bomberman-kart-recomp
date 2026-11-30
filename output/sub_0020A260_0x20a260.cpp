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

// Function: sub_0020A260
// Address: 0x20a260 - 0x20a310
void sub_0020A260_0x20a260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020A260_0x20a260");
#endif

    ctx->pc = 0x20a260u;

    // 0x20a260: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x20a260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x20a264: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x20a264u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x20a268: 0xa7a50010  sh          $a1, 0x10($sp)
    ctx->pc = 0x20a268u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 5));
    // 0x20a26c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x20a26cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20a270: 0x90630065  lbu         $v1, 0x65($v1)
    ctx->pc = 0x20a270u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 101)));
    // 0x20a274: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20a274u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20a278: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x20a278u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20a27c: 0x3c030028  lui         $v1, 0x28
    ctx->pc = 0x20a27cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)40 << 16));
    // 0x20a280: 0x24638070  addiu       $v1, $v1, -0x7F90
    ctx->pc = 0x20a280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934640));
    // 0x20a284: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x20a284u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20a288: 0x87a30010  lh          $v1, 0x10($sp)
    ctx->pc = 0x20a288u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20a28c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20a28cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20a290: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20a290u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20a294: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x20a294u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20a298: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x20a298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20a29c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20a29cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20a2a0: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x20a2a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20a2a4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x20a2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20a2a8: 0x90630065  lbu         $v1, 0x65($v1)
    ctx->pc = 0x20a2a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 101)));
    // 0x20a2ac: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20a2acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20a2b0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x20a2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20a2b4: 0x3c030028  lui         $v1, 0x28
    ctx->pc = 0x20a2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)40 << 16));
    // 0x20a2b8: 0x24638070  addiu       $v1, $v1, -0x7F90
    ctx->pc = 0x20a2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934640));
    // 0x20a2bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20a2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20a2c0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x20a2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20a2c4: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x20a2c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x20a2c8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x20a2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20a2cc: 0xac640054  sw          $a0, 0x54($v1)
    ctx->pc = 0x20a2ccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 84), GPR_U32(ctx, 4));
    // 0x20a2d0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x20a2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20a2d4: 0xa4600058  sh          $zero, 0x58($v1)
    ctx->pc = 0x20a2d4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 88), (uint16_t)GPR_U32(ctx, 0));
    // 0x20a2d8: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x20a2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x20a2dc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x20a2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20a2e0: 0xa064005a  sb          $a0, 0x5A($v1)
    ctx->pc = 0x20a2e0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 90), (uint8_t)GPR_U32(ctx, 4));
    // 0x20a2e4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x20a2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20a2e8: 0xa460005c  sh          $zero, 0x5C($v1)
    ctx->pc = 0x20a2e8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 92), (uint16_t)GPR_U32(ctx, 0));
    // 0x20a2ec: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x20a2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20a2f0: 0xa460005e  sh          $zero, 0x5E($v1)
    ctx->pc = 0x20a2f0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 94), (uint16_t)GPR_U32(ctx, 0));
    // 0x20a2f4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x20a2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20a2f8: 0xa4600060  sh          $zero, 0x60($v1)
    ctx->pc = 0x20a2f8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 96), (uint16_t)GPR_U32(ctx, 0));
    // 0x20a2fc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x20a2fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20a300: 0xa4600062  sh          $zero, 0x62($v1)
    ctx->pc = 0x20a300u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 98), (uint16_t)GPR_U32(ctx, 0));
    // 0x20a304: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x20a304u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x20a308: 0x3e00008  jr          $ra
    ctx->pc = 0x20A308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A310u;
}
