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

// Function: sub_00190180
// Address: 0x190180 - 0x1902d0
void sub_00190180_0x190180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00190180_0x190180");
#endif

    switch (ctx->pc) {
        case 0x1901b8u: goto label_1901b8;
        case 0x1901c0u: goto label_1901c0;
        case 0x1901c8u: goto label_1901c8;
        case 0x190280u: goto label_190280;
        case 0x19028cu: goto label_19028c;
        case 0x190294u: goto label_190294;
        case 0x1902a4u: goto label_1902a4;
        case 0x1902b8u: goto label_1902b8;
        default: break;
    }

    ctx->pc = 0x190180u;

    // 0x190180: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x190180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x190184: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x190184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x190188: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x190188u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19018c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19018cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x190190: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x190190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x190194: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x190194u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190198: 0xc4a0005c  lwc1        $f0, 0x5C($a1)
    ctx->pc = 0x190198u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19019c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x19019cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1901a0: 0x0  nop
    ctx->pc = 0x1901a0u;
    // NOP
    // 0x1901a4: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x1901A4u;
    {
        const bool branch_taken_0x1901a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1901A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1901A4u;
        // 0x1901a8: 0x26300010  addiu       $s0, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1901a4) {
            ctx->pc = 0x1901C8u;
            goto label_1901c8;
        }
    }
    ctx->pc = 0x1901ACu;
    // 0x1901ac: 0x862400c8  lh          $a0, 0xC8($s1)
    ctx->pc = 0x1901acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 200)));
    // 0x1901b0: 0xc0639e0  jal         func_18E780
    ctx->pc = 0x1901B0u;
    SET_GPR_U32(ctx, 31, 0x1901B8u);
    ctx->pc = 0x1901B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1901B0u;
    // 0x1901b4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E780u, 0x1901B0u, 0x1901B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1901B8u;
label_1901b8:
    // 0x1901b8: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1901B8u;
    SET_GPR_U32(ctx, 31, 0x1901C0u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1901B8u, 0x1901C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1901C0u;
label_1901c0:
    // 0x1901c0: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x1901C0u;
    {
        const bool branch_taken_0x1901c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1901C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1901C0u;
        // 0x1901c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1901c0) {
            ctx->pc = 0x1902BCu;
            goto label_1902bc;
        }
    }
    ctx->pc = 0x1901C8u;
label_1901c8:
    // 0x1901c8: 0x862400c8  lh          $a0, 0xC8($s1)
    ctx->pc = 0x1901c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 200)));
    // 0x1901cc: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1901ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x1901d0: 0x24630e88  addiu       $v1, $v1, 0xE88
    ctx->pc = 0x1901d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3720));
    // 0x1901d4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1901d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1901d8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1901d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1901dc: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1901dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1901e0: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1901E0u;
    {
        const bool branch_taken_0x1901e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1901E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1901E0u;
        // 0x1901e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1901e0) {
            ctx->pc = 0x1901ECu;
            goto label_1901ec;
        }
    }
    ctx->pc = 0x1901E8u;
    // 0x1901e8: 0xa60200a6  sh          $v0, 0xA6($s0)
    ctx->pc = 0x1901e8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 166), (uint16_t)GPR_U32(ctx, 2));
label_1901ec:
    // 0x1901ec: 0x862400c8  lh          $a0, 0xC8($s1)
    ctx->pc = 0x1901ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 200)));
    // 0x1901f0: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1901f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x1901f4: 0x24630e88  addiu       $v1, $v1, 0xE88
    ctx->pc = 0x1901f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3720));
    // 0x1901f8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1901f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1901fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1901fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x190200: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x190200u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x190204: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x190204u;
    {
        const bool branch_taken_0x190204 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x190208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190204u;
        // 0x190208: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190204) {
            ctx->pc = 0x190210u;
            goto label_190210;
        }
    }
    ctx->pc = 0x19020Cu;
    // 0x19020c: 0xa60200a6  sh          $v0, 0xA6($s0)
    ctx->pc = 0x19020cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 166), (uint16_t)GPR_U32(ctx, 2));
