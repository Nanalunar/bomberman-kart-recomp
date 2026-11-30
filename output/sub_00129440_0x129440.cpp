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

// Function: sub_00129440
// Address: 0x129440 - 0x129670
void sub_00129440_0x129440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00129440_0x129440");
#endif

    switch (ctx->pc) {
        case 0x129464u: goto label_129464;
        case 0x1294bcu: goto label_1294bc;
        case 0x1294c8u: goto label_1294c8;
        case 0x1294e4u: goto label_1294e4;
        case 0x12958cu: goto label_12958c;
        case 0x1295a8u: goto label_1295a8;
        default: break;
    }

    ctx->pc = 0x129440u;

    // 0x129440: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x129440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x129444: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x129444u;
    {
        const bool branch_taken_0x129444 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x129448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129444u;
        // 0x129448: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129444) {
            ctx->pc = 0x129464u;
            goto label_129464;
        }
    }
    ctx->pc = 0x12944Cu;
    // 0x12944c: 0x10e00002  beqz        $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x12944Cu;
    {
        const bool branch_taken_0x12944c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x12944c) {
            ctx->pc = 0x129458u;
            goto label_129458;
        }
    }
    ctx->pc = 0x129454u;
    // 0x129454: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x129454u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
label_129458:
    // 0x129458: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x129458u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12945c: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x12945Cu;
    {
        const bool branch_taken_0x12945c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x129460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12945Cu;
        // 0x129460: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12945c) {
            ctx->pc = 0x129660u;
            goto label_129660;
        }
    }
    ctx->pc = 0x129464u;
label_129464:
    // 0x129464: 0x4a10004  bgez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x129464u;
    {
        const bool branch_taken_0x129464 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x129468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129464u;
        // 0x129468: 0x510c0  sll         $v0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129464) {
            ctx->pc = 0x129478u;
            goto label_129478;
        }
    }
    ctx->pc = 0x12946Cu;
    // 0x12946c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x12946cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x129470: 0x2445ffff  addiu       $a1, $v0, -0x1
    ctx->pc = 0x129470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x129474: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x129474u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_129478:
    // 0x129478: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x129478u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x12947c: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x12947cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x129480: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x129480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x129484: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x129484u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x129488: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x129488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12948c: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x12948cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x129490: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x129490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x129494: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x129494u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x129498: 0x94650004  lhu         $a1, 0x4($v1)
    ctx->pc = 0x129498u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x12949c: 0x94620006  lhu         $v0, 0x6($v1)
    ctx->pc = 0x12949cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1294a0: 0x884021  addu        $t0, $a0, $t0
    ctx->pc = 0x1294a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x1294a4: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x1294a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1294a8: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x1294a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1294ac: 0x1055821  addu        $t3, $t0, $a1
    ctx->pc = 0x1294acu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x1294b0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1294b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1294b4: 0xc04a404  jal         func_129010
    ctx->pc = 0x1294B4u;
    SET_GPR_U32(ctx, 31, 0x1294BCu);
    ctx->pc = 0x1294B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1294B4u;
    // 0x1294b8: 0x1624821  addu        $t1, $t3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129010u, 0x1294B4u, 0x1294BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1294BCu;
label_1294bc:
    // 0x1294bc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1294bcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1294c0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1294C0u;
    {
        const bool branch_taken_0x1294c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1294C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1294C0u;
        // 0x1294c4: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1294c0) {
            ctx->pc = 0x129504u;
            goto label_129504;
        }
    }
    ctx->pc = 0x1294C8u;
label_1294c8:
    // 0x1294c8: 0x80440001  lb          $a0, 0x1($v0)
    ctx->pc = 0x1294c8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1294cc: 0x80420002  lb          $v0, 0x2($v0)
    ctx->pc = 0x1294ccu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1294d0: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x1294d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1294d4: 0x1042021  addu        $a0, $t0, $a0
    ctx->pc = 0x1294d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x1294d8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1294d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1294dc: 0xc04a408  jal         func_129020
    ctx->pc = 0x1294DCu;
    SET_GPR_U32(ctx, 31, 0x1294E4u);
    ctx->pc = 0x1294E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1294DCu;
    // 0x1294e0: 0x1022821  addu        $a1, $t0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129020u, 0x1294DCu, 0x1294E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1294E4u;
