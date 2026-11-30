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

// Function: sub_00144440
// Address: 0x144440 - 0x1446f0
void sub_00144440_0x144440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00144440_0x144440");
#endif

    switch (ctx->pc) {
        case 0x1444acu: goto label_1444ac;
        case 0x1444e4u: goto label_1444e4;
        case 0x144550u: goto label_144550;
        case 0x14455cu: goto label_14455c;
        case 0x14457cu: goto label_14457c;
        case 0x14458cu: goto label_14458c;
        case 0x14459cu: goto label_14459c;
        case 0x1445ccu: goto label_1445cc;
        case 0x1445dcu: goto label_1445dc;
        case 0x1445ecu: goto label_1445ec;
        case 0x144614u: goto label_144614;
        case 0x144624u: goto label_144624;
        case 0x144634u: goto label_144634;
        case 0x144698u: goto label_144698;
        default: break;
    }

    ctx->pc = 0x144440u;

    // 0x144440: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x144440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x144444: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x144444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x144448: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x144448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x14444c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x14444cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x144450: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x144450u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144454: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x144454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x144458: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x144458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x14445c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x14445cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x144460: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x144460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x144464: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x144464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x144468: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x144468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14446c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14446cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x144470: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x144470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x144474: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x144474u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144478: 0xc4840010  lwc1        $f4, 0x10($a0)
    ctx->pc = 0x144478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x14447c: 0x46012036  c.le.s      $f4, $f1
    ctx->pc = 0x14447cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x144480: 0x0  nop
    ctx->pc = 0x144480u;
    // NOP
    // 0x144484: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x144484u;
    {
        const bool branch_taken_0x144484 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x144488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144484u;
        // 0x144488: 0x24850020  addiu       $a1, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144484) {
            ctx->pc = 0x1444A0u;
            goto label_1444a0;
        }
    }
    ctx->pc = 0x14448Cu;
    // 0x14448c: 0xc4800018  lwc1        $f0, 0x18($a0)
    ctx->pc = 0x14448cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x144490: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x144490u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x144494: 0x0  nop
    ctx->pc = 0x144494u;
    // NOP
    // 0x144498: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x144498u;
    {
        const bool branch_taken_0x144498 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x144498) {
            ctx->pc = 0x1444ACu;
            goto label_1444ac;
        }
    }
    ctx->pc = 0x1444A0u;
label_1444a0:
    // 0x1444a0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1444a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1444a4: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x1444A4u;
    {
        const bool branch_taken_0x1444a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1444A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1444A4u;
        // 0x1444a8: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1444a4) {
            ctx->pc = 0x1446BCu;
            goto label_1446bc;
        }
    }
    ctx->pc = 0x1444ACu;
label_1444ac:
    // 0x1444ac: 0xc4830014  lwc1        $f3, 0x14($a0)
    ctx->pc = 0x1444acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1444b0: 0xc6020008  lwc1        $f2, 0x8($s0)
    ctx->pc = 0x1444b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1444b4: 0x46021836  c.le.s      $f3, $f2
    ctx->pc = 0x1444b4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1444b8: 0x0  nop
    ctx->pc = 0x1444b8u;
    // NOP
    // 0x1444bc: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x1444BCu;
    {
        const bool branch_taken_0x1444bc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1444bc) {
            ctx->pc = 0x1444D8u;
            goto label_1444d8;
        }
    }
    ctx->pc = 0x1444C4u;
    // 0x1444c4: 0xc480001c  lwc1        $f0, 0x1C($a0)
    ctx->pc = 0x1444c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1444c8: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x1444c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1444cc: 0x0  nop
    ctx->pc = 0x1444ccu;
    // NOP
    // 0x1444d0: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x1444D0u;
    {
        const bool branch_taken_0x1444d0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1444d0) {
            ctx->pc = 0x1444E4u;
            goto label_1444e4;
        }
    }
    ctx->pc = 0x1444D8u;
label_1444d8:
    // 0x1444d8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1444d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1444dc: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x1444DCu;
    {
        const bool branch_taken_0x1444dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1444dc) {
            ctx->pc = 0x1446B8u;
            goto label_1446b8;
        }
    }
    ctx->pc = 0x1444E4u;
label_1444e4:
    // 0x1444e4: 0x460310c1  sub.s       $f3, $f2, $f3
    ctx->pc = 0x1444e4u;
    ctx->f[3] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x1444e8: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1444e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1444ec: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x1444ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1444f0: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x1444f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1444f4: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->pc = 0x1444f4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x1444f8: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x1444f8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x1444fc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1444fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x144500: 0x46001064  .word       0x46001064                   # cvt.w.s     $f1, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x144500u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x144504: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x144504u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x144508: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x144508u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x14450c: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x14450cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x144510: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x144510u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x144514: 0x0  nop
    ctx->pc = 0x144514u;
    // NOP
    // 0x144518: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x144518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14451c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x14451cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x144520: 0xa29821  addu        $s3, $a1, $v0
    ctx->pc = 0x144520u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x144524: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x144524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x144528: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x144528u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x14452c: 0xafc00000  sw          $zero, 0x0($fp)
    ctx->pc = 0x14452cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
    // 0x144530: 0x21abe  dsrl32      $v1, $v0, 10
    ctx->pc = 0x144530u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) >> (32 + 10));
    // 0x144534: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x144534u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x144538: 0x304203ff  andi        $v0, $v0, 0x3FF
    ctx->pc = 0x144538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
    // 0x14453c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x14453Cu;
    {
        const bool branch_taken_0x14453c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x144540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14453Cu;
        // 0x144540: 0x83b021  addu        $s6, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14453c) {
            ctx->pc = 0x144550u;
            goto label_144550;
        }
    }
    ctx->pc = 0x144544u;
    // 0x144544: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x144544u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x144548: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x144548u;
    {
        const bool branch_taken_0x144548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x144548) {
            ctx->pc = 0x1446B8u;
            goto label_1446b8;
        }
    }
    ctx->pc = 0x144550u;