label_190210:
    // 0x190210: 0x960200a4  lhu         $v0, 0xA4($s0)
    ctx->pc = 0x190210u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 164)));
    // 0x190214: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x190214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x190218: 0xa60200a4  sh          $v0, 0xA4($s0)
    ctx->pc = 0x190218u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 164), (uint16_t)GPR_U32(ctx, 2));
    // 0x19021c: 0x960200a4  lhu         $v0, 0xA4($s0)
    ctx->pc = 0x19021cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 164)));
    // 0x190220: 0x2841001f  slti        $at, $v0, 0x1F
    ctx->pc = 0x190220u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x190224: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x190224u;
    {
        const bool branch_taken_0x190224 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x190224) {
            ctx->pc = 0x19023Cu;
            goto label_19023c;
        }
    }
    ctx->pc = 0x19022Cu;
    // 0x19022c: 0xc60100a0  lwc1        $f1, 0xA0($s0)
    ctx->pc = 0x19022cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x190230: 0xc6000094  lwc1        $f0, 0x94($s0)
    ctx->pc = 0x190230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x190234: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x190234u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x190238: 0xe6000094  swc1        $f0, 0x94($s0)
    ctx->pc = 0x190238u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 148), bits); }
label_19023c:
    // 0x19023c: 0x960200a4  lhu         $v0, 0xA4($s0)
    ctx->pc = 0x19023cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 164)));
    // 0x190240: 0x28410025  slti        $at, $v0, 0x25
    ctx->pc = 0x190240u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)37) ? 1 : 0);
    // 0x190244: 0x14200011  bnez        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x190244u;
    {
        const bool branch_taken_0x190244 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x190244) {
            ctx->pc = 0x19028Cu;
            goto label_19028c;
        }
    }
    ctx->pc = 0x19024Cu;
    // 0x19024c: 0x960200a6  lhu         $v0, 0xA6($s0)
    ctx->pc = 0x19024cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 166)));
    // 0x190250: 0x1840000e  blez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x190250u;
    {
        const bool branch_taken_0x190250 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x190250) {
            ctx->pc = 0x19028Cu;
            goto label_19028c;
        }
    }
    ctx->pc = 0x190258u;
    // 0x190258: 0xc60c004c  lwc1        $f12, 0x4C($s0)
    ctx->pc = 0x190258u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x19025c: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x19025cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x190260: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x190260u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x190264: 0x0  nop
    ctx->pc = 0x190264u;
    // NOP
    // 0x190268: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x190268u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19026c: 0x0  nop
    ctx->pc = 0x19026cu;
    // NOP
    // 0x190270: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x190270u;
    {
        const bool branch_taken_0x190270 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x190270) {
            ctx->pc = 0x190280u;
            goto label_190280;
        }
    }
    ctx->pc = 0x190278u;
    // 0x190278: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x190278u;
    {
        const bool branch_taken_0x190278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19027Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190278u;
        // 0x19027c: 0x46006301  sub.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x190278) {
            ctx->pc = 0x190284u;
            goto label_190284;
        }
    }
    ctx->pc = 0x190280u;
label_190280:
    // 0x190280: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x190280u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_190284:
    // 0x190284: 0xc064328  jal         func_190CA0
    ctx->pc = 0x190284u;
    SET_GPR_U32(ctx, 31, 0x19028Cu);
    ctx->pc = 0x190288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190284u;
    // 0x190288: 0x26040040  addiu       $a0, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190CA0u, 0x190284u, 0x19028Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19028Cu;
label_19028c:
    // 0x19028c: 0xc04df10  jal         func_137C40
    ctx->pc = 0x19028Cu;
    SET_GPR_U32(ctx, 31, 0x190294u);
    ctx->pc = 0x190290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19028Cu;
    // 0x190290: 0x862400c8  lh          $a0, 0xC8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 200)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x19028Cu, 0x190294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190294u;
label_190294:
    // 0x190294: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x190294u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x190298: 0x7e020080  sq          $v0, 0x80($s0)
    ctx->pc = 0x190298u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 128), GPR_VEC(ctx, 2));
    // 0x19029c: 0xc04e2ac  jal         func_138AB0
    ctx->pc = 0x19029Cu;
    SET_GPR_U32(ctx, 31, 0x1902A4u);
    ctx->pc = 0x1902A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19029Cu;
    // 0x1902a0: 0x862400c8  lh          $a0, 0xC8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 200)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AB0u, 0x19029Cu, 0x1902A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1902A4u;
label_1902a4:
    // 0x1902a4: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x1902a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x1902a8: 0xae2200c4  sw          $v0, 0xC4($s1)
    ctx->pc = 0x1902a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 196), GPR_U32(ctx, 2));
    // 0x1902ac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1902acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1902b0: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1902B0u;
    SET_GPR_U32(ctx, 31, 0x1902B8u);
    ctx->pc = 0x1902B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1902B0u;
    // 0x1902b4: 0x248402d0  addiu       $a0, $a0, 0x2D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1902B0u, 0x1902B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1902B8u;
label_1902b8:
    // 0x1902b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1902b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1902bc:
    // 0x1902bc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1902bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1902c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1902c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1902c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1902c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1902c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1902C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1902CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1902C8u;
        // 0x1902cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1902C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1902D0u;
}
