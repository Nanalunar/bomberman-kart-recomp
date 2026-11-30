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

// Function: sub_00127920
// Address: 0x127920 - 0x127c90
void sub_00127920_0x127920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00127920_0x127920");
#endif

    switch (ctx->pc) {
        case 0x12793cu: goto label_12793c;
        case 0x127968u: goto label_127968;
        case 0x1279a8u: goto label_1279a8;
        case 0x1279f0u: goto label_1279f0;
        case 0x127a5cu: goto label_127a5c;
        case 0x127a94u: goto label_127a94;
        case 0x127ad0u: goto label_127ad0;
        case 0x127ad8u: goto label_127ad8;
        case 0x127b08u: goto label_127b08;
        case 0x127b14u: goto label_127b14;
        case 0x127b2cu: goto label_127b2c;
        case 0x127b38u: goto label_127b38;
        case 0x127b40u: goto label_127b40;
        case 0x127b4cu: goto label_127b4c;
        case 0x127b90u: goto label_127b90;
        case 0x127ba0u: goto label_127ba0;
        case 0x127bb8u: goto label_127bb8;
        case 0x127bc0u: goto label_127bc0;
        case 0x127bccu: goto label_127bcc;
        case 0x127bdcu: goto label_127bdc;
        case 0x127c50u: goto label_127c50;
        case 0x127c64u: goto label_127c64;
        default: break;
    }

    ctx->pc = 0x127920u;

    // 0x127920: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x127920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x127924: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x127924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x127928: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x127928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12792c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12792cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x127930: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x127930u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x127934: 0xc04e904  jal         func_13A410
    ctx->pc = 0x127934u;
    SET_GPR_U32(ctx, 31, 0x12793Cu);
    ctx->pc = 0x127938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127934u;
    // 0x127938: 0x8c8405d4  lw          $a0, 0x5D4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A410u, 0x127934u, 0x12793Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12793Cu;
label_12793c:
    // 0x12793c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x12793cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x127940: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x127940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x127944: 0x1083001f  beq         $a0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x127944u;
    {
        const bool branch_taken_0x127944 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x127948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127944u;
        // 0x127948: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127944) {
            ctx->pc = 0x1279C4u;
            goto label_1279c4;
        }
    }
    ctx->pc = 0x12794Cu;
    // 0x12794c: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x12794Cu;
    {
        const bool branch_taken_0x12794c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x12794c) {
            ctx->pc = 0x127968u;
            goto label_127968;
        }
    }
    ctx->pc = 0x127954u;
    // 0x127954: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x127954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x127958: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x127958u;
    {
        const bool branch_taken_0x127958 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x12795Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127958u;
        // 0x12795c: 0x2403003c  addiu       $v1, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127958) {
            ctx->pc = 0x12796Cu;
            goto label_12796c;
        }
    }
    ctx->pc = 0x127960u;
    // 0x127960: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x127960u;
    {
        const bool branch_taken_0x127960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127960u;
        // 0x127964: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127960) {
            ctx->pc = 0x127AD0u;
            goto label_127ad0;
        }
    }
    ctx->pc = 0x127968u;
label_127968:
    // 0x127968: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x127968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_12796c:
    // 0x12796c: 0xae0305c8  sw          $v1, 0x5C8($s0)
    ctx->pc = 0x12796cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1480), GPR_U32(ctx, 3));
    // 0x127970: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x127970u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x127974: 0xc6010110  lwc1        $f1, 0x110($s0)
    ctx->pc = 0x127974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127978: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x127978u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12797c: 0x0  nop
    ctx->pc = 0x12797cu;
    // NOP
    // 0x127980: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x127980u;
    {
        const bool branch_taken_0x127980 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x127980) {
            ctx->pc = 0x1279A8u;
            goto label_1279a8;
        }
    }
    ctx->pc = 0x127988u;
    // 0x127988: 0xc60105b8  lwc1        $f1, 0x5B8($s0)
    ctx->pc = 0x127988u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12798c: 0x3c033ba3  lui         $v1, 0x3BA3
    ctx->pc = 0x12798cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15267 << 16));
    // 0x127990: 0x3463d70a  ori         $v1, $v1, 0xD70A
    ctx->pc = 0x127990u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)55050);
    // 0x127994: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x127994u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x127998: 0x0  nop
    ctx->pc = 0x127998u;
    // NOP
    // 0x12799c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x12799cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1279a0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1279A0u;
    {
        const bool branch_taken_0x1279a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1279A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1279A0u;
        // 0x1279a4: 0xe60005b8  swc1        $f0, 0x5B8($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1464), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1279a0) {
            ctx->pc = 0x1279C4u;
            goto label_1279c4;
        }
    }
    ctx->pc = 0x1279A8u;