label_144550:
    // 0x144550: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x144550u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144554: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x144554u;
    {
        const bool branch_taken_0x144554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x144558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144554u;
        // 0x144558: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144554) {
            ctx->pc = 0x1446A0u;
            goto label_1446a0;
        }
    }
    ctx->pc = 0x14455Cu;
label_14455c:
    // 0x14455c: 0x8e820030  lw          $v0, 0x30($s4)
    ctx->pc = 0x14455cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 48)));
    // 0x144560: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x144560u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x144564: 0x1440004c  bnez        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x144564u;
    {
        const bool branch_taken_0x144564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x144568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144564u;
        // 0x144568: 0x26950010  addiu       $s5, $s4, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144564) {
            ctx->pc = 0x144698u;
            goto label_144698;
        }
    }
    ctx->pc = 0x14456Cu;
    // 0x14456c: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x14456cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x144570: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x144570u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144574: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x144574u;
    SET_GPR_U32(ctx, 31, 0x14457Cu);
    ctx->pc = 0x144578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144574u;
    // 0x144578: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x144574u, 0x14457Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14457Cu;
label_14457c:
    // 0x14457c: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x14457cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x144580: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x144580u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144584: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x144584u;
    SET_GPR_U32(ctx, 31, 0x14458Cu);
    ctx->pc = 0x144588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144584u;
    // 0x144588: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x144584u, 0x14458Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14458Cu;
label_14458c:
    // 0x14458c: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x14458cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x144590: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x144590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x144594: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x144594u;
    SET_GPR_U32(ctx, 31, 0x14459Cu);
    ctx->pc = 0x144598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144594u;
    // 0x144598: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x144594u, 0x14459Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14459Cu;
label_14459c:
    // 0x14459c: 0x27b700a4  addiu       $s7, $sp, 0xA4
    ctx->pc = 0x14459cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x1445a0: 0xc6e00000  lwc1        $f0, 0x0($s7)
    ctx->pc = 0x1445a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1445a4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1445a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1445a8: 0x0  nop
    ctx->pc = 0x1445a8u;
    // NOP
    // 0x1445ac: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1445acu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1445b0: 0x0  nop
    ctx->pc = 0x1445b0u;
    // NOP
    // 0x1445b4: 0x45000038  bc1f        . + 4 + (0x38 << 2)
    ctx->pc = 0x1445B4u;
    {
        const bool branch_taken_0x1445b4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1445B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1445B4u;
        // 0x1445b8: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1445b4) {
            ctx->pc = 0x144698u;
            goto label_144698;
        }
    }
    ctx->pc = 0x1445BCu;
    // 0x1445bc: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1445bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1445c0: 0x26950020  addiu       $s5, $s4, 0x20
    ctx->pc = 0x1445c0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
    // 0x1445c4: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1445C4u;
    SET_GPR_U32(ctx, 31, 0x1445CCu);
    ctx->pc = 0x1445C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1445C4u;
    // 0x1445c8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1445C4u, 0x1445CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1445CCu;
label_1445cc:
    // 0x1445cc: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1445ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1445d0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1445d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1445d4: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1445D4u;
    SET_GPR_U32(ctx, 31, 0x1445DCu);
    ctx->pc = 0x1445D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1445D4u;
    // 0x1445d8: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1445D4u, 0x1445DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1445DCu;
label_1445dc:
    // 0x1445dc: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1445dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1445e0: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x1445e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1445e4: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x1445E4u;
    SET_GPR_U32(ctx, 31, 0x1445ECu);
    ctx->pc = 0x1445E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1445E4u;
    // 0x1445e8: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x1445E4u, 0x1445ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1445ECu;
label_1445ec:
    // 0x1445ec: 0xc6e10000  lwc1        $f1, 0x0($s7)
    ctx->pc = 0x1445ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1445f0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1445f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1445f4: 0x0  nop
    ctx->pc = 0x1445f4u;
    // NOP
    // 0x1445f8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1445f8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1445fc: 0x0  nop
    ctx->pc = 0x1445fcu;
    // NOP
    // 0x144600: 0x45000025  bc1f        . + 4 + (0x25 << 2)
    ctx->pc = 0x144600u;
    {
        const bool branch_taken_0x144600 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x144604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144600u;
        // 0x144604: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144600) {
            ctx->pc = 0x144698u;
            goto label_144698;
        }
    }
    ctx->pc = 0x144608u;
    // 0x144608: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x144608u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x14460c: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x14460Cu;
    SET_GPR_U32(ctx, 31, 0x144614u);
    ctx->pc = 0x144610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14460Cu;
    // 0x144610: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x14460Cu, 0x144614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144614u;
