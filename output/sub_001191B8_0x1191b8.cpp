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

// Function: sub_001191B8
// Address: 0x1191b8 - 0x119348
void sub_001191B8_0x1191b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001191B8_0x1191b8");
#endif

    switch (ctx->pc) {
        case 0x1191d8u: goto label_1191d8;
        case 0x119228u: goto label_119228;
        case 0x11928cu: goto label_11928c;
        case 0x119328u: goto label_119328;
        default: break;
    }

    ctx->pc = 0x1191b8u;

    // 0x1191b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1191b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1191bc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1191bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1191c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1191c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1191c4: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1191c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1191c8: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x1191c8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x1191cc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1191ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1191d0: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x1191D0u;
    SET_GPR_U32(ctx, 31, 0x1191D8u);
    ctx->pc = 0x1191D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1191D0u;
    // 0x1191d4: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x1191D0u, 0x1191D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1191D8u;
label_1191d8:
    // 0x1191d8: 0xc614000c  lwc1        $f20, 0xC($s0)
    ctx->pc = 0x1191d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1191dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1191dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1191e0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1191e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1191e4: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x1191e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1191e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1191e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1191ec: 0xc6030000  lwc1        $f3, 0x0($s0)
    ctx->pc = 0x1191ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1191f0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1191f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1191f4: 0x0  nop
    ctx->pc = 0x1191f4u;
    // NOP
    // 0x1191f8: 0x0  nop
    ctx->pc = 0x1191f8u;
    // NOP
    // 0x1191fc: 0x46142043  div.s       $f1, $f4, $f20
    ctx->pc = 0x1191fcu;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[4], ctx->f[20]); }
    // 0x119200: 0xc6020004  lwc1        $f2, 0x4($s0)
    ctx->pc = 0x119200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x119204: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x119204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x119208: 0xe604000c  swc1        $f4, 0xC($s0)
    ctx->pc = 0x119208u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x11920c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x11920cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x119210: 0x460118c2  mul.s       $f3, $f3, $f1
    ctx->pc = 0x119210u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x119214: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x119214u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x119218: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x119218u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x11921c: 0xe6030000  swc1        $f3, 0x0($s0)
    ctx->pc = 0x11921cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x119220: 0xc0460c2  jal         func_118308
    ctx->pc = 0x119220u;
    SET_GPR_U32(ctx, 31, 0x119228u);
    ctx->pc = 0x119224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119220u;
    // 0x119224: 0xe6020004  swc1        $f2, 0x4($s0) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x119220u, 0x119228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119228u;
label_119228:
    // 0x119228: 0xc6210038  lwc1        $f1, 0x38($s1)
    ctx->pc = 0x119228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11922c: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x11922cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x119230: 0xe614000c  swc1        $f20, 0xC($s0)
    ctx->pc = 0x119230u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x119234: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x119234u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x119238: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x119238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11923c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x11923cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x119240: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x119240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x119244: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x119244u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x119248: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x119248u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11924c: 0x3e00008  jr          $ra
    ctx->pc = 0x11924Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x119250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11924Cu;
        // 0x119250: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11924Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x119254u;
    // 0x119254: 0x0  nop
    ctx->pc = 0x119254u;
    // NOP
    // 0x119258: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x119258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x11925c: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x11925cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x119260: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x119260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x119264: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x119264u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119268: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x119268u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11926c: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x11926cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x119270: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x119270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x119274: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x119274u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119278: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x119278u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11927c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x11927cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119280: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x119280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x119284: 0xc045fea  jal         func_117FA8
    ctx->pc = 0x119284u;
    SET_GPR_U32(ctx, 31, 0x11928Cu);
    ctx->pc = 0x119288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119284u;
    // 0x119288: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117FA8u, 0x119284u, 0x11928Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11928Cu;
label_11928c:
    // 0x11928c: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x11928cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x119290: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x119290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119294: 0xc6420000  lwc1        $f2, 0x0($s2)
    ctx->pc = 0x119294u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x119298: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x119298u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11929c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x11929cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1192a0: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x1192a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1192a4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1192a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1192a8: 0x0  nop
    ctx->pc = 0x1192a8u;
    // NOP
    // 0x1192ac: 0x0  nop
    ctx->pc = 0x1192acu;
    // NOP
    // 0x1192b0: 0x46001083  div.s       $f2, $f2, $f0
    ctx->pc = 0x1192b0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x1192b4: 0xe6020000  swc1        $f2, 0x0($s0)
    ctx->pc = 0x1192b4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1192b8: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x1192b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1192bc: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x1192bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1192c0: 0x0  nop
    ctx->pc = 0x1192c0u;
    // NOP
    // 0x1192c4: 0x0  nop
    ctx->pc = 0x1192c4u;
    // NOP
    // 0x1192c8: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x1192c8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1192cc: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x1192ccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x1192d0: 0xc6230028  lwc1        $f3, 0x28($s1)
    ctx->pc = 0x1192d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1192d4: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x1192d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1192d8: 0x0  nop
    ctx->pc = 0x1192d8u;
    // NOP
    // 0x1192dc: 0x0  nop
    ctx->pc = 0x1192dcu;
    // NOP
    // 0x1192e0: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x1192e0u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x1192e4: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x1192e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x1192e8: 0xc643000c  lwc1        $f3, 0xC($s2)
    ctx->pc = 0x1192e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1192ec: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x1192ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1192f0: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x1192f0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x1192f4: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x1192f4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x1192f8: 0x0  nop
    ctx->pc = 0x1192f8u;
    // NOP
    // 0x1192fc: 0x0  nop
    ctx->pc = 0x1192fcu;
    // NOP
    // 0x119300: 0x46001083  div.s       $f2, $f2, $f0
    ctx->pc = 0x119300u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x119304: 0xe6020000  swc1        $f2, 0x0($s0)
    ctx->pc = 0x119304u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x119308: 0xc6600014  lwc1        $f0, 0x14($s3)
    ctx->pc = 0x119308u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11930c: 0xe6030008  swc1        $f3, 0x8($s0)
    ctx->pc = 0x11930cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x119310: 0x0  nop
    ctx->pc = 0x119310u;
    // NOP
    // 0x119314: 0x0  nop
    ctx->pc = 0x119314u;
    // NOP
    // 0x119318: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x119318u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x11931c: 0xe604000c  swc1        $f4, 0xC($s0)
    ctx->pc = 0x11931cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x119320: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x119320u;
    SET_GPR_U32(ctx, 31, 0x119328u);
    ctx->pc = 0x119324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119320u;
    // 0x119324: 0xe6010004  swc1        $f1, 0x4($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x119320u, 0x119328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119328u;
label_119328:
    // 0x119328: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x119328u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x11932c: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x11932cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x119330: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x119330u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x119334: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x119334u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x119338: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x119338u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11933c: 0x3e00008  jr          $ra
    ctx->pc = 0x11933Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x119340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11933Cu;
        // 0x119340: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11933Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x119344u;
    // 0x119344: 0x0  nop
    ctx->pc = 0x119344u;
    // NOP
    ctx->pc = 0x119348u;
}