label_1279a8:
    // 0x1279a8: 0xc60105b4  lwc1        $f1, 0x5B4($s0)
    ctx->pc = 0x1279a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1279ac: 0x3c033ba3  lui         $v1, 0x3BA3
    ctx->pc = 0x1279acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15267 << 16));
    // 0x1279b0: 0x3463d70a  ori         $v1, $v1, 0xD70A
    ctx->pc = 0x1279b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)55050);
    // 0x1279b4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1279b4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1279b8: 0x0  nop
    ctx->pc = 0x1279b8u;
    // NOP
    // 0x1279bc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1279bcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1279c0: 0xe60005b4  swc1        $f0, 0x5B4($s0)
    ctx->pc = 0x1279c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1460), bits); }
label_1279c4:
    // 0x1279c4: 0xc60005b4  lwc1        $f0, 0x5B4($s0)
    ctx->pc = 0x1279c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1279c8: 0x3c033f4c  lui         $v1, 0x3F4C
    ctx->pc = 0x1279c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16204 << 16));
    // 0x1279cc: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x1279ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x1279d0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1279d0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1279d4: 0x0  nop
    ctx->pc = 0x1279d4u;
    // NOP
    // 0x1279d8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1279d8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1279dc: 0x0  nop
    ctx->pc = 0x1279dcu;
    // NOP
    // 0x1279e0: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1279E0u;
    {
        const bool branch_taken_0x1279e0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1279e0) {
            ctx->pc = 0x1279F0u;
            goto label_1279f0;
        }
    }
    ctx->pc = 0x1279E8u;
    // 0x1279e8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1279E8u;
    {
        const bool branch_taken_0x1279e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1279ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1279E8u;
        // 0x1279ec: 0xe60105b4  swc1        $f1, 0x5B4($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1460), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1279e8) {
            ctx->pc = 0x127A0Cu;
            goto label_127a0c;
        }
    }
    ctx->pc = 0x1279F0u;
label_1279f0:
    // 0x1279f0: 0xc60105b8  lwc1        $f1, 0x5B8($s0)
    ctx->pc = 0x1279f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1279f4: 0x3c033c23  lui         $v1, 0x3C23
    ctx->pc = 0x1279f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15395 << 16));
    // 0x1279f8: 0x3463d70a  ori         $v1, $v1, 0xD70A
    ctx->pc = 0x1279f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)55050);
    // 0x1279fc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1279fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x127a00: 0x0  nop
    ctx->pc = 0x127a00u;
    // NOP
    // 0x127a04: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x127a04u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x127a08: 0xe60005b8  swc1        $f0, 0x5B8($s0)
    ctx->pc = 0x127a08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1464), bits); }
label_127a0c:
    // 0x127a0c: 0xc60005b8  lwc1        $f0, 0x5B8($s0)
    ctx->pc = 0x127a0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127a10: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x127a10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x127a14: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x127a14u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x127a18: 0x0  nop
    ctx->pc = 0x127a18u;
    // NOP
    // 0x127a1c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x127a1cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127a20: 0x0  nop
    ctx->pc = 0x127a20u;
    // NOP
    // 0x127a24: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x127A24u;
    {
        const bool branch_taken_0x127a24 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x127a24) {
            ctx->pc = 0x127A30u;
            goto label_127a30;
        }
    }
    ctx->pc = 0x127A2Cu;
    // 0x127a2c: 0xe60105b8  swc1        $f1, 0x5B8($s0)
    ctx->pc = 0x127a2cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1464), bits); }
