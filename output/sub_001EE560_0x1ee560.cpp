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

// Function: sub_001EE560
// Address: 0x1ee560 - 0x1ee6e0
void sub_001EE560_0x1ee560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EE560_0x1ee560");
#endif

    switch (ctx->pc) {
        case 0x1ee59cu: goto label_1ee59c;
        case 0x1ee5e0u: goto label_1ee5e0;
        case 0x1ee614u: goto label_1ee614;
        case 0x1ee650u: goto label_1ee650;
        case 0x1ee6c0u: goto label_1ee6c0;
        case 0x1ee6c8u: goto label_1ee6c8;
        case 0x1ee6d0u: goto label_1ee6d0;
        default: break;
    }

    ctx->pc = 0x1ee560u;

    // 0x1ee560: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ee560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ee564: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x1ee564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1ee568: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ee568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ee56c: 0x8ca3011c  lw          $v1, 0x11C($a1)
    ctx->pc = 0x1ee56cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 284)));
    // 0x1ee570: 0x94630018  lhu         $v1, 0x18($v1)
    ctx->pc = 0x1ee570u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1ee574: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EE574u;
    {
        const bool branch_taken_0x1ee574 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EE578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE574u;
        // 0x1ee578: 0x8ca402ec  lw          $a0, 0x2EC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee574) {
            ctx->pc = 0x1EE59Cu;
            goto label_1ee59c;
        }
    }
    ctx->pc = 0x1EE57Cu;
    // 0x1ee57c: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x1ee57cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ee580: 0x3c023c4c  lui         $v0, 0x3C4C
    ctx->pc = 0x1ee580u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15436 << 16));
    // 0x1ee584: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1ee584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1ee588: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ee588u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ee58c: 0x0  nop
    ctx->pc = 0x1ee58cu;
    // NOP
    // 0x1ee590: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1ee590u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ee594: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1EE594u;
    {
        const bool branch_taken_0x1ee594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE594u;
        // 0x1ee598: 0xe4800000  swc1        $f0, 0x0($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee594) {
            ctx->pc = 0x1EE63Cu;
            goto label_1ee63c;
        }
    }
    ctx->pc = 0x1EE59Cu;
label_1ee59c:
    // 0x1ee59c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1ee59cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1ee5a0: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1EE5A0u;
    {
        const bool branch_taken_0x1ee5a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EE5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE5A0u;
        // 0x1ee5a4: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee5a0) {
            ctx->pc = 0x1EE5E0u;
            goto label_1ee5e0;
        }
    }
    ctx->pc = 0x1EE5A8u;
    // 0x1ee5a8: 0xc4820000  lwc1        $f2, 0x0($a0)
    ctx->pc = 0x1ee5a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ee5ac: 0x3c023b23  lui         $v0, 0x3B23
    ctx->pc = 0x1ee5acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15139 << 16));
    // 0x1ee5b0: 0x3443d70a  ori         $v1, $v0, 0xD70A
    ctx->pc = 0x1ee5b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1ee5b4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1ee5b4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ee5b8: 0x3c023bf5  lui         $v0, 0x3BF5
    ctx->pc = 0x1ee5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15349 << 16));
    // 0x1ee5bc: 0x3442c28f  ori         $v0, $v0, 0xC28F
    ctx->pc = 0x1ee5bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49807);
    // 0x1ee5c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ee5c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ee5c4: 0x0  nop
    ctx->pc = 0x1ee5c4u;
    // NOP
    // 0x1ee5c8: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x1ee5c8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1ee5cc: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x1ee5ccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1ee5d0: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x1ee5d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ee5d4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1ee5d4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1ee5d8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1EE5D8u;
    {
        const bool branch_taken_0x1ee5d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE5D8u;
        // 0x1ee5dc: 0xe4800004  swc1        $f0, 0x4($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee5d8) {
            ctx->pc = 0x1EE63Cu;
            goto label_1ee63c;
        }
    }
    ctx->pc = 0x1EE5E0u;
label_1ee5e0:
    // 0x1ee5e0: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1EE5E0u;
    {
        const bool branch_taken_0x1ee5e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ee5e0) {
            ctx->pc = 0x1EE614u;
            goto label_1ee614;
        }
    }
    ctx->pc = 0x1EE5E8u;
    // 0x1ee5e8: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x1ee5e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ee5ec: 0x3c023a03  lui         $v0, 0x3A03
    ctx->pc = 0x1ee5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14851 << 16));
    // 0x1ee5f0: 0x3442126f  ori         $v0, $v0, 0x126F
    ctx->pc = 0x1ee5f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4719);
    // 0x1ee5f4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ee5f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ee5f8: 0x0  nop
    ctx->pc = 0x1ee5f8u;
    // NOP
    // 0x1ee5fc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1ee5fcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1ee600: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x1ee600u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1ee604: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x1ee604u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ee608: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1ee608u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1ee60c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1EE60Cu;
    {
        const bool branch_taken_0x1ee60c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE60Cu;
        // 0x1ee610: 0xe4800004  swc1        $f0, 0x4($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee60c) {
            ctx->pc = 0x1EE63Cu;
            goto label_1ee63c;
        }
    }
    ctx->pc = 0x1EE614u;
