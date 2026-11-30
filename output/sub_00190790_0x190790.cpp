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

// Function: sub_00190790
// Address: 0x190790 - 0x190970
void sub_00190790_0x190790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00190790_0x190790");
#endif

    switch (ctx->pc) {
        case 0x1907c0u: goto label_1907c0;
        case 0x1907c8u: goto label_1907c8;
        case 0x1907d0u: goto label_1907d0;
        case 0x190838u: goto label_190838;
        case 0x190860u: goto label_190860;
        case 0x19088cu: goto label_19088c;
        case 0x1908d8u: goto label_1908d8;
        case 0x1908e8u: goto label_1908e8;
        case 0x190924u: goto label_190924;
        case 0x190934u: goto label_190934;
        case 0x190948u: goto label_190948;
        default: break;
    }

    ctx->pc = 0x190790u;

    // 0x190790: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x190790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x190794: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x190794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x190798: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x190798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19079c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19079cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1907a0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1907a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1907a4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1907a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1907a8: 0x90a20cae  lbu         $v0, 0xCAE($a1)
    ctx->pc = 0x1907a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3246)));
    // 0x1907ac: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1907ACu;
    {
        const bool branch_taken_0x1907ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1907B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1907ACu;
        // 0x1907b0: 0x26500010  addiu       $s0, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1907ac) {
            ctx->pc = 0x1907D0u;
            goto label_1907d0;
        }
    }
    ctx->pc = 0x1907B4u;
    // 0x1907b4: 0x86440ca8  lh          $a0, 0xCA8($s2)
    ctx->pc = 0x1907b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 3240)));
    // 0x1907b8: 0xc0639e0  jal         func_18E780
    ctx->pc = 0x1907B8u;
    SET_GPR_U32(ctx, 31, 0x1907C0u);
    ctx->pc = 0x1907BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1907B8u;
    // 0x1907bc: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E780u, 0x1907B8u, 0x1907C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1907C0u;
label_1907c0:
    // 0x1907c0: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1907C0u;
    SET_GPR_U32(ctx, 31, 0x1907C8u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1907C0u, 0x1907C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1907C8u;
label_1907c8:
    // 0x1907c8: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x1907C8u;
    {
        const bool branch_taken_0x1907c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1907CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1907C8u;
        // 0x1907cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1907c8) {
            ctx->pc = 0x19094Cu;
            goto label_19094c;
        }
    }
    ctx->pc = 0x1907D0u;
label_1907d0:
    // 0x1907d0: 0x86440ca8  lh          $a0, 0xCA8($s2)
    ctx->pc = 0x1907d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 3240)));
    // 0x1907d4: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1907d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x1907d8: 0x24630e88  addiu       $v1, $v1, 0xE88
    ctx->pc = 0x1907d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3720));
    // 0x1907dc: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1907dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1907e0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1907e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1907e4: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1907e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1907e8: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1907E8u;
    {
        const bool branch_taken_0x1907e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1907e8) {
            ctx->pc = 0x1907FCu;
            goto label_1907fc;
        }
    }
    ctx->pc = 0x1907F0u;
    // 0x1907f0: 0x86420cac  lh          $v0, 0xCAC($s2)
    ctx->pc = 0x1907f0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 3244)));
    // 0x1907f4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1907f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1907f8: 0xa6420caa  sh          $v0, 0xCAA($s2)
    ctx->pc = 0x1907f8u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 3242), (uint16_t)GPR_U32(ctx, 2));
label_1907fc:
    // 0x1907fc: 0x96420cac  lhu         $v0, 0xCAC($s2)
    ctx->pc = 0x1907fcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 3244)));
    // 0x190800: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x190800u;
    {
        const bool branch_taken_0x190800 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x190800) {
            ctx->pc = 0x190814u;
            goto label_190814;
        }
    }
    ctx->pc = 0x190808u;
    // 0x190808: 0x96420caa  lhu         $v0, 0xCAA($s2)
    ctx->pc = 0x190808u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 3242)));
    // 0x19080c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x19080cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x190810: 0xa6420caa  sh          $v0, 0xCAA($s2)
    ctx->pc = 0x190810u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 3242), (uint16_t)GPR_U32(ctx, 2));
label_190814:
    // 0x190814: 0x96430caa  lhu         $v1, 0xCAA($s2)
    ctx->pc = 0x190814u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 3242)));
    // 0x190818: 0x96420cac  lhu         $v0, 0xCAC($s2)
    ctx->pc = 0x190818u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 3244)));
    // 0x19081c: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x19081cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x190820: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x190820u;
    {
        const bool branch_taken_0x190820 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x190824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190820u;
        // 0x190824: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190820) {
            ctx->pc = 0x190830u;
            goto label_190830;
        }
    }
    ctx->pc = 0x190828u;
    // 0x190828: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x190828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19082c: 0xa2420cae  sb          $v0, 0xCAE($s2)
    ctx->pc = 0x19082cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 3246), (uint8_t)GPR_U32(ctx, 2));