label_127a30:
    // 0x127a30: 0xc60205b4  lwc1        $f2, 0x5B4($s0)
    ctx->pc = 0x127a30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x127a34: 0x3c033f26  lui         $v1, 0x3F26
    ctx->pc = 0x127a34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16166 << 16));
    // 0x127a38: 0x34636666  ori         $v1, $v1, 0x6666
    ctx->pc = 0x127a38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26214);
    // 0x127a3c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x127a3cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x127a40: 0x0  nop
    ctx->pc = 0x127a40u;
    // NOP
    // 0x127a44: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x127a44u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127a48: 0x0  nop
    ctx->pc = 0x127a48u;
    // NOP
    // 0x127a4c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x127A4Cu;
    {
        const bool branch_taken_0x127a4c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x127a4c) {
            ctx->pc = 0x127A5Cu;
            goto label_127a5c;
        }
    }
    ctx->pc = 0x127A54u;
    // 0x127a54: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x127A54u;
    {
        const bool branch_taken_0x127a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127A54u;
        // 0x127a58: 0xe60005b4  swc1        $f0, 0x5B4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1460), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x127a54) {
            ctx->pc = 0x127AA8u;
            goto label_127aa8;
        }
    }
    ctx->pc = 0x127A5Cu;
label_127a5c:
    // 0x127a5c: 0xc6010110  lwc1        $f1, 0x110($s0)
    ctx->pc = 0x127a5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127a60: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x127a60u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x127a64: 0x0  nop
    ctx->pc = 0x127a64u;
    // NOP
    // 0x127a68: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x127a68u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127a6c: 0x0  nop
    ctx->pc = 0x127a6cu;
    // NOP
    // 0x127a70: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x127A70u;
    {
        const bool branch_taken_0x127a70 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x127A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127A70u;
        // 0x127a74: 0x3c033ca3  lui         $v1, 0x3CA3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15523 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127a70) {
            ctx->pc = 0x127A94u;
            goto label_127a94;
        }
    }
    ctx->pc = 0x127A78u;
    // 0x127a78: 0x3c033c23  lui         $v1, 0x3C23
    ctx->pc = 0x127a78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15395 << 16));
    // 0x127a7c: 0x3463d70a  ori         $v1, $v1, 0xD70A
    ctx->pc = 0x127a7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)55050);
    // 0x127a80: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x127a80u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x127a84: 0x0  nop
    ctx->pc = 0x127a84u;
    // NOP
    // 0x127a88: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x127a88u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x127a8c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x127A8Cu;
    {
        const bool branch_taken_0x127a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127A8Cu;
        // 0x127a90: 0xe60005b4  swc1        $f0, 0x5B4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1460), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x127a8c) {
            ctx->pc = 0x127AA8u;
            goto label_127aa8;
        }
    }
    ctx->pc = 0x127A94u;
label_127a94:
    // 0x127a94: 0x3463d70a  ori         $v1, $v1, 0xD70A
    ctx->pc = 0x127a94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)55050);
    // 0x127a98: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x127a98u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x127a9c: 0x0  nop
    ctx->pc = 0x127a9cu;
    // NOP
    // 0x127aa0: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x127aa0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x127aa4: 0xe60005b4  swc1        $f0, 0x5B4($s0)
    ctx->pc = 0x127aa4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1460), bits); }
label_127aa8:
    // 0x127aa8: 0xc60105b4  lwc1        $f1, 0x5B4($s0)
    ctx->pc = 0x127aa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127aac: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x127aacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x127ab0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x127ab0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x127ab4: 0x0  nop
    ctx->pc = 0x127ab4u;
    // NOP
    // 0x127ab8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x127ab8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127abc: 0x0  nop
    ctx->pc = 0x127abcu;
    // NOP
    // 0x127ac0: 0x4500006b  bc1f        . + 4 + (0x6B << 2)
    ctx->pc = 0x127AC0u;
    {
        const bool branch_taken_0x127ac0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x127ac0) {
            ctx->pc = 0x127C70u;
            goto label_127c70;
        }
    }
    ctx->pc = 0x127AC8u;
    // 0x127ac8: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x127AC8u;
    {
        const bool branch_taken_0x127ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127AC8u;
        // 0x127acc: 0xe60005b4  swc1        $f0, 0x5B4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1460), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x127ac8) {
            ctx->pc = 0x127C70u;
            goto label_127c70;
        }
    }
    ctx->pc = 0x127AD0u;
label_127ad0:
    // 0x127ad0: 0xc04e278  jal         func_1389E0
    ctx->pc = 0x127AD0u;
    SET_GPR_U32(ctx, 31, 0x127AD8u);
    ctx->pc = 0x1389E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1389E0u, 0x127AD0u, 0x127AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127AD8u;
