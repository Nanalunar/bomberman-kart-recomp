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

// Function: sub_00202070
// Address: 0x202070 - 0x202320
void sub_00202070_0x202070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00202070_0x202070");
#endif

    switch (ctx->pc) {
        case 0x2020b4u: goto label_2020b4;
        case 0x202124u: goto label_202124;
        case 0x202134u: goto label_202134;
        case 0x202144u: goto label_202144;
        case 0x20214cu: goto label_20214c;
        case 0x202198u: goto label_202198;
        case 0x2021c0u: goto label_2021c0;
        case 0x2021d8u: goto label_2021d8;
        case 0x202208u: goto label_202208;
        case 0x202224u: goto label_202224;
        case 0x202250u: goto label_202250;
        case 0x20226cu: goto label_20226c;
        case 0x2022b4u: goto label_2022b4;
        case 0x2022c4u: goto label_2022c4;
        case 0x2022d0u: goto label_2022d0;
        case 0x2022ecu: goto label_2022ec;
        case 0x2022fcu: goto label_2022fc;
        case 0x202308u: goto label_202308;
        default: break;
    }

    ctx->pc = 0x202070u;

    // 0x202070: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x202070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x202074: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x202074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
    // 0x202078: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x202078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x20207c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x20207cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x202080: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x202080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x202084: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x202084u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x202088: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x202088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20208c: 0xc4a11060  lwc1        $f1, 0x1060($a1)
    ctx->pc = 0x20208cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x202090: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x202090u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202094: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x202094u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x202098: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x202098u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20209c: 0x0  nop
    ctx->pc = 0x20209cu;
    // NOP
    // 0x2020a0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x2020A0u;
    {
        const bool branch_taken_0x2020a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2020A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2020A0u;
        // 0x2020a4: 0xe4a01060  swc1        $f0, 0x1060($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4192), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2020a0) {
            ctx->pc = 0x2020ACu;
            goto label_2020ac;
        }
    }
    ctx->pc = 0x2020A8u;
    // 0x2020a8: 0xe6021060  swc1        $f2, 0x1060($s0)
    ctx->pc = 0x2020a8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4192), bits); }
label_2020ac:
    // 0x2020ac: 0xc0805be  jal         func_2016F8
    ctx->pc = 0x2020ACu;
    SET_GPR_U32(ctx, 31, 0x2020B4u);
    ctx->pc = 0x2020B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2020ACu;
    // 0x2020b0: 0xc60c12fc  lwc1        $f12, 0x12FC($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4860)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2016F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2016F8u, 0x2020ACu, 0x2020B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2020B4u;
label_2020b4:
    // 0x2020b4: 0x3c034280  lui         $v1, 0x4280
    ctx->pc = 0x2020b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17024 << 16));
    // 0x2020b8: 0x3c024340  lui         $v0, 0x4340
    ctx->pc = 0x2020b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17216 << 16));
    // 0x2020bc: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x2020bcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2020c0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2020c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2020c4: 0x0  nop
    ctx->pc = 0x2020c4u;
    // NOP
    // 0x2020c8: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x2020c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x2020cc: 0x3c023e99  lui         $v0, 0x3E99
    ctx->pc = 0x2020ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16025 << 16));
    // 0x2020d0: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x2020d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x2020d4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2020d4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2020d8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2020d8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2020dc: 0xc60212fc  lwc1        $f2, 0x12FC($s0)
    ctx->pc = 0x2020dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4860)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2020e0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2020e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2020e4: 0x0  nop
    ctx->pc = 0x2020e4u;
    // NOP
    // 0x2020e8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x2020e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2020ec: 0x0  nop
    ctx->pc = 0x2020ecu;
    // NOP
    // 0x2020f0: 0x2c620100  sltiu       $v0, $v1, 0x100
    ctx->pc = 0x2020f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x2020f4: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x2020f4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x2020f8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2020F8u;
    {
        const bool branch_taken_0x2020f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2020FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2020F8u;
        // 0x2020fc: 0xe60112fc  swc1        $f1, 0x12FC($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4860), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2020f8) {
            ctx->pc = 0x202104u;
            goto label_202104;
        }
    }
    ctx->pc = 0x202100u;
    // 0x202100: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x202100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_202104:
    // 0x202104: 0x32400  sll         $a0, $v1, 16
    ctx->pc = 0x202104u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x202108: 0x31200  sll         $v0, $v1, 8
    ctx->pc = 0x202108u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x20210c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x20210cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x202110: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x202110u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x202114: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x202114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x202118: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x202118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20211c: 0xc080684  jal         func_201A10
    ctx->pc = 0x20211Cu;
    SET_GPR_U32(ctx, 31, 0x202124u);
    ctx->pc = 0x202120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20211Cu;
    // 0x202120: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201A10u, 0x20211Cu, 0x202124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202124u;
