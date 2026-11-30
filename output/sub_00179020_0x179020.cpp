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

// Function: sub_00179020
// Address: 0x179020 - 0x1790f0
void sub_00179020_0x179020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00179020_0x179020");
#endif

    switch (ctx->pc) {
        case 0x179060u: goto label_179060;
        case 0x1790bcu: goto label_1790bc;
        default: break;
    }

    ctx->pc = 0x179020u;

    // 0x179020: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x179020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x179024: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x179024u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x179028: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x179028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x17902c: 0x24092800  addiu       $t1, $zero, 0x2800
    ctx->pc = 0x17902cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10240));
    // 0x179030: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x179030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x179034: 0x240a0080  addiu       $t2, $zero, 0x80
    ctx->pc = 0x179034u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x179038: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x179038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x17903c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x17903cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179040: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x179040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x179044: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x179044u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179048: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x179048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x17904c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x17904cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x179050: 0x979091e4  lhu         $s0, -0x6E1C($gp)
    ctx->pc = 0x179050u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939108)));
    // 0x179054: 0x8f9191d0  lw          $s1, -0x6E30($gp)
    ctx->pc = 0x179054u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939088)));
    // 0x179058: 0xc064ab0  jal         func_192AC0
    ctx->pc = 0x179058u;
    SET_GPR_U32(ctx, 31, 0x179060u);
    ctx->pc = 0x17905Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179058u;
    // 0x17905c: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x192AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192AC0u, 0x179058u, 0x179060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179060u;
label_179060:
    // 0x179060: 0x13243c  dsll32      $a0, $s3, 16
    ctx->pc = 0x179060u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) << (32 + 16));
    // 0x179064: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x179064u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x179068: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x179068u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x17906c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17906cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x179070: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x179070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x179074: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x179074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x179078: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x179078u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x17907c: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x17907cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x179080: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x179080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179084: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x179084u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x179088: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x179088u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x17908c: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x17908cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x179090: 0x2442f9b0  addiu       $v0, $v0, -0x650
    ctx->pc = 0x179090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965680));
    // 0x179094: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x179094u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x179098: 0xaf8291d4  sw          $v0, -0x6E2C($gp)
    ctx->pc = 0x179098u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939092), GPR_U32(ctx, 2));
    // 0x17909c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x17909cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1790a0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1790a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1790a4: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x1790a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1790a8: 0x2442f9e4  addiu       $v0, $v0, -0x61C
    ctx->pc = 0x1790a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965732));
    // 0x1790ac: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1790acu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1790b0: 0xaf8291d0  sw          $v0, -0x6E30($gp)
    ctx->pc = 0x1790b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939088), GPR_U32(ctx, 2));
    // 0x1790b4: 0xc05da34  jal         func_1768D0
    ctx->pc = 0x1790B4u;
    SET_GPR_U32(ctx, 31, 0x1790BCu);
    ctx->pc = 0x1790B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1790B4u;
    // 0x1790b8: 0xa78091e4  sh          $zero, -0x6E1C($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1768D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1768D0u, 0x1790B4u, 0x1790BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1790BCu;
label_1790bc:
    // 0x1790bc: 0xa79091e4  sh          $s0, -0x6E1C($gp)
    ctx->pc = 0x1790bcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 16));
    // 0x1790c0: 0xaf9191d0  sw          $s1, -0x6E30($gp)
    ctx->pc = 0x1790c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939088), GPR_U32(ctx, 17));
    // 0x1790c4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1790c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1790c8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1790c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1790cc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1790ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1790d0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1790d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1790d4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1790d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1790d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1790d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1790dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1790DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1790E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1790DCu;
        // 0x1790e0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1790DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1790E4u;
    // 0x1790e4: 0x0  nop
    ctx->pc = 0x1790e4u;
    // NOP
    // 0x1790e8: 0x0  nop
    ctx->pc = 0x1790e8u;
    // NOP
    // 0x1790ec: 0x0  nop
    ctx->pc = 0x1790ecu;
    // NOP
    ctx->pc = 0x1790f0u;
}
