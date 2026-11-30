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

// Function: sub_001904B0
// Address: 0x1904b0 - 0x190650
void sub_001904B0_0x1904b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001904B0_0x1904b0");
#endif

    switch (ctx->pc) {
        case 0x1904e8u: goto label_1904e8;
        case 0x1904f0u: goto label_1904f0;
        case 0x1904f8u: goto label_1904f8;
        case 0x1905f8u: goto label_1905f8;
        case 0x190604u: goto label_190604;
        case 0x19060cu: goto label_19060c;
        case 0x19061cu: goto label_19061c;
        case 0x190630u: goto label_190630;
        default: break;
    }

    ctx->pc = 0x1904b0u;

    // 0x1904b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1904b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1904b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1904b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1904b8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1904b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1904bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1904bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1904c0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1904c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1904c4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1904c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1904c8: 0xc4a0005c  lwc1        $f0, 0x5C($a1)
    ctx->pc = 0x1904c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1904cc: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1904ccu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1904d0: 0x0  nop
    ctx->pc = 0x1904d0u;
    // NOP
    // 0x1904d4: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x1904D4u;
    {
        const bool branch_taken_0x1904d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1904D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1904D4u;
        // 0x1904d8: 0x26300010  addiu       $s0, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1904d4) {
            ctx->pc = 0x1904F8u;
            goto label_1904f8;
        }
    }
    ctx->pc = 0x1904DCu;
    // 0x1904dc: 0x862400c8  lh          $a0, 0xC8($s1)
    ctx->pc = 0x1904dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 200)));
    // 0x1904e0: 0xc0639e0  jal         func_18E780
    ctx->pc = 0x1904E0u;
    SET_GPR_U32(ctx, 31, 0x1904E8u);
    ctx->pc = 0x1904E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1904E0u;
    // 0x1904e4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E780u, 0x1904E0u, 0x1904E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1904E8u;
label_1904e8:
    // 0x1904e8: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1904E8u;
    SET_GPR_U32(ctx, 31, 0x1904F0u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1904E8u, 0x1904F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1904F0u;
label_1904f0:
    // 0x1904f0: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x1904F0u;
    {
        const bool branch_taken_0x1904f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1904F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1904F0u;
        // 0x1904f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1904f0) {
            ctx->pc = 0x190634u;
            goto label_190634;
        }
    }
    ctx->pc = 0x1904F8u;
label_1904f8:
    // 0x1904f8: 0x862400c8  lh          $a0, 0xC8($s1)
    ctx->pc = 0x1904f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 200)));
    // 0x1904fc: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1904fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x190500: 0x24630e88  addiu       $v1, $v1, 0xE88
    ctx->pc = 0x190500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3720));
    // 0x190504: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x190504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x190508: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x190508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x19050c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x19050cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x190510: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x190510u;
    {
        const bool branch_taken_0x190510 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x190514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190510u;
        // 0x190514: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190510) {
            ctx->pc = 0x19051Cu;
            goto label_19051c;
        }
    }
    ctx->pc = 0x190518u;
    // 0x190518: 0xa60200ac  sh          $v0, 0xAC($s0)
    ctx->pc = 0x190518u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 172), (uint16_t)GPR_U32(ctx, 2));
label_19051c:
    // 0x19051c: 0x960300aa  lhu         $v1, 0xAA($s0)
    ctx->pc = 0x19051cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 170)));
    // 0x190520: 0x3c025555  lui         $v0, 0x5555
    ctx->pc = 0x190520u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21845 << 16));
    // 0x190524: 0x34425556  ori         $v0, $v0, 0x5556
    ctx->pc = 0x190524u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21846);
    // 0x190528: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x190528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x19052c: 0xa60300aa  sh          $v1, 0xAA($s0)
    ctx->pc = 0x19052cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 170), (uint16_t)GPR_U32(ctx, 3));
    // 0x190530: 0x960300aa  lhu         $v1, 0xAA($s0)
    ctx->pc = 0x190530u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 170)));
    // 0x190534: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x190534u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x190538: 0x0  nop
    ctx->pc = 0x190538u;
    // NOP
    // 0x19053c: 0x0  nop
    ctx->pc = 0x19053cu;
    // NOP
    // 0x190540: 0x1010  mfhi        $v0
    ctx->pc = 0x190540u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x190544: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x190544u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x190548: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x190548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19054c: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x19054Cu;
    {
        const bool branch_taken_0x19054c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x190550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19054Cu;
        // 0x190550: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19054c) {
            ctx->pc = 0x190560u;
            goto label_190560;
        }
    }
    ctx->pc = 0x190554u;
    // 0x190554: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x190554u;
    {
        const bool branch_taken_0x190554 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x190554) {
            ctx->pc = 0x190560u;
            goto label_190560;
        }
    }
    ctx->pc = 0x19055Cu;
    // 0x19055c: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x19055cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_190560:
    // 0x190560: 0xa60200a8  sh          $v0, 0xA8($s0)
    ctx->pc = 0x190560u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 168), (uint16_t)GPR_U32(ctx, 2));
    // 0x190564: 0x960200aa  lhu         $v0, 0xAA($s0)
    ctx->pc = 0x190564u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 170)));
    // 0x190568: 0x2841001f  slti        $at, $v0, 0x1F
    ctx->pc = 0x190568u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x19056c: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x19056Cu;
    {
        const bool branch_taken_0x19056c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19056c) {
            ctx->pc = 0x1905B4u;
            goto label_1905b4;
        }
    }
    ctx->pc = 0x190574u;
    // 0x190574: 0xc60100a4  lwc1        $f1, 0xA4($s0)
    ctx->pc = 0x190574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x190578: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x190578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19057c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x19057cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x190580: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x190580u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x190584: 0xc60100a0  lwc1        $f1, 0xA0($s0)
    ctx->pc = 0x190584u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x190588: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x190588u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19058c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x19058cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x190590: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x190590u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x190594: 0xc60100a4  lwc1        $f1, 0xA4($s0)
    ctx->pc = 0x190594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x190598: 0xc6000014  lwc1        $f0, 0x14($s0)
    ctx->pc = 0x190598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19059c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x19059cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1905a0: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x1905a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x1905a4: 0xc60100a0  lwc1        $f1, 0xA0($s0)
    ctx->pc = 0x1905a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1905a8: 0xc6000030  lwc1        $f0, 0x30($s0)
    ctx->pc = 0x1905a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1905ac: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1905acu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1905b0: 0xe6000030  swc1        $f0, 0x30($s0)
    ctx->pc = 0x1905b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
