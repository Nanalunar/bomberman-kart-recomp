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

// Function: sub_00133820
// Address: 0x133820 - 0x133a00
void sub_00133820_0x133820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00133820_0x133820");
#endif

    switch (ctx->pc) {
        case 0x133840u: goto label_133840;
        case 0x133854u: goto label_133854;
        case 0x133870u: goto label_133870;
        case 0x13389cu: goto label_13389c;
        case 0x133918u: goto label_133918;
        case 0x13393cu: goto label_13393c;
        case 0x13394cu: goto label_13394c;
        case 0x133964u: goto label_133964;
        case 0x13399cu: goto label_13399c;
        case 0x1339a4u: goto label_1339a4;
        case 0x1339c8u: goto label_1339c8;
        case 0x1339d0u: goto label_1339d0;
        case 0x1339d8u: goto label_1339d8;
        default: break;
    }

    ctx->pc = 0x133820u;

    // 0x133820: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x133820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x133824: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x133824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x133828: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x133828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x13382c: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x13382cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x133830: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x133830u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133834: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x133834u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x133838: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x133838u;
    SET_GPR_U32(ctx, 31, 0x133840u);
    ctx->pc = 0x13383Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133838u;
    // 0x13383c: 0x8c840a6c  lw          $a0, 0xA6C($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x133838u, 0x133840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133840u;
label_133840:
    // 0x133840: 0x30430040  andi        $v1, $v0, 0x40
    ctx->pc = 0x133840u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x133844: 0x14600065  bnez        $v1, . + 4 + (0x65 << 2)
    ctx->pc = 0x133844u;
    {
        const bool branch_taken_0x133844 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x133848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133844u;
        // 0x133848: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133844) {
            ctx->pc = 0x1339DCu;
            goto label_1339dc;
        }
    }
    ctx->pc = 0x13384Cu;
    // 0x13384c: 0xc049944  jal         func_126510
    ctx->pc = 0x13384Cu;
    SET_GPR_U32(ctx, 31, 0x133854u);
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x13384Cu, 0x133854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133854u;
label_133854:
    // 0x133854: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x133854u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133858: 0x27a40038  addiu       $a0, $sp, 0x38
    ctx->pc = 0x133858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x13385c: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x13385cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x133860: 0x27a5003c  addiu       $a1, $sp, 0x3C
    ctx->pc = 0x133860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x133864: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x133864u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x133868: 0xc050908  jal         func_142420
    ctx->pc = 0x133868u;
    SET_GPR_U32(ctx, 31, 0x133870u);
    ctx->pc = 0x13386Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133868u;
    // 0x13386c: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x142420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142420u, 0x133868u, 0x133870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133870u;
label_133870:
    // 0x133870: 0xc6010720  lwc1        $f1, 0x720($s0)
    ctx->pc = 0x133870u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1824)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x133874: 0x3c02447a  lui         $v0, 0x447A
    ctx->pc = 0x133874u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17530 << 16));
    // 0x133878: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x133878u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13387c: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x13387cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x133880: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x133880u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x133884: 0x46150834  c.lt.s      $f1, $f21
    ctx->pc = 0x133884u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x133888: 0x0  nop
    ctx->pc = 0x133888u;
    // NOP
    // 0x13388c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x13388Cu;
    {
        const bool branch_taken_0x13388c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x133890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13388Cu;
        // 0x133890: 0x3c033903  lui         $v1, 0x3903 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14595 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13388c) {
            ctx->pc = 0x13389Cu;
            goto label_13389c;
        }
    }
    ctx->pc = 0x133894u;
    // 0x133894: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x133894u;
    {
        const bool branch_taken_0x133894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x133898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133894u;
        // 0x133898: 0xc601072c  lwc1        $f1, 0x72C($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1836)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x133894) {
            ctx->pc = 0x1338ECu;
            goto label_1338ec;
        }
    }
    ctx->pc = 0x13389Cu;
