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

// Function: sub_00129210
// Address: 0x129210 - 0x129440
void sub_00129210_0x129210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00129210_0x129210");
#endif

    switch (ctx->pc) {
        case 0x129228u: goto label_129228;
        case 0x129230u: goto label_129230;
        case 0x129278u: goto label_129278;
        case 0x129284u: goto label_129284;
        case 0x1292a4u: goto label_1292a4;
        case 0x129340u: goto label_129340;
        case 0x129360u: goto label_129360;
        default: break;
    }

    ctx->pc = 0x129210u;

    // 0x129210: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x129210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x129214: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x129214u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129218: 0x14a00005  bnez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x129218u;
    {
        const bool branch_taken_0x129218 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x12921Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129218u;
        // 0x12921c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129218) {
            ctx->pc = 0x129230u;
            goto label_129230;
        }
    }
    ctx->pc = 0x129220u;
    // 0x129220: 0xc046118  jal         func_118460
    ctx->pc = 0x129220u;
    SET_GPR_U32(ctx, 31, 0x129228u);
    ctx->pc = 0x118460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118460u, 0x129220u, 0x129228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129228u;
label_129228:
    // 0x129228: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x129228u;
    {
        const bool branch_taken_0x129228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12922Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129228u;
        // 0x12922c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129228) {
            ctx->pc = 0x129430u;
            goto label_129430;
        }
    }
    ctx->pc = 0x129230u;
label_129230:
    // 0x129230: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x129230u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x129234: 0x24a80010  addiu       $t0, $a1, 0x10
    ctx->pc = 0x129234u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x129238: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x129238u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x12923c: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x12923cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129240: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x129240u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x129244: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x129244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x129248: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x129248u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x12924c: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x12924cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x129250: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x129250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x129254: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x129254u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x129258: 0x94680004  lhu         $t0, 0x4($v1)
    ctx->pc = 0x129258u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x12925c: 0x94620006  lhu         $v0, 0x6($v1)
    ctx->pc = 0x12925cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x129260: 0xa63021  addu        $a2, $a1, $a2
    ctx->pc = 0x129260u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x129264: 0x82900  sll         $a1, $t0, 4
    ctx->pc = 0x129264u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x129268: 0xc55821  addu        $t3, $a2, $a1
    ctx->pc = 0x129268u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x12926c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12926cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x129270: 0xc04a404  jal         func_129010
    ctx->pc = 0x129270u;
    SET_GPR_U32(ctx, 31, 0x129278u);
    ctx->pc = 0x129274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129270u;
    // 0x129274: 0x1624021  addu        $t0, $t3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129010u, 0x129270u, 0x129278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129278u;
label_129278:
    // 0x129278: 0xf9400000  sqc2        $vf0, 0x0($t2)
    ctx->pc = 0x129278u;
    WRITE128(ADD32(GPR_U32(ctx, 10), 0), _mm_castps_si128(ctx->vu0_vf[0]));
    // 0x12927c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x12927Cu;
    {
        const bool branch_taken_0x12927c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x129280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12927Cu;
        // 0x129280: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12927c) {
            ctx->pc = 0x1292C0u;
            goto label_1292c0;
        }
    }
    ctx->pc = 0x129284u;
label_129284:
    // 0x129284: 0x4b1021  addu        $v0, $v0, $t3
    ctx->pc = 0x129284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x129288: 0x80440001  lb          $a0, 0x1($v0)
    ctx->pc = 0x129288u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x12928c: 0x80420002  lb          $v0, 0x2($v0)
    ctx->pc = 0x12928cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x129290: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x129290u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x129294: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x129294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x129298: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x129298u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12929c: 0xc04a408  jal         func_129020
    ctx->pc = 0x12929Cu;
    SET_GPR_U32(ctx, 31, 0x1292A4u);
    ctx->pc = 0x1292A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12929Cu;
    // 0x1292a0: 0xc22821  addu        $a1, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129020u, 0x12929Cu, 0x1292A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1292A4u;
label_1292a4:
    // 0x1292a4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1292a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1292a8: 0x0  nop
    ctx->pc = 0x1292a8u;
    // NOP
    // 0x1292ac: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1292acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1292b0: 0x0  nop
    ctx->pc = 0x1292b0u;
    // NOP
    // 0x1292b4: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x1292B4u;
    {
        const bool branch_taken_0x1292b4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1292b4) {
            ctx->pc = 0x1292D4u;
            goto label_1292d4;
        }
    }
    ctx->pc = 0x1292BCu;
    // 0x1292bc: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x1292bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
