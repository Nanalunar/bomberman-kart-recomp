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

// Function: sub_00129760
// Address: 0x129760 - 0x129820
void sub_00129760_0x129760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00129760_0x129760");
#endif

    switch (ctx->pc) {
        case 0x12977cu: goto label_12977c;
        case 0x129784u: goto label_129784;
        case 0x12978cu: goto label_12978c;
        default: break;
    }

    ctx->pc = 0x129760u;

    // 0x129760: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x129760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x129764: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x129764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x129768: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x129768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12976c: 0x14c00007  bnez        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x12976Cu;
    {
        const bool branch_taken_0x12976c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x129770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12976Cu;
        // 0x129770: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12976c) {
            ctx->pc = 0x12978Cu;
            goto label_12978c;
        }
    }
    ctx->pc = 0x129774u;
    // 0x129774: 0xc046118  jal         func_118460
    ctx->pc = 0x129774u;
    SET_GPR_U32(ctx, 31, 0x12977Cu);
    ctx->pc = 0x118460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118460u, 0x129774u, 0x12977Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12977Cu;
label_12977c:
    // 0x12977c: 0xc046118  jal         func_118460
    ctx->pc = 0x12977Cu;
    SET_GPR_U32(ctx, 31, 0x129784u);
    ctx->pc = 0x129780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12977Cu;
    // 0x129780: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118460u, 0x12977Cu, 0x129784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129784u;
label_129784:
    // 0x129784: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x129784u;
    {
        const bool branch_taken_0x129784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x129788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129784u;
        // 0x129788: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129784) {
            ctx->pc = 0x12980Cu;
            goto label_12980c;
        }
    }
    ctx->pc = 0x12978Cu;
label_12978c:
    // 0x12978c: 0x24c50010  addiu       $a1, $a2, 0x10
    ctx->pc = 0x12978cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x129790: 0xf8800000  sqc2        $vf0, 0x0($a0)
    ctx->pc = 0x129790u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[0]));
    // 0x129794: 0xfa000000  sqc2        $vf0, 0x0($s0)
    ctx->pc = 0x129794u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[0]));
    // 0x129798: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x129798u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x12979c: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x12979cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1297a0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1297a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1297a4: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x1297a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1297a8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1297a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1297ac: 0xc4610020  lwc1        $f1, 0x20($v1)
    ctx->pc = 0x1297acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1297b0: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1297b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1297b4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1297b4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1297b8: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x1297b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1297bc: 0xc4610028  lwc1        $f1, 0x28($v1)
    ctx->pc = 0x1297bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1297c0: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x1297c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1297c4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1297c4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1297c8: 0x4e10003  bgez        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1297C8u;
    {
        const bool branch_taken_0x1297c8 = (GPR_S64(ctx, 7) >= 0);
        ctx->pc = 0x1297CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1297C8u;
        // 0x1297cc: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1297c8) {
            ctx->pc = 0x1297D8u;
            goto label_1297d8;
        }
    }
    ctx->pc = 0x1297D0u;
    // 0x1297d0: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1297d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1297d4: 0x2467ffff  addiu       $a3, $v1, -0x1
    ctx->pc = 0x1297d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_1297d8:
    // 0x1297d8: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x1297d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x1297dc: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x1297dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1297e0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1297e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1297e4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1297e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1297e8: 0xc4610020  lwc1        $f1, 0x20($v1)
    ctx->pc = 0x1297e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1297ec: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1297ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1297f0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1297f0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1297f4: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x1297f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1297f8: 0xc4610028  lwc1        $f1, 0x28($v1)
    ctx->pc = 0x1297f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1297fc: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x1297fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129800: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x129800u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x129804: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x129804u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x129808: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x129808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_12980c:
    // 0x12980c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12980cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x129810: 0x3e00008  jr          $ra
    ctx->pc = 0x129810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x129814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129810u;
        // 0x129814: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x129810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x129818u;
    // 0x129818: 0x0  nop
    ctx->pc = 0x129818u;
    // NOP
    // 0x12981c: 0x0  nop
    ctx->pc = 0x12981cu;
    // NOP
    ctx->pc = 0x129820u;
}