label_13389c:
    // 0x13389c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x13389cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1338a0: 0x3463126f  ori         $v1, $v1, 0x126F
    ctx->pc = 0x1338a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4719);
    // 0x1338a4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1338a4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1338a8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1338a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1338ac: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1338acu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1338b0: 0x46010802  mul.s       $f0, $f1, $f1
    ctx->pc = 0x1338b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
    // 0x1338b4: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1338b4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1338b8: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x1338b8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1338bc: 0x0  nop
    ctx->pc = 0x1338bcu;
    // NOP
    // 0x1338c0: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1338C0u;
    {
        const bool branch_taken_0x1338c0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1338C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1338C0u;
        // 0x1338c4: 0x3c0245ff  lui         $v0, 0x45FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17919 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1338c0) {
            ctx->pc = 0x1338D0u;
            goto label_1338d0;
        }
    }
    ctx->pc = 0x1338C8u;
    // 0x1338c8: 0x46001046  mov.s       $f1, $f2
    ctx->pc = 0x1338c8u;
    ctx->f[1] = FPU_MOV_S(ctx->f[2]);
    // 0x1338cc: 0x3c0245ff  lui         $v0, 0x45FF
    ctx->pc = 0x1338ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17919 << 16));
label_1338d0:
    // 0x1338d0: 0x3442f800  ori         $v0, $v0, 0xF800
    ctx->pc = 0x1338d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63488);
    // 0x1338d4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1338d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1338d8: 0x0  nop
    ctx->pc = 0x1338d8u;
    // NOP
    // 0x1338dc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1338dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1338e0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1338e0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1338e4: 0x46800560  cvt.s.w     $f21, $f0
    ctx->pc = 0x1338e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    // 0x1338e8: 0xc601072c  lwc1        $f1, 0x72C($s0)
    ctx->pc = 0x1338e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1836)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1338ec:
    // 0x1338ec: 0x3c023e99  lui         $v0, 0x3E99
    ctx->pc = 0x1338ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16025 << 16));
    // 0x1338f0: 0x3443999a  ori         $v1, $v0, 0x999A
    ctx->pc = 0x1338f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x1338f4: 0x8e040a6c  lw          $a0, 0xA6C($s0)
    ctx->pc = 0x1338f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x1338f8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1338f8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1338fc: 0x3c023f33  lui         $v0, 0x3F33
    ctx->pc = 0x1338fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16179 << 16));
    // 0x133900: 0x34423333  ori         $v0, $v0, 0x3333
    ctx->pc = 0x133900u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x133904: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x133904u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x133908: 0x0  nop
    ctx->pc = 0x133908u;
    // NOP
    // 0x13390c: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x13390cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x133910: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x133910u;
    SET_GPR_U32(ctx, 31, 0x133918u);
    ctx->pc = 0x133914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133910u;
    // 0x133914: 0x46010500  add.s       $f20, $f0, $f1 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x133910u, 0x133918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133918u;
label_133918:
    // 0x133918: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x133918u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x13391c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x13391Cu;
    {
        const bool branch_taken_0x13391c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x133920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13391Cu;
        // 0x133920: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13391c) {
            ctx->pc = 0x133934u;
            goto label_133934;
        }
    }
    ctx->pc = 0x133924u;
    // 0x133924: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x133924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x133928: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x133928u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13392c: 0x0  nop
    ctx->pc = 0x13392cu;
    // NOP
    // 0x133930: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x133930u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_133934:
    // 0x133934: 0xc04bf48  jal         func_12FD20
    ctx->pc = 0x133934u;
    SET_GPR_U32(ctx, 31, 0x13393Cu);
    ctx->pc = 0x12FD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12FD20u, 0x133934u, 0x13393Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13393Cu;
label_13393c:
    // 0x13393c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x13393Cu;
    {
        const bool branch_taken_0x13393c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13393c) {
            ctx->pc = 0x133950u;
            goto label_133950;
        }
    }
    ctx->pc = 0x133944u;
    // 0x133944: 0xc0506dc  jal         func_141B70
    ctx->pc = 0x133944u;
    SET_GPR_U32(ctx, 31, 0x13394Cu);
    ctx->pc = 0x133948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133944u;
    // 0x133948: 0x8e0417f8  lw          $a0, 0x17F8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6136)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141B70u, 0x133944u, 0x13394Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13394Cu;
label_13394c:
    // 0x13394c: 0xae0217f8  sw          $v0, 0x17F8($s0)
    ctx->pc = 0x13394cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6136), GPR_U32(ctx, 2));
label_133950:
    // 0x133950: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x133950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x133954: 0x1840001e  blez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x133954u;
    {
        const bool branch_taken_0x133954 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x133954) {
            ctx->pc = 0x1339D0u;
            goto label_1339d0;
        }
    }
    ctx->pc = 0x13395Cu;
    // 0x13395c: 0xc0505ac  jal         func_1416B0
    ctx->pc = 0x13395Cu;
    SET_GPR_U32(ctx, 31, 0x133964u);
    ctx->pc = 0x133960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13395Cu;
    // 0x133960: 0x8e0417f8  lw          $a0, 0x17F8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6136)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1416B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1416B0u, 0x13395Cu, 0x133964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133964u;