label_144614:
    // 0x144614: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x144614u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144618: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x144618u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x14461c: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x14461Cu;
    SET_GPR_U32(ctx, 31, 0x144624u);
    ctx->pc = 0x144620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14461Cu;
    // 0x144620: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x14461Cu, 0x144624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144624u;
label_144624:
    // 0x144624: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x144624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x144628: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x144628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x14462c: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x14462Cu;
    SET_GPR_U32(ctx, 31, 0x144634u);
    ctx->pc = 0x144630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14462Cu;
    // 0x144630: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x14462Cu, 0x144634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144634u;
label_144634:
    // 0x144634: 0xc6e10000  lwc1        $f1, 0x0($s7)
    ctx->pc = 0x144634u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x144638: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x144638u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14463c: 0x0  nop
    ctx->pc = 0x14463cu;
    // NOP
    // 0x144640: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x144640u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x144644: 0x0  nop
    ctx->pc = 0x144644u;
    // NOP
    // 0x144648: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x144648u;
    {
        const bool branch_taken_0x144648 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x14464Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144648u;
        // 0x14464c: 0x111180  sll         $v0, $s1, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144648) {
            ctx->pc = 0x144698u;
            goto label_144698;
        }
    }
    ctx->pc = 0x144650u;
    // 0x144650: 0x561821  addu        $v1, $v0, $s6
    ctx->pc = 0x144650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x144654: 0x8c620030  lw          $v0, 0x30($v1)
    ctx->pc = 0x144654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x144658: 0xafc20000  sw          $v0, 0x0($fp)
    ctx->pc = 0x144658u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 2));
    // 0x14465c: 0xc465000c  lwc1        $f5, 0xC($v1)
    ctx->pc = 0x14465cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x144660: 0xc6040000  lwc1        $f4, 0x0($s0)
    ctx->pc = 0x144660u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x144664: 0xc6030008  lwc1        $f3, 0x8($s0)
    ctx->pc = 0x144664u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x144668: 0xc462002c  lwc1        $f2, 0x2C($v1)
    ctx->pc = 0x144668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14466c: 0xc461003c  lwc1        $f1, 0x3C($v1)
    ctx->pc = 0x14466cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x144670: 0xc460001c  lwc1        $f0, 0x1C($v1)
    ctx->pc = 0x144670u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x144674: 0x46002947  neg.s       $f5, $f5
    ctx->pc = 0x144674u;
    ctx->f[5] = FPU_NEG_S(ctx->f[5]);
    // 0x144678: 0x4605201a  mula.s      $f4, $f5
    ctx->pc = 0x144678u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[5]));
    // 0x14467c: 0x4602189d  msub.s      $f2, $f3, $f2
    ctx->pc = 0x14467cu;
    ctx->f[2] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x144680: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x144680u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x144684: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x144684u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x144688: 0x0  nop
    ctx->pc = 0x144688u;
    // NOP
    // 0x14468c: 0x0  nop
    ctx->pc = 0x14468cu;
    // NOP
    // 0x144690: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x144690u;
    {
        const bool branch_taken_0x144690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x144690) {
            ctx->pc = 0x1446B8u;
            goto label_1446b8;
        }
    }
    ctx->pc = 0x144698u;
label_144698:
    // 0x144698: 0x26520040  addiu       $s2, $s2, 0x40
    ctx->pc = 0x144698u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
    // 0x14469c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x14469cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1446a0:
    // 0x1446a0: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x1446a0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1446a4: 0x304203ff  andi        $v0, $v0, 0x3FF
    ctx->pc = 0x1446a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
    // 0x1446a8: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1446a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1446ac: 0x1440ffab  bnez        $v0, . + 4 + (-0x55 << 2)
    ctx->pc = 0x1446ACu;
    {
        const bool branch_taken_0x1446ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1446B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1446ACu;
        // 0x1446b0: 0x2d2a021  addu        $s4, $s6, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1446ac) {
            ctx->pc = 0x14455Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14455c;
        }
    }
    ctx->pc = 0x1446B4u;
    // 0x1446b4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1446b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1446b8:
    // 0x1446b8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1446b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1446bc:
    // 0x1446bc: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1446bcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1446c0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1446c0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1446c4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1446c4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1446c8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1446c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1446cc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1446ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1446d0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1446d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1446d4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1446d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1446d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1446d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1446dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1446dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1446e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1446E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1446E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1446E0u;
        // 0x1446e4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1446E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1446E8u;
    // 0x1446e8: 0x0  nop
    ctx->pc = 0x1446e8u;
    // NOP
    // 0x1446ec: 0x0  nop
    ctx->pc = 0x1446ecu;
    // NOP
    ctx->pc = 0x1446f0u;
}