label_1905b4:
    // 0x1905b4: 0x960200aa  lhu         $v0, 0xAA($s0)
    ctx->pc = 0x1905b4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 170)));
    // 0x1905b8: 0x28410025  slti        $at, $v0, 0x25
    ctx->pc = 0x1905b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)37) ? 1 : 0);
    // 0x1905bc: 0x14200011  bnez        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x1905BCu;
    {
        const bool branch_taken_0x1905bc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1905bc) {
            ctx->pc = 0x190604u;
            goto label_190604;
        }
    }
    ctx->pc = 0x1905C4u;
    // 0x1905c4: 0x960200ac  lhu         $v0, 0xAC($s0)
    ctx->pc = 0x1905c4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 172)));
    // 0x1905c8: 0x1840000e  blez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1905C8u;
    {
        const bool branch_taken_0x1905c8 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1905c8) {
            ctx->pc = 0x190604u;
            goto label_190604;
        }
    }
    ctx->pc = 0x1905D0u;
    // 0x1905d0: 0xc60c004c  lwc1        $f12, 0x4C($s0)
    ctx->pc = 0x1905d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1905d4: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x1905d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x1905d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1905d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1905dc: 0x0  nop
    ctx->pc = 0x1905dcu;
    // NOP
    // 0x1905e0: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x1905e0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1905e4: 0x0  nop
    ctx->pc = 0x1905e4u;
    // NOP
    // 0x1905e8: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1905E8u;
    {
        const bool branch_taken_0x1905e8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1905e8) {
            ctx->pc = 0x1905F8u;
            goto label_1905f8;
        }
    }
    ctx->pc = 0x1905F0u;
    // 0x1905f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1905F0u;
    {
        const bool branch_taken_0x1905f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1905F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1905F0u;
        // 0x1905f4: 0x46006301  sub.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1905f0) {
            ctx->pc = 0x1905FCu;
            goto label_1905fc;
        }
    }
    ctx->pc = 0x1905F8u;
label_1905f8:
    // 0x1905f8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1905f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1905fc:
    // 0x1905fc: 0xc064328  jal         func_190CA0
    ctx->pc = 0x1905FCu;
    SET_GPR_U32(ctx, 31, 0x190604u);
    ctx->pc = 0x190600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1905FCu;
    // 0x190600: 0x26040040  addiu       $a0, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190CA0u, 0x1905FCu, 0x190604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190604u;
label_190604:
    // 0x190604: 0xc04df10  jal         func_137C40
    ctx->pc = 0x190604u;
    SET_GPR_U32(ctx, 31, 0x19060Cu);
    ctx->pc = 0x190608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190604u;
    // 0x190608: 0x862400c8  lh          $a0, 0xC8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 200)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x190604u, 0x19060Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19060Cu;
label_19060c:
    // 0x19060c: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x19060cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x190610: 0x7e020080  sq          $v0, 0x80($s0)
    ctx->pc = 0x190610u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 128), GPR_VEC(ctx, 2));
    // 0x190614: 0xc04e2ac  jal         func_138AB0
    ctx->pc = 0x190614u;
    SET_GPR_U32(ctx, 31, 0x19061Cu);
    ctx->pc = 0x190618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190614u;
    // 0x190618: 0x862400c8  lh          $a0, 0xC8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 200)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AB0u, 0x190614u, 0x19061Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19061Cu;
label_19061c:
    // 0x19061c: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x19061cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x190620: 0xae2200c4  sw          $v0, 0xC4($s1)
    ctx->pc = 0x190620u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 196), GPR_U32(ctx, 2));
    // 0x190624: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x190624u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190628: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x190628u;
    SET_GPR_U32(ctx, 31, 0x190630u);
    ctx->pc = 0x19062Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190628u;
    // 0x19062c: 0x24840650  addiu       $a0, $a0, 0x650 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x190628u, 0x190630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190630u;
label_190630:
    // 0x190630: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x190630u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_190634:
    // 0x190634: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x190634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x190638: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x190638u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19063c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19063cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x190640: 0x3e00008  jr          $ra
    ctx->pc = 0x190640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x190644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190640u;
        // 0x190644: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x190648u;
    // 0x190648: 0x0  nop
    ctx->pc = 0x190648u;
    // NOP
    // 0x19064c: 0x0  nop
    ctx->pc = 0x19064cu;
    // NOP
    ctx->pc = 0x190650u;
}