label_1292c0:
    // 0x1292c0: 0x94620006  lhu         $v0, 0x6($v1)
    ctx->pc = 0x1292c0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1292c4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1292c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1292c8: 0x122102a  slt         $v0, $t1, $v0
    ctx->pc = 0x1292c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1292cc: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1292CCu;
    {
        const bool branch_taken_0x1292cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1292D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1292CCu;
        // 0x1292d0: 0x91080  sll         $v0, $t1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1292cc) {
            ctx->pc = 0x129284u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129284;
        }
    }
    ctx->pc = 0x1292D4u;
label_1292d4:
    // 0x1292d4: 0x0  nop
    ctx->pc = 0x1292d4u;
    // NOP
    // 0x1292d8: 0x91080  sll         $v0, $t1, 2
    ctx->pc = 0x1292d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x1292dc: 0x4b1021  addu        $v0, $v0, $t3
    ctx->pc = 0x1292dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x1292e0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1292e0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1292e4: 0x80440001  lb          $a0, 0x1($v0)
    ctx->pc = 0x1292e4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1292e8: 0xc4e30000  lwc1        $f3, 0x0($a3)
    ctx->pc = 0x1292e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1292ec: 0xc4e60008  lwc1        $f6, 0x8($a3)
    ctx->pc = 0x1292ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1292f0: 0x80420003  lb          $v0, 0x3($v0)
    ctx->pc = 0x1292f0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1292f4: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x1292f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1292f8: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x1292f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1292fc: 0xc4840000  lwc1        $f4, 0x0($a0)
    ctx->pc = 0x1292fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x129300: 0xc4870008  lwc1        $f7, 0x8($a0)
    ctx->pc = 0x129300u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x129304: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x129304u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129308: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x129308u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12930c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x12930cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x129310: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x129310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x129314: 0xc4450008  lwc1        $f5, 0x8($v0)
    ctx->pc = 0x129314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x129318: 0x460418c1  sub.s       $f3, $f3, $f4
    ctx->pc = 0x129318u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[4]);
    // 0x12931c: 0x46073181  sub.s       $f6, $f6, $f7
    ctx->pc = 0x12931cu;
    ctx->f[6] = FPU_SUB_S(ctx->f[6], ctx->f[7]);
    // 0x129320: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x129320u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x129324: 0x46062942  mul.s       $f5, $f5, $f6
    ctx->pc = 0x129324u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[6]);
    // 0x129328: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x129328u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x12932c: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x12932cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x129330: 0x46051081  sub.s       $f2, $f2, $f5
    ctx->pc = 0x129330u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[5]);
    // 0x129334: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x129334u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x129338: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x129338u;
    {
        const bool branch_taken_0x129338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12933Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129338u;
        // 0x12933c: 0x46010280  add.s       $f10, $f0, $f1 (Delay Slot)
        ctx->f[10] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x129338) {
            ctx->pc = 0x12937Cu;
            goto label_12937c;
        }
    }
    ctx->pc = 0x129340u;
label_129340:
    // 0x129340: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x129340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x129344: 0x80440001  lb          $a0, 0x1($v0)
    ctx->pc = 0x129344u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x129348: 0x80420002  lb          $v0, 0x2($v0)
    ctx->pc = 0x129348u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x12934c: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x12934cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x129350: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x129350u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x129354: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x129354u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x129358: 0xc04a408  jal         func_129020
    ctx->pc = 0x129358u;
    SET_GPR_U32(ctx, 31, 0x129360u);
    ctx->pc = 0x12935Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129358u;
    // 0x12935c: 0xc22821  addu        $a1, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129020u, 0x129358u, 0x129360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129360u;
label_129360:
    // 0x129360: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x129360u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x129364: 0x0  nop
    ctx->pc = 0x129364u;
    // NOP
    // 0x129368: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x129368u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12936c: 0x0  nop
    ctx->pc = 0x12936cu;
    // NOP
    // 0x129370: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x129370u;
    {
        const bool branch_taken_0x129370 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x129370) {
            ctx->pc = 0x129394u;
            goto label_129394;
        }
    }
    ctx->pc = 0x129378u;
    // 0x129378: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x129378u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
label_12937c:
    // 0x12937c: 0x0  nop
    ctx->pc = 0x12937cu;
    // NOP
    // 0x129380: 0x94620006  lhu         $v0, 0x6($v1)
    ctx->pc = 0x129380u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x129384: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x129384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x129388: 0x122102a  slt         $v0, $t1, $v0
    ctx->pc = 0x129388u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x12938c: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x12938Cu;
    {
        const bool branch_taken_0x12938c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x129390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12938Cu;
        // 0x129390: 0x91080  sll         $v0, $t1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12938c) {
            ctx->pc = 0x129340u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129340;
        }
    }
    ctx->pc = 0x129394u;