label_202124:
    // 0x202124: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x202124u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x202128: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x202128u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20212c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x20212Cu;
    SET_GPR_U32(ctx, 31, 0x202134u);
    ctx->pc = 0x202130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20212Cu;
    // 0x202130: 0x24841960  addiu       $a0, $a0, 0x1960 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x20212Cu, 0x202134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202134u;
label_202134:
    // 0x202134: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x202134u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x202138: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x202138u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20213c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x20213Cu;
    SET_GPR_U32(ctx, 31, 0x202144u);
    ctx->pc = 0x202140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20213Cu;
    // 0x202140: 0x24841810  addiu       $a0, $a0, 0x1810 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x20213Cu, 0x202144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202144u;
label_202144:
    // 0x202144: 0xc050f84  jal         func_143E10
    ctx->pc = 0x202144u;
    SET_GPR_U32(ctx, 31, 0x20214Cu);
    ctx->pc = 0x202148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202144u;
    // 0x202148: 0x3404ffff  ori         $a0, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x202144u, 0x20214Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20214Cu;
label_20214c:
    // 0x20214c: 0x1040006e  beqz        $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x20214Cu;
    {
        const bool branch_taken_0x20214c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20214c) {
            ctx->pc = 0x202308u;
            goto label_202308;
        }
    }
    ctx->pc = 0x202154u;
    // 0x202154: 0xc6011060  lwc1        $f1, 0x1060($s0)
    ctx->pc = 0x202154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x202158: 0x3c033dcc  lui         $v1, 0x3DCC
    ctx->pc = 0x202158u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15820 << 16));
    // 0x20215c: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x20215cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x202160: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x202160u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x202164: 0x0  nop
    ctx->pc = 0x202164u;
    // NOP
    // 0x202168: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x202168u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20216c: 0x0  nop
    ctx->pc = 0x20216cu;
    // NOP
    // 0x202170: 0x45000065  bc1f        . + 4 + (0x65 << 2)
    ctx->pc = 0x202170u;
    {
        const bool branch_taken_0x202170 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x202170) {
            ctx->pc = 0x202308u;
            goto label_202308;
        }
    }
    ctx->pc = 0x202178u;
    // 0x202178: 0x8e021018  lw          $v0, 0x1018($s0)
    ctx->pc = 0x202178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4120)));
    // 0x20217c: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x20217Cu;
    {
        const bool branch_taken_0x20217c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x202180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20217Cu;
        // 0x202180: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20217c) {
            ctx->pc = 0x2021D8u;
            goto label_2021d8;
        }
    }
    ctx->pc = 0x202184u;
    // 0x202184: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202188: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x202188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x20218c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x20218cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202190: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x202190u;
    SET_GPR_U32(ctx, 31, 0x202198u);
    ctx->pc = 0x202194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202190u;
    // 0x202194: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x202190u, 0x202198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202198u;
label_202198:
    // 0x202198: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x202198u;
    {
        const bool branch_taken_0x202198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20219Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202198u;
        // 0x20219c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202198) {
            ctx->pc = 0x2021ACu;
            goto label_2021ac;
        }
    }
    ctx->pc = 0x2021A0u;
    // 0x2021a0: 0x8e021004  lw          $v0, 0x1004($s0)
    ctx->pc = 0x2021a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4100)));
    // 0x2021a4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2021a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2021a8: 0xae021004  sw          $v0, 0x1004($s0)
    ctx->pc = 0x2021a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4100), GPR_U32(ctx, 2));
label_2021ac:
    // 0x2021ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2021acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2021b0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2021b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2021b4: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x2021b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2021b8: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x2021B8u;
    SET_GPR_U32(ctx, 31, 0x2021C0u);
    ctx->pc = 0x2021BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2021B8u;
    // 0x2021bc: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x2021B8u, 0x2021C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2021C0u;