label_127ad8:
    // 0x127ad8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x127ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x127adc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x127adcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x127ae0: 0x0  nop
    ctx->pc = 0x127ae0u;
    // NOP
    // 0x127ae4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x127ae4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127ae8: 0x0  nop
    ctx->pc = 0x127ae8u;
    // NOP
    // 0x127aec: 0x4501005e  bc1t        . + 4 + (0x5E << 2)
    ctx->pc = 0x127AECu;
    {
        const bool branch_taken_0x127aec = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x127AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127AECu;
        // 0x127af0: 0x3c033f80  lui         $v1, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127aec) {
            ctx->pc = 0x127C68u;
            goto label_127c68;
        }
    }
    ctx->pc = 0x127AF4u;
    // 0x127af4: 0x8e0305c8  lw          $v1, 0x5C8($s0)
    ctx->pc = 0x127af4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1480)));
    // 0x127af8: 0x1060005a  beqz        $v1, . + 4 + (0x5A << 2)
    ctx->pc = 0x127AF8u;
    {
        const bool branch_taken_0x127af8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x127af8) {
            ctx->pc = 0x127C64u;
            goto label_127c64;
        }
    }
    ctx->pc = 0x127B00u;
    // 0x127b00: 0xc04e00c  jal         func_138030
    ctx->pc = 0x127B00u;
    SET_GPR_U32(ctx, 31, 0x127B08u);
    ctx->pc = 0x127B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127B00u;
    // 0x127b04: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138030u, 0x127B00u, 0x127B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127B08u;
label_127b08:
    // 0x127b08: 0x8e0405d4  lw          $a0, 0x5D4($s0)
    ctx->pc = 0x127b08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    // 0x127b0c: 0xc04e00c  jal         func_138030
    ctx->pc = 0x127B0Cu;
    SET_GPR_U32(ctx, 31, 0x127B14u);
    ctx->pc = 0x127B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127B0Cu;
    // 0x127b10: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138030u, 0x127B0Cu, 0x127B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127B14u;
label_127b14:
    // 0x127b14: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x127b14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x127b18: 0x3c023f78  lui         $v0, 0x3F78
    ctx->pc = 0x127b18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16248 << 16));
    // 0x127b1c: 0x344251ec  ori         $v0, $v0, 0x51EC
    ctx->pc = 0x127b1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20972);
    // 0x127b20: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x127b20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x127b24: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x127B24u;
    SET_GPR_U32(ctx, 31, 0x127B2Cu);
    ctx->pc = 0x127B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127B24u;
    // 0x127b28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x127B24u, 0x127B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127B2Cu;
label_127b2c:
    // 0x127b2c: 0x8e0405d4  lw          $a0, 0x5D4($s0)
    ctx->pc = 0x127b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    // 0x127b30: 0xc04e1ec  jal         func_1387B0
    ctx->pc = 0x127B30u;
    SET_GPR_U32(ctx, 31, 0x127B38u);
    ctx->pc = 0x127B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127B30u;
    // 0x127b34: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1387B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1387B0u, 0x127B30u, 0x127B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127B38u;
label_127b38:
    // 0x127b38: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x127B38u;
    SET_GPR_U32(ctx, 31, 0x127B40u);
    ctx->pc = 0x127B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127B38u;
    // 0x127b3c: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x127B38u, 0x127B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127B40u;
label_127b40:
    // 0x127b40: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x127b40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x127b44: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x127B44u;
    SET_GPR_U32(ctx, 31, 0x127B4Cu);
    ctx->pc = 0x127B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127B44u;
    // 0x127b48: 0x24450020  addiu       $a1, $v0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x127B44u, 0x127B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127B4Cu;
