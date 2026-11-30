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

// Function: sub_00192770
// Address: 0x192770 - 0x192ac0
void sub_00192770_0x192770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192770_0x192770");
#endif

    switch (ctx->pc) {
        case 0x1927f0u: goto label_1927f0;
        case 0x192808u: goto label_192808;
        case 0x1928d0u: goto label_1928d0;
        case 0x192940u: goto label_192940;
        case 0x1929c4u: goto label_1929c4;
        case 0x192a0cu: goto label_192a0c;
        case 0x192a38u: goto label_192a38;
        default: break;
    }

    ctx->pc = 0x192770u;

    // 0x192770: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x192770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x192774: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x192774u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x192778: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x192778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x19277c: 0x2442f9b0  addiu       $v0, $v0, -0x650
    ctx->pc = 0x19277cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965680));
    // 0x192780: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x192780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x192784: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x192784u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x192788: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x192788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x19278c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x19278cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x192790: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x192790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x192794: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x192794u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192798: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x192798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x19279c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x19279cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1927a0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1927a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1927a4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1927a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1927a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1927a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1927ac: 0x24041000  addiu       $a0, $zero, 0x1000
    ctx->pc = 0x1927acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1927b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1927b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1927b4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1927b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1927b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1927b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1927bc: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x1927bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x1927c0: 0x8f8291d8  lw          $v0, -0x6E28($gp)
    ctx->pc = 0x1927c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939096)));
    // 0x1927c4: 0x903e6867  lbu         $fp, 0x6867($at)
    ctx->pc = 0x1927c4u;
    SET_GPR_ZE32(ctx, 30, (uint8_t)FAST_READ8(0x276867u));
    // 0x1927c8: 0xa7a600ce  sh          $a2, 0xCE($sp)
    ctx->pc = 0x1927c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 206), (uint16_t)GPR_U32(ctx, 6));
    // 0x1927cc: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x1927ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x1927d0: 0x27a200d0  addiu       $v0, $sp, 0xD0
    ctx->pc = 0x1927d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1927d4: 0xaf8291d8  sw          $v0, -0x6E28($gp)
    ctx->pc = 0x1927d4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939096), GPR_U32(ctx, 2));
    // 0x1927d8: 0x27a200e6  addiu       $v0, $sp, 0xE6
    ctx->pc = 0x1927d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 230));
    // 0x1927dc: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x1927dcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1927e0: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x1927e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1927e4: 0xa78391e4  sh          $v1, -0x6E1C($gp)
    ctx->pc = 0x1927e4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 3));
    // 0x1927e8: 0x10000099  b           . + 4 + (0x99 << 2)
    ctx->pc = 0x1927E8u;
    {
        const bool branch_taken_0x1927e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1927ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1927E8u;
        // 0x1927ec: 0xaf8291d4  sw          $v0, -0x6E2C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294939092), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1927e8) {
            ctx->pc = 0x192A50u;
            goto label_192a50;
        }
    }
    ctx->pc = 0x1927F0u;
label_1927f0:
    // 0x1927f0: 0x96620008  lhu         $v0, 0x8($s3)
    ctx->pc = 0x1927f0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1927f4: 0x18400091  blez        $v0, . + 4 + (0x91 << 2)
    ctx->pc = 0x1927F4u;
    {
        const bool branch_taken_0x1927f4 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1927f4) {
            ctx->pc = 0x192A3Cu;
            goto label_192a3c;
        }
    }
    ctx->pc = 0x1927FCu;
    // 0x1927fc: 0xc66c0000  lwc1        $f12, 0x0($s3)
    ctx->pc = 0x1927fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x192800: 0xc05bae4  jal         func_16EB90
    ctx->pc = 0x192800u;
    SET_GPR_U32(ctx, 31, 0x192808u);
    ctx->pc = 0x192804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192800u;
    // 0x192804: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EB90u, 0x192800u, 0x192808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192808u;