label_190830:
    // 0x190830: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x190830u;
    {
        const bool branch_taken_0x190830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x190830) {
            ctx->pc = 0x190908u;
            goto label_190908;
        }
    }
    ctx->pc = 0x190838u;
label_190838:
    // 0x190838: 0x96020094  lhu         $v0, 0x94($s0)
    ctx->pc = 0x190838u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 148)));
    // 0x19083c: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x19083Cu;
    {
        const bool branch_taken_0x19083c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19083c) {
            ctx->pc = 0x190890u;
            goto label_190890;
        }
    }
    ctx->pc = 0x190844u;
    // 0x190844: 0x96430caa  lhu         $v1, 0xCAA($s2)
    ctx->pc = 0x190844u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 3242)));
    // 0x190848: 0x96420cac  lhu         $v0, 0xCAC($s2)
    ctx->pc = 0x190848u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 3244)));
    // 0x19084c: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x19084cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x190850: 0x14200029  bnez        $at, . + 4 + (0x29 << 2)
    ctx->pc = 0x190850u;
    {
        const bool branch_taken_0x190850 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x190850) {
            ctx->pc = 0x1908F8u;
            goto label_1908f8;
        }
    }
    ctx->pc = 0x190858u;
    // 0x190858: 0xc048068  jal         func_1201A0
    ctx->pc = 0x190858u;
    SET_GPR_U32(ctx, 31, 0x190860u);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x190858u, 0x190860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190860u;
label_190860:
    // 0x190860: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x190860u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x190864: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x190864u;
    {
        const bool branch_taken_0x190864 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x190868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190864u;
        // 0x190868: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x190864) {
            ctx->pc = 0x190878u;
            goto label_190878;
        }
    }
    ctx->pc = 0x19086Cu;
    // 0x19086c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x19086Cu;
    {
        const bool branch_taken_0x19086c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19086c) {
            ctx->pc = 0x190878u;
            goto label_190878;
        }
    }
    ctx->pc = 0x190874u;
    // 0x190874: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x190874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_190878:
    // 0x190878: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x190878u;
    {
        const bool branch_taken_0x190878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x190878) {
            ctx->pc = 0x1908F8u;
            goto label_1908f8;
        }
    }
    ctx->pc = 0x190880u;
    // 0x190880: 0xc64c0ca0  lwc1        $f12, 0xCA0($s2)
    ctx->pc = 0x190880u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 3232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x190884: 0xc06425c  jal         func_190970
    ctx->pc = 0x190884u;
    SET_GPR_U32(ctx, 31, 0x19088Cu);
    ctx->pc = 0x190888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190884u;
    // 0x190888: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190970u, 0x190884u, 0x19088Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19088Cu;
label_19088c:
    // 0x19088c: 0xa2400cae  sb          $zero, 0xCAE($s2)
    ctx->pc = 0x19088cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 3246), (uint8_t)GPR_U32(ctx, 0));
label_190890:
    // 0x190890: 0x96020092  lhu         $v0, 0x92($s0)
    ctx->pc = 0x190890u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 146)));
    // 0x190894: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x190894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x190898: 0xa6020092  sh          $v0, 0x92($s0)
    ctx->pc = 0x190898u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 146), (uint16_t)GPR_U32(ctx, 2));
    // 0x19089c: 0x96030092  lhu         $v1, 0x92($s0)
    ctx->pc = 0x19089cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 146)));
    // 0x1908a0: 0x96020094  lhu         $v0, 0x94($s0)
    ctx->pc = 0x1908a0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 148)));
    // 0x1908a4: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x1908a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1908a8: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x1908A8u;
    {
        const bool branch_taken_0x1908a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1908a8) {
            ctx->pc = 0x1908E8u;
            goto label_1908e8;
        }
    }
    ctx->pc = 0x1908B0u;
    // 0x1908b0: 0xc60c004c  lwc1        $f12, 0x4C($s0)
    ctx->pc = 0x1908b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1908b4: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x1908b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x1908b8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1908b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1908bc: 0x0  nop
    ctx->pc = 0x1908bcu;
    // NOP
    // 0x1908c0: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x1908c0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1908c4: 0x0  nop
    ctx->pc = 0x1908c4u;
    // NOP
    // 0x1908c8: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1908C8u;
    {
        const bool branch_taken_0x1908c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1908c8) {
            ctx->pc = 0x1908D8u;
            goto label_1908d8;
        }
    }
    ctx->pc = 0x1908D0u;
    // 0x1908d0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1908D0u;
    {
        const bool branch_taken_0x1908d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1908D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1908D0u;
        // 0x1908d4: 0x46006301  sub.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1908d0) {
            ctx->pc = 0x1908E0u;
            goto label_1908e0;
        }
    }
    ctx->pc = 0x1908D8u;