label_1ee614:
    // 0x1ee614: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x1ee614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1ee618: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EE618u;
    {
        const bool branch_taken_0x1ee618 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ee618) {
            ctx->pc = 0x1EE63Cu;
            goto label_1ee63c;
        }
    }
    ctx->pc = 0x1EE620u;
    // 0x1ee620: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x1ee620u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ee624: 0x3c023ba3  lui         $v0, 0x3BA3
    ctx->pc = 0x1ee624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15267 << 16));
    // 0x1ee628: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1ee628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1ee62c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ee62cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ee630: 0x0  nop
    ctx->pc = 0x1ee630u;
    // NOP
    // 0x1ee634: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1ee634u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ee638: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x1ee638u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
label_1ee63c:
    // 0x1ee63c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1ee63cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee640: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ee640u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee644: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ee644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ee648: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1ee648u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ee64c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1ee64cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1ee650:
    // 0x1ee650: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x1ee650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1ee654: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1ee654u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ee658: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x1ee658u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ee65c: 0x0  nop
    ctx->pc = 0x1ee65cu;
    // NOP
    // 0x1ee660: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1EE660u;
    {
        const bool branch_taken_0x1ee660 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ee660) {
            ctx->pc = 0x1EE670u;
            goto label_1ee670;
        }
    }
    ctx->pc = 0x1EE668u;
    // 0x1ee668: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x1ee668u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x1ee66c: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1ee66cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_1ee670:
    // 0x1ee670: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1ee670u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ee674: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1ee674u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ee678: 0x0  nop
    ctx->pc = 0x1ee678u;
    // NOP
    // 0x1ee67c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1EE67Cu;
    {
        const bool branch_taken_0x1ee67c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ee67c) {
            ctx->pc = 0x1EE68Cu;
            goto label_1ee68c;
        }
    }
    ctx->pc = 0x1EE684u;
    // 0x1ee684: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1ee684u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1ee688: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1ee688u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_1ee68c:
    // 0x1ee68c: 0x0  nop
    ctx->pc = 0x1ee68cu;
    // NOP
    // 0x1ee690: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ee690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ee694: 0x28620006  slti        $v0, $v1, 0x6
    ctx->pc = 0x1ee694u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1ee698: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1EE698u;
    {
        const bool branch_taken_0x1ee698 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE698u;
        // 0x1ee69c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee698) {
            ctx->pc = 0x1EE650u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee650;
        }
    }
    ctx->pc = 0x1EE6A0u;
    // 0x1ee6a0: 0x8ca3011c  lw          $v1, 0x11C($a1)
    ctx->pc = 0x1ee6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 284)));
    // 0x1ee6a4: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1ee6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1ee6a8: 0x94630018  lhu         $v1, 0x18($v1)
    ctx->pc = 0x1ee6a8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1ee6ac: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EE6ACu;
    {
        const bool branch_taken_0x1ee6ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EE6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE6ACu;
        // 0x1ee6b0: 0x3c04001f  lui         $a0, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee6ac) {
            ctx->pc = 0x1EE6C8u;
            goto label_1ee6c8;
        }
    }
    ctx->pc = 0x1EE6B4u;
    // 0x1ee6b4: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1ee6b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1ee6b8: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1EE6B8u;
    SET_GPR_U32(ctx, 31, 0x1EE6C0u);
    ctx->pc = 0x1EE6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE6B8u;
    // 0x1ee6bc: 0x2484e090  addiu       $a0, $a0, -0x1F70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1EE6B8u, 0x1EE6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE6C0u;
label_1ee6c0:
    // 0x1ee6c0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1EE6C0u;
    {
        const bool branch_taken_0x1ee6c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE6C0u;
        // 0x1ee6c4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee6c0) {
            ctx->pc = 0x1EE6D4u;
            goto label_1ee6d4;
        }
    }
    ctx->pc = 0x1EE6C8u;
label_1ee6c8:
    // 0x1ee6c8: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1EE6C8u;
    SET_GPR_U32(ctx, 31, 0x1EE6D0u);
    ctx->pc = 0x1EE6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE6C8u;
    // 0x1ee6cc: 0x2484da70  addiu       $a0, $a0, -0x2590 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1EE6C8u, 0x1EE6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE6D0u;
label_1ee6d0:
    // 0x1ee6d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ee6d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ee6d4:
    // 0x1ee6d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ee6d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee6d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE6D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EE6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE6D8u;
        // 0x1ee6dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE6D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE6E0u;
}