label_192808:
    // 0x192808: 0x2b43c  dsll32      $s6, $v0, 16
    ctx->pc = 0x192808u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19280c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x19280cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x192810: 0x27a200e6  addiu       $v0, $sp, 0xE6
    ctx->pc = 0x192810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 230));
    // 0x192814: 0x9023685b  lbu         $v1, 0x685B($at)
    ctx->pc = 0x192814u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x27685Bu));
    // 0x192818: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x192818u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19281c: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x19281cu;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
    // 0x192820: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x192820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x192824: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x192824u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x192828: 0x561818  mult        $v1, $v0, $s6
    ctx->pc = 0x192828u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x19282c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x19282cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x192830: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x192830u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x192834: 0x652018  mult        $a0, $v1, $a1
    ctx->pc = 0x192834u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x192838: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x192838u;
    {
        const bool branch_taken_0x192838 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x19283Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192838u;
        // 0x19283c: 0x41b43  sra         $v1, $a0, 13 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192838) {
            ctx->pc = 0x192848u;
            goto label_192848;
        }
    }
    ctx->pc = 0x192840u;
    // 0x192840: 0x24831fff  addiu       $v1, $a0, 0x1FFF
    ctx->pc = 0x192840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 8191));
    // 0x192844: 0x31b43  sra         $v1, $v1, 13
    ctx->pc = 0x192844u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 13));
label_192848:
    // 0x192848: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x192848u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x19284c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x19284cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x192850: 0x9023685f  lbu         $v1, 0x685F($at)
    ctx->pc = 0x192850u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x27685Fu));
    // 0x192854: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x192854u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x192858: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x192858u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x19285c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x19285cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x192860: 0x652018  mult        $a0, $v1, $a1
    ctx->pc = 0x192860u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x192864: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x192864u;
    {
        const bool branch_taken_0x192864 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x192868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192864u;
        // 0x192868: 0x41b43  sra         $v1, $a0, 13 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192864) {
            ctx->pc = 0x192874u;
            goto label_192874;
        }
    }
    ctx->pc = 0x19286Cu;
    // 0x19286c: 0x24831fff  addiu       $v1, $a0, 0x1FFF
    ctx->pc = 0x19286cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 8191));
    // 0x192870: 0x31b43  sra         $v1, $v1, 13
    ctx->pc = 0x192870u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 13));
label_192874:
    // 0x192874: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x192874u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x192878: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x192878u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x19287c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19287cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x192880: 0x0  nop
    ctx->pc = 0x192880u;
    // NOP
    // 0x192884: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x192884u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x192888: 0x0  nop
    ctx->pc = 0x192888u;
    // NOP
    // 0x19288c: 0x45010010  bc1t        . + 4 + (0x10 << 2)
    ctx->pc = 0x19288Cu;
    {
        const bool branch_taken_0x19288c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x192890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19288Cu;
        // 0x192890: 0x118c3f  dsra32      $s1, $s1, 16 (Delay Slot)
        SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19288c) {
            ctx->pc = 0x1928D0u;
            goto label_1928d0;
        }
    }
    ctx->pc = 0x192894u;
    // 0x192894: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x192894u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x192898: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x192898u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x19289c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x19289cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1928a0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1928a0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1928a4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1928a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1928a8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1928a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1928ac: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1928ACu;
    {
        const bool branch_taken_0x1928ac = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1928B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1928ACu;
        // 0x1928b0: 0x32043  sra         $a0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1928ac) {
            ctx->pc = 0x1928BCu;
            goto label_1928bc;
        }
    }
    ctx->pc = 0x1928B4u;
    // 0x1928b4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1928b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1928b8: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x1928b8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
label_1928bc:
    // 0x1928bc: 0x86630004  lh          $v1, 0x4($s3)
    ctx->pc = 0x1928bcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1928c0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1928c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1928c4: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1928c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1928c8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1928C8u;
    {
        const bool branch_taken_0x1928c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1928CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1928C8u;
        // 0x1928cc: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1928c8) {
            ctx->pc = 0x192904u;
            goto label_192904;
        }
    }
    ctx->pc = 0x1928D0u;
label_1928d0:
    // 0x1928d0: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x1928d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x1928d4: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x1928d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1928d8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1928d8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1928dc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1928dcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1928e0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1928e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1928e4: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1928E4u;
    {
        const bool branch_taken_0x1928e4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1928E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1928E4u;
        // 0x1928e8: 0x32043  sra         $a0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1928e4) {
            ctx->pc = 0x1928F4u;
            goto label_1928f4;
        }
    }
    ctx->pc = 0x1928ECu;
    // 0x1928ec: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1928ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1928f0: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x1928f0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