label_127b4c:
    // 0x127b4c: 0x3c033f7f  lui         $v1, 0x3F7F
    ctx->pc = 0x127b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16255 << 16));
    // 0x127b50: 0x3463f972  ori         $v1, $v1, 0xF972
    ctx->pc = 0x127b50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)63858);
    // 0x127b54: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x127b54u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x127b58: 0x0  nop
    ctx->pc = 0x127b58u;
    // NOP
    // 0x127b5c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x127b5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127b60: 0x0  nop
    ctx->pc = 0x127b60u;
    // NOP
    // 0x127b64: 0x4500003a  bc1f        . + 4 + (0x3A << 2)
    ctx->pc = 0x127B64u;
    {
        const bool branch_taken_0x127b64 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x127B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127B64u;
        // 0x127b68: 0x3c03bf7f  lui         $v1, 0xBF7F (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49023 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127b64) {
            ctx->pc = 0x127C50u;
            goto label_127c50;
        }
    }
    ctx->pc = 0x127B6Cu;
    // 0x127b6c: 0x3463f972  ori         $v1, $v1, 0xF972
    ctx->pc = 0x127b6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)63858);
    // 0x127b70: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x127b70u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x127b74: 0x0  nop
    ctx->pc = 0x127b74u;
    // NOP
    // 0x127b78: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x127b78u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127b7c: 0x0  nop
    ctx->pc = 0x127b7cu;
    // NOP
    // 0x127b80: 0x45010033  bc1t        . + 4 + (0x33 << 2)
    ctx->pc = 0x127B80u;
    {
        const bool branch_taken_0x127b80 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x127b80) {
            ctx->pc = 0x127C50u;
            goto label_127c50;
        }
    }
    ctx->pc = 0x127B88u;
    // 0x127b88: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x127B88u;
    SET_GPR_U32(ctx, 31, 0x127B90u);
    ctx->pc = 0x127B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127B88u;
    // 0x127b8c: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x127B88u, 0x127B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127B90u;
label_127b90:
    // 0x127b90: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x127b90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x127b94: 0x24450020  addiu       $a1, $v0, 0x20
    ctx->pc = 0x127b94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x127b98: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x127B98u;
    SET_GPR_U32(ctx, 31, 0x127BA0u);
    ctx->pc = 0x127B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127B98u;
    // 0x127b9c: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x127B98u, 0x127BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127BA0u;
label_127ba0:
    // 0x127ba0: 0x3c023f7f  lui         $v0, 0x3F7F
    ctx->pc = 0x127ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16255 << 16));
    // 0x127ba4: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x127ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x127ba8: 0x3442f972  ori         $v0, $v0, 0xF972
    ctx->pc = 0x127ba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63858);
    // 0x127bac: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x127bacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x127bb0: 0xc0461b0  jal         func_1186C0
    ctx->pc = 0x127BB0u;
    SET_GPR_U32(ctx, 31, 0x127BB8u);
    ctx->pc = 0x127BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127BB0u;
    // 0x127bb4: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1186C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1186C0u, 0x127BB0u, 0x127BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127BB8u;
label_127bb8:
    // 0x127bb8: 0xc04e000  jal         func_138000
    ctx->pc = 0x127BB8u;
    SET_GPR_U32(ctx, 31, 0x127BC0u);
    ctx->pc = 0x127BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127BB8u;
    // 0x127bbc: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x127BB8u, 0x127BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127BC0u;
label_127bc0:
    // 0x127bc0: 0x8e0405d4  lw          $a0, 0x5D4($s0)
    ctx->pc = 0x127bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    // 0x127bc4: 0xc04e000  jal         func_138000
    ctx->pc = 0x127BC4u;
    SET_GPR_U32(ctx, 31, 0x127BCCu);
    ctx->pc = 0x127BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127BC4u;
    // 0x127bc8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x127BC4u, 0x127BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127BCCu;
label_127bcc:
    // 0x127bcc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x127bccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x127bd0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x127bd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x127bd4: 0xc0462de  jal         func_118B78
    ctx->pc = 0x127BD4u;
    SET_GPR_U32(ctx, 31, 0x127BDCu);
    ctx->pc = 0x127BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127BD4u;
    // 0x127bd8: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118B78u, 0x127BD4u, 0x127BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127BDCu;