label_129394:
    // 0x129394: 0x0  nop
    ctx->pc = 0x129394u;
    // NOP
    // 0x129398: 0x91080  sll         $v0, $t1, 2
    ctx->pc = 0x129398u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x12939c: 0x482021  addu        $a0, $v0, $t0
    ctx->pc = 0x12939cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1293a0: 0x80830001  lb          $v1, 0x1($a0)
    ctx->pc = 0x1293a0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x1293a4: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1293a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1293a8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1293a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1293ac: 0xc4e50000  lwc1        $f5, 0x0($a3)
    ctx->pc = 0x1293acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1293b0: 0x80820003  lb          $v0, 0x3($a0)
    ctx->pc = 0x1293b0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x1293b4: 0xc4e80008  lwc1        $f8, 0x8($a3)
    ctx->pc = 0x1293b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x1293b8: 0xc4e10004  lwc1        $f1, 0x4($a3)
    ctx->pc = 0x1293b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1293bc: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1293bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1293c0: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1293c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1293c4: 0xc4660000  lwc1        $f6, 0x0($v1)
    ctx->pc = 0x1293c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1293c8: 0xc4690008  lwc1        $f9, 0x8($v1)
    ctx->pc = 0x1293c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x1293cc: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1293ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1293d0: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1293d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1293d4: 0xc4440000  lwc1        $f4, 0x0($v0)
    ctx->pc = 0x1293d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1293d8: 0xc4470008  lwc1        $f7, 0x8($v0)
    ctx->pc = 0x1293d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x1293dc: 0xc4430004  lwc1        $f3, 0x4($v0)
    ctx->pc = 0x1293dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1293e0: 0x46062941  sub.s       $f5, $f5, $f6
    ctx->pc = 0x1293e0u;
    ctx->f[5] = FPU_SUB_S(ctx->f[5], ctx->f[6]);
    // 0x1293e4: 0x46094201  sub.s       $f8, $f8, $f9
    ctx->pc = 0x1293e4u;
    ctx->f[8] = FPU_SUB_S(ctx->f[8], ctx->f[9]);
    // 0x1293e8: 0x46052102  mul.s       $f4, $f4, $f5
    ctx->pc = 0x1293e8u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[5]);
    // 0x1293ec: 0x460839c2  mul.s       $f7, $f7, $f8
    ctx->pc = 0x1293ecu;
    ctx->f[7] = FPU_MUL_S(ctx->f[7], ctx->f[8]);
    // 0x1293f0: 0x46002107  neg.s       $f4, $f4
    ctx->pc = 0x1293f0u;
    ctx->f[4] = FPU_NEG_S(ctx->f[4]);
    // 0x1293f4: 0x46072101  sub.s       $f4, $f4, $f7
    ctx->pc = 0x1293f4u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[7]);
    // 0x1293f8: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x1293f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1293fc: 0x460418c2  mul.s       $f3, $f3, $f4
    ctx->pc = 0x1293fcu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[4]);
    // 0x129400: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x129400u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x129404: 0x460a1080  add.s       $f2, $f2, $f10
    ctx->pc = 0x129404u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[10]);
    // 0x129408: 0x46020282  mul.s       $f10, $f0, $f2
    ctx->pc = 0x129408u;
    ctx->f[10] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x12940c: 0x460c5001  sub.s       $f0, $f10, $f12
    ctx->pc = 0x12940cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[10], ctx->f[12]);
    // 0x129410: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x129410u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x129414: 0x0  nop
    ctx->pc = 0x129414u;
    // NOP
    // 0x129418: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x129418u;
    {
        const bool branch_taken_0x129418 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x12941Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129418u;
        // 0x12941c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129418) {
            ctx->pc = 0x129430u;
            goto label_129430;
        }
    }
    ctx->pc = 0x129420u;
    // 0x129420: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x129420u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x129424: 0xe5400004  swc1        $f0, 0x4($t2)
    ctx->pc = 0x129424u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 4), bits); }
    // 0x129428: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x129428u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x12942c: 0x0  nop
    ctx->pc = 0x12942cu;
    // NOP
label_129430:
    // 0x129430: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x129430u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x129434: 0x3e00008  jr          $ra
    ctx->pc = 0x129434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x129438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129434u;
        // 0x129438: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x129434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12943Cu;
    // 0x12943c: 0x0  nop
    ctx->pc = 0x12943cu;
    // NOP
    ctx->pc = 0x129440u;
}