label_1928f4:
    // 0x1928f4: 0x86630004  lh          $v1, 0x4($s3)
    ctx->pc = 0x1928f4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1928f8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1928f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1928fc: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1928fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x192900: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x192900u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_192904:
    // 0x192904: 0x0  nop
    ctx->pc = 0x192904u;
    // NOP
    // 0x192908: 0x86640006  lh          $a0, 0x6($s3)
    ctx->pc = 0x192908u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x19290c: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19290Cu;
    {
        const bool branch_taken_0x19290c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x192910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19290Cu;
        // 0x192910: 0x21843  sra         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19290c) {
            ctx->pc = 0x19291Cu;
            goto label_19291c;
        }
    }
    ctx->pc = 0x192914u;
    // 0x192914: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x192914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x192918: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x192918u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_19291c:
    // 0x19291c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19291cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x192920: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x192920u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x192924: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x192924u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x192928: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x192928u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19292c: 0x0  nop
    ctx->pc = 0x19292cu;
    // NOP
    // 0x192930: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x192930u;
    {
        const bool branch_taken_0x192930 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x192934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192930u;
        // 0x192934: 0x15ac3f  dsra32      $s5, $s5, 16 (Delay Slot)
        SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192930) {
            ctx->pc = 0x192940u;
            goto label_192940;
        }
    }
    ctx->pc = 0x192938u;
    // 0x192938: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x192938u;
    {
        const bool branch_taken_0x192938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19293Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192938u;
        // 0x19293c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192938) {
            ctx->pc = 0x192944u;
            goto label_192944;
        }
    }
    ctx->pc = 0x192940u;
label_192940:
    // 0x192940: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x192940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_192944:
    // 0x192944: 0x24c3c  dsll32      $t1, $v0, 16
    ctx->pc = 0x192944u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) << (32 + 16));
    // 0x192948: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x192948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x19294c: 0x9262000b  lbu         $v0, 0xB($s3)
    ctx->pc = 0x19294cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 11)));
    // 0x192950: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x192950u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x192954: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x192954u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x192958: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x192958u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19295c: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x19295cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x192960: 0xa024d938  sb          $a0, -0x26C8($at)
    ctx->pc = 0x192960u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294957368), (uint8_t)GPR_U32(ctx, 4));
    // 0x192964: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x192964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x192968: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x192968u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19296c: 0xa024d939  sb          $a0, -0x26C7($at)
    ctx->pc = 0x19296cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x192970: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x192970u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x192974: 0xa024d93a  sb          $a0, -0x26C6($at)
    ctx->pc = 0x192974u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x192978: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x192978u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19297c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x19297cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x192980: 0x24420024  addiu       $v0, $v0, 0x24
    ctx->pc = 0x192980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    // 0x192984: 0xaf8291d0  sw          $v0, -0x6E30($gp)
    ctx->pc = 0x192984u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939088), GPR_U32(ctx, 2));
    // 0x192988: 0x9262000a  lbu         $v0, 0xA($s3)
    ctx->pc = 0x192988u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 10)));
    // 0x19298c: 0xa022d93b  sb          $v0, -0x26C5($at)
    ctx->pc = 0x19298cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x192990: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x192990u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x192994: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x192994u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x192998: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x192998u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19299c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x19299cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1929a0: 0x0  nop
    ctx->pc = 0x1929a0u;
    // NOP
    // 0x1929a4: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x1929A4u;
    {
        const bool branch_taken_0x1929a4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1929A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1929A4u;
        // 0x1929a8: 0x94c3f  dsra32      $t1, $t1, 16 (Delay Slot)
        SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1929a4) {
            ctx->pc = 0x1929D4u;
            goto label_1929d4;
        }
    }
    ctx->pc = 0x1929ACu;
    // 0x1929ac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1929acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1929b0: 0x33c800ff  andi        $t0, $fp, 0xFF
    ctx->pc = 0x1929b0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x1929b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1929b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1929b8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1929b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1929bc: 0xc05ba70  jal         func_16E9C0
    ctx->pc = 0x1929BCu;
    SET_GPR_U32(ctx, 31, 0x1929C4u);
    ctx->pc = 0x1929C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1929BCu;
    // 0x1929c0: 0x3407fffa  ori         $a3, $zero, 0xFFFA (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E9C0u, 0x1929BCu, 0x1929C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1929C4u;
