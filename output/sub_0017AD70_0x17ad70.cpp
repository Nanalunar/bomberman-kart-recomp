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

// Function: sub_0017AD70
// Address: 0x17ad70 - 0x17adc0
void sub_0017AD70_0x17ad70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017AD70_0x17ad70");
#endif

    ctx->pc = 0x17ad70u;

    // 0x17ad70: 0x90a20408  lbu         $v0, 0x408($a1)
    ctx->pc = 0x17ad70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1032)));
    // 0x17ad74: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x17AD74u;
    {
        const bool branch_taken_0x17ad74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17ad74) {
            ctx->pc = 0x17ADB4u;
            goto label_17adb4;
        }
    }
    ctx->pc = 0x17AD7Cu;
    // 0x17ad7c: 0xc4a2040c  lwc1        $f2, 0x40C($a1)
    ctx->pc = 0x17ad7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 1036)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x17ad80: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x17ad80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x17ad84: 0x3443cccd  ori         $v1, $v0, 0xCCCD
    ctx->pc = 0x17ad84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x17ad88: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x17ad88u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17ad8c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x17ad8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x17ad90: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x17ad90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17ad94: 0x0  nop
    ctx->pc = 0x17ad94u;
    // NOP
    // 0x17ad98: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x17ad98u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x17ad9c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x17ad9cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17ada0: 0x0  nop
    ctx->pc = 0x17ada0u;
    // NOP
    // 0x17ada4: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x17ADA4u;
    {
        const bool branch_taken_0x17ada4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x17ADA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17ADA4u;
        // 0x17ada8: 0xe4a1040c  swc1        $f1, 0x40C($a1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 1036), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ada4) {
            ctx->pc = 0x17ADB4u;
            goto label_17adb4;
        }
    }
    ctx->pc = 0x17ADACu;
    // 0x17adac: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17adacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17adb0: 0xaca2040c  sw          $v0, 0x40C($a1)
    ctx->pc = 0x17adb0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1036), GPR_U32(ctx, 2));
label_17adb4:
    // 0x17adb4: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x17adb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x17adb8: 0x8046ce8  j           func_11B3A0
    ctx->pc = 0x17ADB8u;
    ctx->pc = 0x17ADBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17ADB8u;
    // 0x17adbc: 0x2484ab90  addiu       $a0, $a0, -0x5470 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    sub_0011B3A0_0x11b3a0(rdram, ctx, runtime); return;
    ctx->pc = 0x17ADC0u;
}