label_2021c0:
    // 0x2021c0: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x2021C0u;
    {
        const bool branch_taken_0x2021c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2021c0) {
            ctx->pc = 0x202280u;
            goto label_202280;
        }
    }
    ctx->pc = 0x2021C8u;
    // 0x2021c8: 0x8e021004  lw          $v0, 0x1004($s0)
    ctx->pc = 0x2021c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4100)));
    // 0x2021cc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2021ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2021d0: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x2021D0u;
    {
        const bool branch_taken_0x2021d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2021D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2021D0u;
        // 0x2021d4: 0xae021004  sw          $v0, 0x1004($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4100), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2021d0) {
            ctx->pc = 0x202280u;
            goto label_202280;
        }
    }
    ctx->pc = 0x2021D8u;
label_2021d8:
    // 0x2021d8: 0x8f838ee4  lw          $v1, -0x711C($gp)
    ctx->pc = 0x2021d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938340)));
    // 0x2021dc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2021dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2021e0: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x2021e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x2021e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2021e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2021e8: 0x2442d924  addiu       $v0, $v0, -0x26DC
    ctx->pc = 0x2021e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957348));
    // 0x2021ec: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2021ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2021f0: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x2021f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2021f4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2021f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2021f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2021f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2021fc: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x2021fcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x202200: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x202200u;
    SET_GPR_U32(ctx, 31, 0x202208u);
    ctx->pc = 0x202204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202200u;
    // 0x202204: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x202200u, 0x202208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202208u;
label_202208:
    // 0x202208: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x202208u;
    {
        const bool branch_taken_0x202208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20220Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202208u;
        // 0x20220c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202208) {
            ctx->pc = 0x20222Cu;
            goto label_20222c;
        }
    }
    ctx->pc = 0x202210u;
    // 0x202210: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202214: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x202214u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x202218: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x202218u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20221c: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x20221Cu;
    SET_GPR_U32(ctx, 31, 0x202224u);
    ctx->pc = 0x202220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20221Cu;
    // 0x202220: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x20221Cu, 0x202224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202224u;
label_202224:
    // 0x202224: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x202224u;
    {
        const bool branch_taken_0x202224 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x202228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202224u;
        // 0x202228: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202224) {
            ctx->pc = 0x20223Cu;
            goto label_20223c;
        }
    }
    ctx->pc = 0x20222Cu;
label_20222c:
    // 0x20222c: 0x8e021004  lw          $v0, 0x1004($s0)
    ctx->pc = 0x20222cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4100)));
    // 0x202230: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x202230u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x202234: 0xae021004  sw          $v0, 0x1004($s0)
    ctx->pc = 0x202234u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4100), GPR_U32(ctx, 2));
    // 0x202238: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x202238u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20223c:
    // 0x20223c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20223cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202240: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x202240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x202244: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x202244u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202248: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x202248u;
    SET_GPR_U32(ctx, 31, 0x202250u);
    ctx->pc = 0x20224Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202248u;
    // 0x20224c: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x202248u, 0x202250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202250u;
label_202250:
    // 0x202250: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x202250u;
    {
        const bool branch_taken_0x202250 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x202254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202250u;
        // 0x202254: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202250) {
            ctx->pc = 0x202274u;
            goto label_202274;
        }
    }
    ctx->pc = 0x202258u;
    // 0x202258: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20225c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x20225cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x202260: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x202260u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202264: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x202264u;
    SET_GPR_U32(ctx, 31, 0x20226Cu);
    ctx->pc = 0x202268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202264u;
    // 0x202268: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x202264u, 0x20226Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20226Cu;
label_20226c:
    // 0x20226c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20226Cu;
    {
        const bool branch_taken_0x20226c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20226c) {
            ctx->pc = 0x202280u;
            goto label_202280;
        }
    }
    ctx->pc = 0x202274u;
label_202274:
    // 0x202274: 0x8e021004  lw          $v0, 0x1004($s0)
    ctx->pc = 0x202274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4100)));
    // 0x202278: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x202278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x20227c: 0xae021004  sw          $v0, 0x1004($s0)
    ctx->pc = 0x20227cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4100), GPR_U32(ctx, 2));
label_202280:
    // 0x202280: 0x8e021004  lw          $v0, 0x1004($s0)
    ctx->pc = 0x202280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4100)));
    // 0x202284: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x202284u;
    {
        const bool branch_taken_0x202284 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x202288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202284u;
        // 0x202288: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202284) {
            ctx->pc = 0x202290u;
            goto label_202290;
        }
    }
    ctx->pc = 0x20228Cu;
    // 0x20228c: 0xae021004  sw          $v0, 0x1004($s0)
    ctx->pc = 0x20228cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4100), GPR_U32(ctx, 2));