label_1929c4:
    // 0x1929c4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1929c4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1929c8: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x1929c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1929cc: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1929ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1929d0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1929d0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1929d4:
    // 0x1929d4: 0x0  nop
    ctx->pc = 0x1929d4u;
    // NOP
    // 0x1929d8: 0x33c200ff  andi        $v0, $fp, 0xFF
    ctx->pc = 0x1929d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x1929dc: 0xc66c0000  lwc1        $f12, 0x0($s3)
    ctx->pc = 0x1929dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1929e0: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1929e0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1929e4: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1929e4u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x1929e8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1929e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1929ec: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x1929ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1929f0: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x1929f0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1929f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1929f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1929f8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1929f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1929fc: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x1929fcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192a00: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x192a00u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192a04: 0xc05bb10  jal         func_16EC40
    ctx->pc = 0x192A04u;
    SET_GPR_U32(ctx, 31, 0x192A0Cu);
    ctx->pc = 0x192A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192A04u;
    // 0x192a08: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EC40u, 0x192A04u, 0x192A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192A0Cu;
label_192a0c:
    // 0x192a0c: 0x2121821  addu        $v1, $s0, $s2
    ctx->pc = 0x192a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x192a10: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x192a10u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192a14: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x192a14u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x192a18: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x192a18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192a1c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x192a1cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x192a20: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x192a20u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192a24: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x192a24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192a28: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x192a28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192a2c: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x192a2cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x192a30: 0xc05ba70  jal         func_16E9C0
    ctx->pc = 0x192A30u;
    SET_GPR_U32(ctx, 31, 0x192A38u);
    ctx->pc = 0x192A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192A30u;
    // 0x192a34: 0x2409000c  addiu       $t1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E9C0u, 0x192A30u, 0x192A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192A38u;
label_192a38:
    // 0x192a38: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x192a38u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_192a3c:
    // 0x192a3c: 0x0  nop
    ctx->pc = 0x192a3cu;
    // NOP
    // 0x192a40: 0x26e20001  addiu       $v0, $s7, 0x1
    ctx->pc = 0x192a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x192a44: 0x2bc3c  dsll32      $s7, $v0, 16
    ctx->pc = 0x192a44u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) << (32 + 16));
    // 0x192a48: 0x2673000c  addiu       $s3, $s3, 0xC
    ctx->pc = 0x192a48u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
    // 0x192a4c: 0x17bc3f  dsra32      $s7, $s7, 16
    ctx->pc = 0x192a4cu;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
label_192a50:
    // 0x192a50: 0x87a200ce  lh          $v0, 0xCE($sp)
    ctx->pc = 0x192a50u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 206)));
    // 0x192a54: 0x171c3c  dsll32      $v1, $s7, 16
    ctx->pc = 0x192a54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) << (32 + 16));
    // 0x192a58: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x192a58u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x192a5c: 0x40102d  daddu       $v0, $v0, $zero
    ctx->pc = 0x192a5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192a60: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x192a60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x192a64: 0x1440ff62  bnez        $v0, . + 4 + (-0x9E << 2)
    ctx->pc = 0x192A64u;
    {
        const bool branch_taken_0x192a64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x192a64) {
            ctx->pc = 0x1927F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1927f0;
        }
    }
    ctx->pc = 0x192A6Cu;
    // 0x192a6c: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x192a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x192a70: 0xaf8291d8  sw          $v0, -0x6E28($gp)
    ctx->pc = 0x192a70u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939096), GPR_U32(ctx, 2));
    // 0x192a74: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x192a74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x192a78: 0x24420024  addiu       $v0, $v0, 0x24
    ctx->pc = 0x192a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    // 0x192a7c: 0xaf8291d0  sw          $v0, -0x6E30($gp)
    ctx->pc = 0x192a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939088), GPR_U32(ctx, 2));
    // 0x192a80: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x192a80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192a84: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x192a84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x192a88: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x192a88u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x192a8c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x192a8cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x192a90: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x192a90u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x192a94: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x192a94u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x192a98: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x192a98u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x192a9c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x192a9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x192aa0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x192aa0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x192aa4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x192aa4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x192aa8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x192aa8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192aac: 0x3e00008  jr          $ra
    ctx->pc = 0x192AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192AACu;
        // 0x192ab0: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192AACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192AB4u;
    // 0x192ab4: 0x0  nop
    ctx->pc = 0x192ab4u;
    // NOP
    // 0x192ab8: 0x0  nop
    ctx->pc = 0x192ab8u;
    // NOP
    // 0x192abc: 0x0  nop
    ctx->pc = 0x192abcu;
    // NOP
    ctx->pc = 0x192ac0u;
}
