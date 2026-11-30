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

// Function: sub_00183BC0
// Address: 0x183bc0 - 0x183c80
void sub_00183BC0_0x183bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183BC0_0x183bc0");
#endif

    switch (ctx->pc) {
        case 0x183bf4u: goto label_183bf4;
        case 0x183c04u: goto label_183c04;
        case 0x183c58u: goto label_183c58;
        default: break;
    }

    ctx->pc = 0x183bc0u;

    // 0x183bc0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x183bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x183bc4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x183bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x183bc8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x183bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x183bcc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x183bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x183bd0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x183bd0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183bd4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x183bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x183bd8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x183bd8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183bdc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x183bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x183be0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x183be0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183be4: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x183be4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183be8: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x183be8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x183bec: 0xc045d64  jal         func_117590
    ctx->pc = 0x183BECu;
    SET_GPR_U32(ctx, 31, 0x183BF4u);
    ctx->pc = 0x183BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183BECu;
    // 0x183bf0: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x183BECu, 0x183BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183BF4u;
label_183bf4:
    // 0x183bf4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x183bf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183bf8: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x183bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x183bfc: 0xc0460c2  jal         func_118308
    ctx->pc = 0x183BFCu;
    SET_GPR_U32(ctx, 31, 0x183C04u);
    ctx->pc = 0x183C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183BFCu;
    // 0x183c00: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x183BFCu, 0x183C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183C04u;
label_183c04:
    // 0x183c04: 0xc6430000  lwc1        $f3, 0x0($s2)
    ctx->pc = 0x183c04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x183c08: 0x13243c  dsll32      $a0, $s3, 16
    ctx->pc = 0x183c08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) << (32 + 16));
    // 0x183c0c: 0xc7a20090  lwc1        $f2, 0x90($sp)
    ctx->pc = 0x183c0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x183c10: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x183c10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x183c14: 0xc7a10094  lwc1        $f1, 0x94($sp)
    ctx->pc = 0x183c14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x183c18: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x183c18u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x183c1c: 0xc7a00098  lwc1        $f0, 0x98($sp)
    ctx->pc = 0x183c1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x183c20: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x183c20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183c24: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x183c24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x183c28: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x183c28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x183c2c: 0x24080096  addiu       $t0, $zero, 0x96
    ctx->pc = 0x183c2cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x183c30: 0x46021880  add.s       $f2, $f3, $f2
    ctx->pc = 0x183c30u;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x183c34: 0xe7a20080  swc1        $f2, 0x80($sp)
    ctx->pc = 0x183c34u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x183c38: 0xc6420004  lwc1        $f2, 0x4($s2)
    ctx->pc = 0x183c38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x183c3c: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x183c3cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x183c40: 0xe7a10084  swc1        $f1, 0x84($sp)
    ctx->pc = 0x183c40u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x183c44: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x183c44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x183c48: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x183c48u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x183c4c: 0xafa2008c  sw          $v0, 0x8C($sp)
    ctx->pc = 0x183c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
    // 0x183c50: 0xc060e14  jal         func_183850
    ctx->pc = 0x183C50u;
    SET_GPR_U32(ctx, 31, 0x183C58u);
    ctx->pc = 0x183C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183C50u;
    // 0x183c54: 0xe7a00088  swc1        $f0, 0x88($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x183850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183850u, 0x183C50u, 0x183C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183C58u;
label_183c58:
    // 0x183c58: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x183c58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x183c5c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x183c5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x183c60: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x183c60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x183c64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x183c64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x183c68: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x183c68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x183c6c: 0x3e00008  jr          $ra
    ctx->pc = 0x183C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x183C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183C6Cu;
        // 0x183c70: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183C6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183C74u;
    // 0x183c74: 0x0  nop
    ctx->pc = 0x183c74u;
    // NOP
    // 0x183c78: 0x0  nop
    ctx->pc = 0x183c78u;
    // NOP
    // 0x183c7c: 0x0  nop
    ctx->pc = 0x183c7cu;
    // NOP
    ctx->pc = 0x183c80u;
}