label_133964:
    // 0x133964: 0xae0217f8  sw          $v0, 0x17F8($s0)
    ctx->pc = 0x133964u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6136), GPR_U32(ctx, 2));
    // 0x133968: 0x8e0417f8  lw          $a0, 0x17F8($s0)
    ctx->pc = 0x133968u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6136)));
    // 0x13396c: 0x1480000d  bnez        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x13396Cu;
    {
        const bool branch_taken_0x13396c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x13396c) {
            ctx->pc = 0x1339A4u;
            goto label_1339a4;
        }
    }
    ctx->pc = 0x133974u;
    // 0x133974: 0xc7a10038  lwc1        $f1, 0x38($sp)
    ctx->pc = 0x133974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x133978: 0x4600a824  .word       0x4600A824                   # cvt.w.s     $f0, $f21 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x133978u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[21]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x13397c: 0x8fa6003c  lw          $a2, 0x3C($sp)
    ctx->pc = 0x13397cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x133980: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x133980u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x133984: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x133984u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x133988: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x133988u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x13398c: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x13398cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x133990: 0x44070000  mfc1        $a3, $f0
    ctx->pc = 0x133990u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x133994: 0xc050540  jal         func_141500
    ctx->pc = 0x133994u;
    SET_GPR_U32(ctx, 31, 0x13399Cu);
    ctx->pc = 0x133998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133994u;
    // 0x133998: 0x8e0417f0  lw          $a0, 0x17F0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6128)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141500u, 0x133994u, 0x13399Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13399Cu;
label_13399c:
    // 0x13399c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x13399Cu;
    {
        const bool branch_taken_0x13399c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1339A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13399Cu;
        // 0x1339a0: 0xae0217f8  sw          $v0, 0x17F8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 6136), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13399c) {
            ctx->pc = 0x1339DCu;
            goto label_1339dc;
        }
    }
    ctx->pc = 0x1339A4u;
label_1339a4:
    // 0x1339a4: 0xc7a10038  lwc1        $f1, 0x38($sp)
    ctx->pc = 0x1339a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1339a8: 0x4600a824  .word       0x4600A824                   # cvt.w.s     $f0, $f21 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1339a8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[21]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1339ac: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1339acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1339b0: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x1339b0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x1339b4: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1339b4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1339b8: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x1339b8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x1339bc: 0x44070000  mfc1        $a3, $f0
    ctx->pc = 0x1339bcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x1339c0: 0xc050610  jal         func_141840
    ctx->pc = 0x1339C0u;
    SET_GPR_U32(ctx, 31, 0x1339C8u);
    ctx->pc = 0x1339C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1339C0u;
    // 0x1339c4: 0x8fa6003c  lw          $a2, 0x3C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1339C0u, 0x1339C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1339C8u;
label_1339c8:
    // 0x1339c8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1339C8u;
    {
        const bool branch_taken_0x1339c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1339CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1339C8u;
        // 0x1339cc: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1339c8) {
            ctx->pc = 0x1339E0u;
            goto label_1339e0;
        }
    }
    ctx->pc = 0x1339D0u;
label_1339d0:
    // 0x1339d0: 0xc0506dc  jal         func_141B70
    ctx->pc = 0x1339D0u;
    SET_GPR_U32(ctx, 31, 0x1339D8u);
    ctx->pc = 0x1339D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1339D0u;
    // 0x1339d4: 0x8e0417f8  lw          $a0, 0x17F8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6136)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141B70u, 0x1339D0u, 0x1339D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1339D8u;
label_1339d8:
    // 0x1339d8: 0xae0217f8  sw          $v0, 0x17F8($s0)
    ctx->pc = 0x1339d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6136), GPR_U32(ctx, 2));
label_1339dc:
    // 0x1339dc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1339dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1339e0:
    // 0x1339e0: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1339e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1339e4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1339e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1339e8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1339e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1339ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1339ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1339F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1339ECu;
        // 0x1339f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1339ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1339F4u;
    // 0x1339f4: 0x0  nop
    ctx->pc = 0x1339f4u;
    // NOP
    // 0x1339f8: 0x0  nop
    ctx->pc = 0x1339f8u;
    // NOP
    // 0x1339fc: 0x0  nop
    ctx->pc = 0x1339fcu;
    // NOP
    ctx->pc = 0x133a00u;
}