label_202290:
    // 0x202290: 0x8e021004  lw          $v0, 0x1004($s0)
    ctx->pc = 0x202290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4100)));
    // 0x202294: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x202294u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x202298: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x202298u;
    {
        const bool branch_taken_0x202298 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x20229Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202298u;
        // 0x20229c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202298) {
            ctx->pc = 0x2022A4u;
            goto label_2022a4;
        }
    }
    ctx->pc = 0x2022A0u;
    // 0x2022a0: 0xae001004  sw          $zero, 0x1004($s0)
    ctx->pc = 0x2022a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4100), GPR_U32(ctx, 0));
label_2022a4:
    // 0x2022a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2022a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2022a8: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x2022a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2022ac: 0xc054060  jal         func_150180
    ctx->pc = 0x2022ACu;
    SET_GPR_U32(ctx, 31, 0x2022B4u);
    ctx->pc = 0x2022B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2022ACu;
    // 0x2022b0: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x2022ACu, 0x2022B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2022B4u;
label_2022b4:
    // 0x2022b4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2022B4u;
    {
        const bool branch_taken_0x2022b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2022B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2022B4u;
        // 0x2022b8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2022b4) {
            ctx->pc = 0x2022D0u;
            goto label_2022d0;
        }
    }
    ctx->pc = 0x2022BCu;
    // 0x2022bc: 0xc051008  jal         func_144020
    ctx->pc = 0x2022BCu;
    SET_GPR_U32(ctx, 31, 0x2022C4u);
    ctx->pc = 0x2022C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2022BCu;
    // 0x2022c0: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x2022BCu, 0x2022C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2022C4u;
label_2022c4:
    // 0x2022c4: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x2022c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x2022c8: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x2022C8u;
    SET_GPR_U32(ctx, 31, 0x2022D0u);
    ctx->pc = 0x2022CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2022C8u;
    // 0x2022cc: 0x24841e00  addiu       $a0, $a0, 0x1E00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x2022C8u, 0x2022D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2022D0u;
label_2022d0:
    // 0x2022d0: 0x8e031018  lw          $v1, 0x1018($s0)
    ctx->pc = 0x2022d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4120)));
    // 0x2022d4: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2022D4u;
    {
        const bool branch_taken_0x2022d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2022D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2022D4u;
        // 0x2022d8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2022d4) {
            ctx->pc = 0x202308u;
            goto label_202308;
        }
    }
    ctx->pc = 0x2022DCu;
    // 0x2022dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2022dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2022e0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2022e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2022e4: 0xc054060  jal         func_150180
    ctx->pc = 0x2022E4u;
    SET_GPR_U32(ctx, 31, 0x2022ECu);
    ctx->pc = 0x2022E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2022E4u;
    // 0x2022e8: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x2022E4u, 0x2022ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2022ECu;
label_2022ec:
    // 0x2022ec: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2022ECu;
    {
        const bool branch_taken_0x2022ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2022F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2022ECu;
        // 0x2022f0: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2022ec) {
            ctx->pc = 0x202308u;
            goto label_202308;
        }
    }
    ctx->pc = 0x2022F4u;
    // 0x2022f4: 0xc051008  jal         func_144020
    ctx->pc = 0x2022F4u;
    SET_GPR_U32(ctx, 31, 0x2022FCu);
    ctx->pc = 0x2022F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2022F4u;
    // 0x2022f8: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x2022F4u, 0x2022FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2022FCu;
label_2022fc:
    // 0x2022fc: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x2022fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x202300: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x202300u;
    SET_GPR_U32(ctx, 31, 0x202308u);
    ctx->pc = 0x202304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202300u;
    // 0x202304: 0x24841e00  addiu       $a0, $a0, 0x1E00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x202300u, 0x202308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202308u;
label_202308:
    // 0x202308: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x202308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20230c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20230cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x202310: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x202310u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x202314: 0x3e00008  jr          $ra
    ctx->pc = 0x202314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x202318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202314u;
        // 0x202318: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x202314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20231Cu;
    // 0x20231c: 0x0  nop
    ctx->pc = 0x20231cu;
    // NOP
    ctx->pc = 0x202320u;
}