label_1908d8:
    // 0x1908d8: 0xa6000094  sh          $zero, 0x94($s0)
    ctx->pc = 0x1908d8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 148), (uint16_t)GPR_U32(ctx, 0));
    // 0x1908dc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1908dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1908e0:
    // 0x1908e0: 0xc064328  jal         func_190CA0
    ctx->pc = 0x1908E0u;
    SET_GPR_U32(ctx, 31, 0x1908E8u);
    ctx->pc = 0x1908E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1908E0u;
    // 0x1908e4: 0x26040040  addiu       $a0, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190CA0u, 0x1908E0u, 0x1908E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1908E8u;
label_1908e8:
    // 0x1908e8: 0x96020094  lhu         $v0, 0x94($s0)
    ctx->pc = 0x1908e8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 148)));
    // 0x1908ec: 0x18400002  blez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1908ECu;
    {
        const bool branch_taken_0x1908ec = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1908ec) {
            ctx->pc = 0x1908F8u;
            goto label_1908f8;
        }
    }
    ctx->pc = 0x1908F4u;
    // 0x1908f4: 0xa2400cae  sb          $zero, 0xCAE($s2)
    ctx->pc = 0x1908f4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 3246), (uint8_t)GPR_U32(ctx, 0));
label_1908f8:
    // 0x1908f8: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1908f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1908fc: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1908fcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x190900: 0x261000a0  addiu       $s0, $s0, 0xA0
    ctx->pc = 0x190900u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
    // 0x190904: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x190904u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_190908:
    // 0x190908: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x190908u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x19090c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x19090cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x190910: 0x28420014  slti        $v0, $v0, 0x14
    ctx->pc = 0x190910u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x190914: 0x1440ffc8  bnez        $v0, . + 4 + (-0x38 << 2)
    ctx->pc = 0x190914u;
    {
        const bool branch_taken_0x190914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x190914) {
            ctx->pc = 0x190838u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_190838;
        }
    }
    ctx->pc = 0x19091Cu;
    // 0x19091c: 0xc04df10  jal         func_137C40
    ctx->pc = 0x19091Cu;
    SET_GPR_U32(ctx, 31, 0x190924u);
    ctx->pc = 0x190920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19091Cu;
    // 0x190920: 0x86440ca8  lh          $a0, 0xCA8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 3240)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x19091Cu, 0x190924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190924u;
label_190924:
    // 0x190924: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x190924u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x190928: 0x7e420c90  sq          $v0, 0xC90($s2)
    ctx->pc = 0x190928u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 3216), GPR_VEC(ctx, 2));
    // 0x19092c: 0xc04e2ac  jal         func_138AB0
    ctx->pc = 0x19092Cu;
    SET_GPR_U32(ctx, 31, 0x190934u);
    ctx->pc = 0x190930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19092Cu;
    // 0x190930: 0x86440ca8  lh          $a0, 0xCA8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 3240)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AB0u, 0x19092Cu, 0x190934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190934u;
label_190934:
    // 0x190934: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x190934u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x190938: 0xae420ca4  sw          $v0, 0xCA4($s2)
    ctx->pc = 0x190938u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 3236), GPR_U32(ctx, 2));
    // 0x19093c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x19093cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190940: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x190940u;
    SET_GPR_U32(ctx, 31, 0x190948u);
    ctx->pc = 0x190944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190940u;
    // 0x190944: 0x24840b80  addiu       $a0, $a0, 0xB80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x190940u, 0x190948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190948u;
label_190948:
    // 0x190948: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x190948u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19094c:
    // 0x19094c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x19094cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x190950: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x190950u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x190954: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x190954u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x190958: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x190958u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19095c: 0x3e00008  jr          $ra
    ctx->pc = 0x19095Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x190960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19095Cu;
        // 0x190960: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19095Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x190964u;
    // 0x190964: 0x0  nop
    ctx->pc = 0x190964u;
    // NOP
    // 0x190968: 0x0  nop
    ctx->pc = 0x190968u;
    // NOP
    // 0x19096c: 0x0  nop
    ctx->pc = 0x19096cu;
    // NOP
    ctx->pc = 0x190970u;
}