label_127bdc:
    // 0x127bdc: 0x8e0505c8  lw          $a1, 0x5C8($s0)
    ctx->pc = 0x127bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1480)));
    // 0x127be0: 0x3c033be5  lui         $v1, 0x3BE5
    ctx->pc = 0x127be0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15333 << 16));
    // 0x127be4: 0x34646042  ori         $a0, $v1, 0x6042
    ctx->pc = 0x127be4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)24642);
    // 0x127be8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x127be8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x127bec: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x127becu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x127bf0: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x127bf0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x127bf4: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x127bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x127bf8: 0xae0305c8  sw          $v1, 0x5C8($s0)
    ctx->pc = 0x127bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1480), GPR_U32(ctx, 3));
    // 0x127bfc: 0xc60105b8  lwc1        $f1, 0x5B8($s0)
    ctx->pc = 0x127bfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127c00: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x127c00u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x127c04: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x127c04u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127c08: 0x0  nop
    ctx->pc = 0x127c08u;
    // NOP
    // 0x127c0c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x127C0Cu;
    {
        const bool branch_taken_0x127c0c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x127C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127C0Cu;
        // 0x127c10: 0xe60105b8  swc1        $f1, 0x5B8($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1464), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x127c0c) {
            ctx->pc = 0x127C18u;
            goto label_127c18;
        }
    }
    ctx->pc = 0x127C14u;
    // 0x127c14: 0xe60005b8  swc1        $f0, 0x5B8($s0)
    ctx->pc = 0x127c14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1464), bits); }
label_127c18:
    // 0x127c18: 0xc60205b4  lwc1        $f2, 0x5B4($s0)
    ctx->pc = 0x127c18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x127c1c: 0x3c033be5  lui         $v1, 0x3BE5
    ctx->pc = 0x127c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15333 << 16));
    // 0x127c20: 0x34646042  ori         $a0, $v1, 0x6042
    ctx->pc = 0x127c20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)24642);
    // 0x127c24: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x127c24u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x127c28: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x127c28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x127c2c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x127c2cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x127c30: 0x0  nop
    ctx->pc = 0x127c30u;
    // NOP
    // 0x127c34: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x127c34u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x127c38: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x127c38u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127c3c: 0x0  nop
    ctx->pc = 0x127c3cu;
    // NOP
    // 0x127c40: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x127C40u;
    {
        const bool branch_taken_0x127c40 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x127C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127C40u;
        // 0x127c44: 0xe60105b4  swc1        $f1, 0x5B4($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1460), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x127c40) {
            ctx->pc = 0x127C70u;
            goto label_127c70;
        }
    }
    ctx->pc = 0x127C48u;
    // 0x127c48: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x127C48u;
    {
        const bool branch_taken_0x127c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127C48u;
        // 0x127c4c: 0xe60005b4  swc1        $f0, 0x5B4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1460), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x127c48) {
            ctx->pc = 0x127C70u;
            goto label_127c70;
        }
    }
    ctx->pc = 0x127C50u;
label_127c50:
    // 0x127c50: 0xae0005c8  sw          $zero, 0x5C8($s0)
    ctx->pc = 0x127c50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1480), GPR_U32(ctx, 0));
    // 0x127c54: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x127c54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x127c58: 0xae0305b8  sw          $v1, 0x5B8($s0)
    ctx->pc = 0x127c58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1464), GPR_U32(ctx, 3));
    // 0x127c5c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x127C5Cu;
    {
        const bool branch_taken_0x127c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127C5Cu;
        // 0x127c60: 0xae0305b4  sw          $v1, 0x5B4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 1460), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127c5c) {
            ctx->pc = 0x127C70u;
            goto label_127c70;
        }
    }
    ctx->pc = 0x127C64u;
label_127c64:
    // 0x127c64: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x127c64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
label_127c68:
    // 0x127c68: 0xae0305b8  sw          $v1, 0x5B8($s0)
    ctx->pc = 0x127c68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1464), GPR_U32(ctx, 3));
    // 0x127c6c: 0xae0305b4  sw          $v1, 0x5B4($s0)
    ctx->pc = 0x127c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1460), GPR_U32(ctx, 3));
label_127c70:
    // 0x127c70: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x127c70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x127c74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x127c74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x127c78: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x127c78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x127c7c: 0x3e00008  jr          $ra
    ctx->pc = 0x127C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x127C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127C7Cu;
        // 0x127c80: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x127C7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x127C84u;
    // 0x127c84: 0x0  nop
    ctx->pc = 0x127c84u;
    // NOP
    // 0x127c88: 0x0  nop
    ctx->pc = 0x127c88u;
    // NOP
    // 0x127c8c: 0x0  nop
    ctx->pc = 0x127c8cu;
    // NOP
    ctx->pc = 0x127c90u;
}
