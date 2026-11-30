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

// Function: sub_0017D900
// Address: 0x17d900 - 0x17da00
void sub_0017D900_0x17d900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017D900_0x17d900");
#endif

    switch (ctx->pc) {
        case 0x17d930u: goto label_17d930;
        case 0x17d93cu: goto label_17d93c;
        case 0x17d984u: goto label_17d984;
        default: break;
    }

    ctx->pc = 0x17d900u;

    // 0x17d900: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x17d900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x17d904: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x17d904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x17d908: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x17d908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x17d90c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x17d90cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x17d910: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x17d910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x17d914: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x17d914u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d918: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x17d918u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x17d91c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x17d91cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d920: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x17d920u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x17d924: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x17d924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d928: 0xc05f610  jal         func_17D840
    ctx->pc = 0x17D928u;
    SET_GPR_U32(ctx, 31, 0x17D930u);
    ctx->pc = 0x17D92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D928u;
    // 0x17d92c: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D840u, 0x17D928u, 0x17D930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D930u;
label_17d930:
    // 0x17d930: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x17d930u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17d934: 0xc0599dc  jal         func_166770
    ctx->pc = 0x17D934u;
    SET_GPR_U32(ctx, 31, 0x17D93Cu);
    ctx->pc = 0x17D938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D934u;
    // 0x17d938: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x17D934u, 0x17D93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D93Cu;
label_17d93c:
    // 0x17d93c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x17d93cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x17d940: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x17d940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x17d944: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x17d944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x17d948: 0xa2230004  sb          $v1, 0x4($s1)
    ctx->pc = 0x17d948u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x17d94c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x17d94cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17d950: 0xa2230005  sb          $v1, 0x5($s1)
    ctx->pc = 0x17d950u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x17d954: 0xa2230006  sb          $v1, 0x6($s1)
    ctx->pc = 0x17d954u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x17d958: 0x4600a003  div.s       $f0, $f20, $f0
    ctx->pc = 0x17d958u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x17d95c: 0xa2230007  sb          $v1, 0x7($s1)
    ctx->pc = 0x17d95cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 7), (uint8_t)GPR_U32(ctx, 3));
    // 0x17d960: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x17d960u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x17d964: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x17d964u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x17d968: 0xe6200010  swc1        $f0, 0x10($s1)
    ctx->pc = 0x17d968u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x17d96c: 0x7a020000  lq          $v0, 0x0($s0)
    ctx->pc = 0x17d96cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x17d970: 0x7e220020  sq          $v0, 0x20($s1)
    ctx->pc = 0x17d970u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 32), GPR_VEC(ctx, 2));
    // 0x17d974: 0xe6340030  swc1        $f20, 0x30($s1)
    ctx->pc = 0x17d974u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 48), bits); }
    // 0x17d978: 0xa6200034  sh          $zero, 0x34($s1)
    ctx->pc = 0x17d978u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x17d97c: 0xc0599dc  jal         func_166770
    ctx->pc = 0x17D97Cu;
    SET_GPR_U32(ctx, 31, 0x17D984u);
    ctx->pc = 0x17D980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D97Cu;
    // 0x17d980: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x17D97Cu, 0x17D984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D984u;
label_17d984:
    // 0x17d984: 0x3c034040  lui         $v1, 0x4040
    ctx->pc = 0x17d984u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16448 << 16));
    // 0x17d988: 0x3c044000  lui         $a0, 0x4000
    ctx->pc = 0x17d988u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16384 << 16));
    // 0x17d98c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x17d98cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17d990: 0xae220040  sw          $v0, 0x40($s1)
    ctx->pc = 0x17d990u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 2));
    // 0x17d994: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x17d994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x17d998: 0x46140082  mul.s       $f2, $f0, $f20
    ctx->pc = 0x17d998u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x17d99c: 0x3c034080  lui         $v1, 0x4080
    ctx->pc = 0x17d99cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16512 << 16));
    // 0x17d9a0: 0xa2250044  sb          $a1, 0x44($s1)
    ctx->pc = 0x17d9a0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 68), (uint8_t)GPR_U32(ctx, 5));
    // 0x17d9a4: 0xa2250045  sb          $a1, 0x45($s1)
    ctx->pc = 0x17d9a4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 69), (uint8_t)GPR_U32(ctx, 5));
    // 0x17d9a8: 0xa2250046  sb          $a1, 0x46($s1)
    ctx->pc = 0x17d9a8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 70), (uint8_t)GPR_U32(ctx, 5));
    // 0x17d9ac: 0xa2250047  sb          $a1, 0x47($s1)
    ctx->pc = 0x17d9acu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 71), (uint8_t)GPR_U32(ctx, 5));
    // 0x17d9b0: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x17d9b0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17d9b4: 0xae200048  sw          $zero, 0x48($s1)
    ctx->pc = 0x17d9b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 0));
    // 0x17d9b8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x17d9b8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17d9bc: 0xae20004c  sw          $zero, 0x4C($s1)
    ctx->pc = 0x17d9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 0));
    // 0x17d9c0: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x17d9c0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x17d9c4: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x17d9c4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x17d9c8: 0xe6200050  swc1        $f0, 0x50($s1)
    ctx->pc = 0x17d9c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 80), bits); }
    // 0x17d9cc: 0x7a030000  lq          $v1, 0x0($s0)
    ctx->pc = 0x17d9ccu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x17d9d0: 0x7e230060  sq          $v1, 0x60($s1)
    ctx->pc = 0x17d9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 96), GPR_VEC(ctx, 3));
    // 0x17d9d4: 0xe6340070  swc1        $f20, 0x70($s1)
    ctx->pc = 0x17d9d4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 112), bits); }
    // 0x17d9d8: 0xa6200074  sh          $zero, 0x74($s1)
    ctx->pc = 0x17d9d8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 116), (uint16_t)GPR_U32(ctx, 0));
    // 0x17d9dc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x17d9dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x17d9e0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x17d9e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x17d9e4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x17d9e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17d9e8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x17d9e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17d9ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x17d9ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17d9f0: 0x3e00008  jr          $ra
    ctx->pc = 0x17D9F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17D9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D9F0u;
        // 0x17d9f4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17D9F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17D9F8u;
    // 0x17d9f8: 0x0  nop
    ctx->pc = 0x17d9f8u;
    // NOP
    // 0x17d9fc: 0x0  nop
    ctx->pc = 0x17d9fcu;
    // NOP
    ctx->pc = 0x17da00u;
}