label_1294e4:
    // 0x1294e4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1294e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1294e8: 0x0  nop
    ctx->pc = 0x1294e8u;
    // NOP
    // 0x1294ec: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1294ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1294f0: 0x0  nop
    ctx->pc = 0x1294f0u;
    // NOP
    // 0x1294f4: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x1294F4u;
    {
        const bool branch_taken_0x1294f4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1294f4) {
            ctx->pc = 0x12951Cu;
            goto label_12951c;
        }
    }
    ctx->pc = 0x1294FCu;
    // 0x1294fc: 0x258c0004  addiu       $t4, $t4, 0x4
    ctx->pc = 0x1294fcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
    // 0x129500: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x129500u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
label_129504:
    // 0x129504: 0x0  nop
    ctx->pc = 0x129504u;
    // NOP
    // 0x129508: 0x94620006  lhu         $v0, 0x6($v1)
    ctx->pc = 0x129508u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x12950c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x12950cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x129510: 0x142102a  slt         $v0, $t2, $v0
    ctx->pc = 0x129510u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x129514: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x129514u;
    {
        const bool branch_taken_0x129514 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x129518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129514u;
        // 0x129518: 0x16c1021  addu        $v0, $t3, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129514) {
            ctx->pc = 0x1294C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1294c8;
        }
    }
    ctx->pc = 0x12951Cu;
label_12951c:
    // 0x12951c: 0x0  nop
    ctx->pc = 0x12951cu;
    // NOP
    // 0x129520: 0xa1080  sll         $v0, $t2, 2
    ctx->pc = 0x129520u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x129524: 0x4b1021  addu        $v0, $v0, $t3
    ctx->pc = 0x129524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x129528: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x129528u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12952c: 0x80440001  lb          $a0, 0x1($v0)
    ctx->pc = 0x12952cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x129530: 0xc4c40000  lwc1        $f4, 0x0($a2)
    ctx->pc = 0x129530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x129534: 0xc4c70008  lwc1        $f7, 0x8($a2)
    ctx->pc = 0x129534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x129538: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x129538u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12953c: 0x80420003  lb          $v0, 0x3($v0)
    ctx->pc = 0x12953cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x129540: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x129540u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x129544: 0x882021  addu        $a0, $a0, $t0
    ctx->pc = 0x129544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x129548: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x129548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12954c: 0xc4860008  lwc1        $f6, 0x8($a0)
    ctx->pc = 0x12954cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x129550: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x129550u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129554: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x129554u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x129558: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x129558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x12955c: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x12955cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x129560: 0xc4450008  lwc1        $f5, 0x8($v0)
    ctx->pc = 0x129560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x129564: 0x460320c1  sub.s       $f3, $f4, $f3
    ctx->pc = 0x129564u;
    ctx->f[3] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x129568: 0x46063981  sub.s       $f6, $f7, $f6
    ctx->pc = 0x129568u;
    ctx->f[6] = FPU_SUB_S(ctx->f[7], ctx->f[6]);
    // 0x12956c: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x12956cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x129570: 0x46062942  mul.s       $f5, $f5, $f6
    ctx->pc = 0x129570u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[6]);
    // 0x129574: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x129574u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x129578: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x129578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12957c: 0x46051081  sub.s       $f2, $f2, $f5
    ctx->pc = 0x12957cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[5]);
    // 0x129580: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x129580u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x129584: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x129584u;
    {
        const bool branch_taken_0x129584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x129588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129584u;
        // 0x129588: 0x46010240  add.s       $f9, $f0, $f1 (Delay Slot)
        ctx->f[9] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x129584) {
            ctx->pc = 0x1295C8u;
            goto label_1295c8;
        }
    }
    ctx->pc = 0x12958Cu;
label_12958c:
    // 0x12958c: 0x80440001  lb          $a0, 0x1($v0)
    ctx->pc = 0x12958cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x129590: 0x80420002  lb          $v0, 0x2($v0)
    ctx->pc = 0x129590u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x129594: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x129594u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x129598: 0x1042021  addu        $a0, $t0, $a0
    ctx->pc = 0x129598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x12959c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12959cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1295a0: 0xc04a408  jal         func_129020
    ctx->pc = 0x1295A0u;
    SET_GPR_U32(ctx, 31, 0x1295A8u);
    ctx->pc = 0x1295A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1295A0u;
    // 0x1295a4: 0x1022821  addu        $a1, $t0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129020u, 0x1295A0u, 0x1295A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1295A8u;
