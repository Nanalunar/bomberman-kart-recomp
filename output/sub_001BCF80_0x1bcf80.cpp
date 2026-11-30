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

// Function: sub_001BCF80
// Address: 0x1bcf80 - 0x1bd080
void sub_001BCF80_0x1bcf80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BCF80_0x1bcf80");
#endif

    switch (ctx->pc) {
        case 0x1bcfdcu: goto label_1bcfdc;
        case 0x1bd048u: goto label_1bd048;
        case 0x1bd050u: goto label_1bd050;
        case 0x1bd06cu: goto label_1bd06c;
        default: break;
    }

    ctx->pc = 0x1bcf80u;

    // 0x1bcf80: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1bcf80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1bcf84: 0x3c02bdcc  lui         $v0, 0xBDCC
    ctx->pc = 0x1bcf84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48588 << 16));
    // 0x1bcf88: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1bcf88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1bcf8c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1bcf8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1bcf90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1bcf90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1bcf94: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1bcf94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1bcf98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bcf98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bcf9c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1bcf9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcfa0: 0x78a70030  lq          $a3, 0x30($a1)
    ctx->pc = 0x1bcfa0u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x1bcfa4: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x1bcfa4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1bcfa8: 0x78a60040  lq          $a2, 0x40($a1)
    ctx->pc = 0x1bcfa8u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 5), 64)));
    // 0x1bcfac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1bcfacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcfb0: 0x78a30050  lq          $v1, 0x50($a1)
    ctx->pc = 0x1bcfb0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 80)));
    // 0x1bcfb4: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1bcfb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1bcfb8: 0x78a20060  lq          $v0, 0x60($a1)
    ctx->pc = 0x1bcfb8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 96)));
    // 0x1bcfbc: 0x7d070000  sq          $a3, 0x0($t0)
    ctx->pc = 0x1bcfbcu;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), GPR_VEC(ctx, 7));
    // 0x1bcfc0: 0x7d060010  sq          $a2, 0x10($t0)
    ctx->pc = 0x1bcfc0u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 16), GPR_VEC(ctx, 6));
    // 0x1bcfc4: 0x7d030020  sq          $v1, 0x20($t0)
    ctx->pc = 0x1bcfc4u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 32), GPR_VEC(ctx, 3));
    // 0x1bcfc8: 0x7d020030  sq          $v0, 0x30($t0)
    ctx->pc = 0x1bcfc8u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 48), GPR_VEC(ctx, 2));
    // 0x1bcfcc: 0x78a20020  lq          $v0, 0x20($a1)
    ctx->pc = 0x1bcfccu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1bcfd0: 0x7c820000  sq          $v0, 0x0($a0)
    ctx->pc = 0x1bcfd0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    // 0x1bcfd4: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1BCFD4u;
    SET_GPR_U32(ctx, 31, 0x1BCFDCu);
    ctx->pc = 0x1BCFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCFD4u;
    // 0x1bcfd8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1BCFD4u, 0x1BCFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCFDCu;
label_1bcfdc:
    // 0x1bcfdc: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x1bcfdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bcfe0: 0x27a30060  addiu       $v1, $sp, 0x60
    ctx->pc = 0x1bcfe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1bcfe4: 0x27a70064  addiu       $a3, $sp, 0x64
    ctx->pc = 0x1bcfe4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x1bcfe8: 0x27a80068  addiu       $t0, $sp, 0x68
    ctx->pc = 0x1bcfe8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x1bcfec: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1bcfecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1bcff0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1bcff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcff4: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1bcff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1bcff8: 0x26060070  addiu       $a2, $s0, 0x70
    ctx->pc = 0x1bcff8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x1bcffc: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1bcffcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1bd000: 0xc6000014  lwc1        $f0, 0x14($s0)
    ctx->pc = 0x1bd000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bd004: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x1bd004u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x1bd008: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x1bd008u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bd00c: 0xe5000000  swc1        $f0, 0x0($t0)
    ctx->pc = 0x1bd00cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
    // 0x1bd010: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x1bd010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1bd014: 0xc7a00070  lwc1        $f0, 0x70($sp)
    ctx->pc = 0x1bd014u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bd018: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1bd018u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1bd01c: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1bd01cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1bd020: 0xc4e10000  lwc1        $f1, 0x0($a3)
    ctx->pc = 0x1bd020u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1bd024: 0xc7a00074  lwc1        $f0, 0x74($sp)
    ctx->pc = 0x1bd024u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bd028: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1bd028u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1bd02c: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x1bd02cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x1bd030: 0xc5010000  lwc1        $f1, 0x0($t0)
    ctx->pc = 0x1bd030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1bd034: 0xc7a00078  lwc1        $f0, 0x78($sp)
    ctx->pc = 0x1bd034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bd038: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1bd038u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1bd03c: 0xe5000000  swc1        $f0, 0x0($t0)
    ctx->pc = 0x1bd03cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
    // 0x1bd040: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1BD040u;
    SET_GPR_U32(ctx, 31, 0x1BD048u);
    ctx->pc = 0x1BD044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD040u;
    // 0x1bd044: 0xafa2006c  sw          $v0, 0x6C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1BD040u, 0x1BD048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD048u;
label_1bd048:
    // 0x1bd048: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1BD048u;
    SET_GPR_U32(ctx, 31, 0x1BD050u);
    ctx->pc = 0x1BD04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD048u;
    // 0x1bd04c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1BD048u, 0x1BD050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD050u;
label_1bd050:
    // 0x1bd050: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1bd050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd054: 0x26080070  addiu       $t0, $s0, 0x70
    ctx->pc = 0x1bd054u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x1bd058: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1bd058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1bd05c: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1bd05cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1bd060: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1bd060u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd064: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1BD064u;
    SET_GPR_U32(ctx, 31, 0x1BD06Cu);
    ctx->pc = 0x1BD068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD064u;
    // 0x1bd068: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1BD064u, 0x1BD06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD06Cu;
label_1bd06c:
    // 0x1bd06c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1bd06cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bd070: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1bd070u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bd074: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bd074u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bd078: 0x3e00008  jr          $ra
    ctx->pc = 0x1BD078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BD07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD078u;
        // 0x1bd07c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BD078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BD080u;
}