label_1295a8:
    // 0x1295a8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1295a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1295ac: 0x0  nop
    ctx->pc = 0x1295acu;
    // NOP
    // 0x1295b0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1295b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1295b4: 0x0  nop
    ctx->pc = 0x1295b4u;
    // NOP
    // 0x1295b8: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x1295B8u;
    {
        const bool branch_taken_0x1295b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1295b8) {
            ctx->pc = 0x1295DCu;
            goto label_1295dc;
        }
    }
    ctx->pc = 0x1295C0u;
    // 0x1295c0: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x1295c0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x1295c4: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x1295c4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
label_1295c8:
    // 0x1295c8: 0x94620006  lhu         $v0, 0x6($v1)
    ctx->pc = 0x1295c8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1295cc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1295ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1295d0: 0x142102a  slt         $v0, $t2, $v0
    ctx->pc = 0x1295d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1295d4: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1295D4u;
    {
        const bool branch_taken_0x1295d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1295D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1295D4u;
        // 0x1295d8: 0x12b1021  addu        $v0, $t1, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1295d4) {
            ctx->pc = 0x12958Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12958c;
        }
    }
    ctx->pc = 0x1295DCu;
label_1295dc:
    // 0x1295dc: 0x0  nop
    ctx->pc = 0x1295dcu;
    // NOP
    // 0x1295e0: 0xa1080  sll         $v0, $t2, 2
    ctx->pc = 0x1295e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x1295e4: 0x492021  addu        $a0, $v0, $t1
    ctx->pc = 0x1295e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x1295e8: 0x80830001  lb          $v1, 0x1($a0)
    ctx->pc = 0x1295e8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x1295ec: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1295ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1295f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1295f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1295f4: 0xc4c50000  lwc1        $f5, 0x0($a2)
    ctx->pc = 0x1295f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1295f8: 0x80820003  lb          $v0, 0x3($a0)
    ctx->pc = 0x1295f8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x1295fc: 0xc4c80008  lwc1        $f8, 0x8($a2)
    ctx->pc = 0x1295fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x129600: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x129600u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x129604: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x129604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x129608: 0xc4640000  lwc1        $f4, 0x0($v1)
    ctx->pc = 0x129608u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x12960c: 0xc4670008  lwc1        $f7, 0x8($v1)
    ctx->pc = 0x12960cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x129610: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x129610u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x129614: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x129614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x129618: 0xc4430000  lwc1        $f3, 0x0($v0)
    ctx->pc = 0x129618u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12961c: 0xc4460008  lwc1        $f6, 0x8($v0)
    ctx->pc = 0x12961cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x129620: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x129620u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x129624: 0x46042901  sub.s       $f4, $f5, $f4
    ctx->pc = 0x129624u;
    ctx->f[4] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x129628: 0x460741c1  sub.s       $f7, $f8, $f7
    ctx->pc = 0x129628u;
    ctx->f[7] = FPU_SUB_S(ctx->f[8], ctx->f[7]);
    // 0x12962c: 0x460418c2  mul.s       $f3, $f3, $f4
    ctx->pc = 0x12962cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[4]);
    // 0x129630: 0x46073182  mul.s       $f6, $f6, $f7
    ctx->pc = 0x129630u;
    ctx->f[6] = FPU_MUL_S(ctx->f[6], ctx->f[7]);
    // 0x129634: 0x460018c7  neg.s       $f3, $f3
    ctx->pc = 0x129634u;
    ctx->f[3] = FPU_NEG_S(ctx->f[3]);
    // 0x129638: 0x460618c1  sub.s       $f3, $f3, $f6
    ctx->pc = 0x129638u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[6]);
    // 0x12963c: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x12963cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x129640: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x129640u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x129644: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x129644u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x129648: 0x46090840  add.s       $f1, $f1, $f9
    ctx->pc = 0x129648u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[9]);
    // 0x12964c: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x12964Cu;
    {
        const bool branch_taken_0x12964c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x129650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12964Cu;
        // 0x129650: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12964c) {
            ctx->pc = 0x12965Cu;
            goto label_12965c;
        }
    }
    ctx->pc = 0x129654u;
    // 0x129654: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x129654u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x129658: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x129658u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
label_12965c:
    // 0x12965c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12965cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_129660:
    // 0x129660: 0x3e00008  jr          $ra
    ctx->pc = 0x129660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x129664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129660u;
        // 0x129664: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x129660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x129668u;
    // 0x129668: 0x0  nop
    ctx->pc = 0x129668u;
    // NOP
    // 0x12966c: 0x0  nop
    ctx->pc = 0x12966cu;
    // NOP
    ctx->pc = 0x129670u;
}
