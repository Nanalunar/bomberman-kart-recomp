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

// Function: sub_001DEDA0
// Address: 0x1deda0 - 0x1def20
void sub_001DEDA0_0x1deda0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DEDA0_0x1deda0");
#endif

    switch (ctx->pc) {
        case 0x1dede0u: goto label_1dede0;
        case 0x1dede8u: goto label_1dede8;
        case 0x1dedf0u: goto label_1dedf0;
        case 0x1dee48u: goto label_1dee48;
        case 0x1dee74u: goto label_1dee74;
        case 0x1deef4u: goto label_1deef4;
        default: break;
    }

    ctx->pc = 0x1deda0u;

    // 0x1deda0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1deda0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1deda4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1deda4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1deda8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1deda8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1dedac: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1dedacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1dedb0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1dedb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1dedb4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1dedb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1dedb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1dedb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1dedbc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dedbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dedc0: 0x8ca30118  lw          $v1, 0x118($a1)
    ctx->pc = 0x1dedc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 280)));
    // 0x1dedc4: 0x8cb102ec  lw          $s1, 0x2EC($a1)
    ctx->pc = 0x1dedc4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1dedc8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DEDC8u;
    {
        const bool branch_taken_0x1dedc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DEDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEDC8u;
        // 0x1dedcc: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dedc8) {
            ctx->pc = 0x1DEDE0u;
            goto label_1dede0;
        }
    }
    ctx->pc = 0x1DEDD0u;
    // 0x1dedd0: 0x26840124  addiu       $a0, $s4, 0x124
    ctx->pc = 0x1dedd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 292));
    // 0x1dedd4: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x1dedd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1dedd8: 0xc0518c4  jal         func_146310
    ctx->pc = 0x1DEDD8u;
    SET_GPR_U32(ctx, 31, 0x1DEDE0u);
    ctx->pc = 0x1DEDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEDD8u;
    // 0x1deddc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146310u, 0x1DEDD8u, 0x1DEDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEDE0u;
label_1dede0:
    // 0x1dede0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1dede0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dede4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1dede4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dede8:
    // 0x1dede8: 0xc07e470  jal         func_1F91C0
    ctx->pc = 0x1DEDE8u;
    SET_GPR_U32(ctx, 31, 0x1DEDF0u);
    ctx->pc = 0x1DEDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEDE8u;
    // 0x1dedec: 0x868402e6  lh          $a0, 0x2E6($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 742)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F91C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F91C0u, 0x1DEDE8u, 0x1DEDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEDF0u;
label_1dedf0:
    // 0x1dedf0: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DEDF0u;
    {
        const bool branch_taken_0x1dedf0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1dedf0) {
            ctx->pc = 0x1DEE0Cu;
            goto label_1dee0c;
        }
    }
    ctx->pc = 0x1DEDF8u;
    // 0x1dedf8: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1dedf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1dedfc: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1dedfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1dee00: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1dee00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1dee04: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DEE04u;
    {
        const bool branch_taken_0x1dee04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dee04) {
            ctx->pc = 0x1DEE1Cu;
            goto label_1dee1c;
        }
    }
    ctx->pc = 0x1DEE0Cu;
label_1dee0c:
    // 0x1dee0c: 0x0  nop
    ctx->pc = 0x1dee0cu;
    // NOP
    // 0x1dee10: 0x3c02bdcc  lui         $v0, 0xBDCC
    ctx->pc = 0x1dee10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48588 << 16));
    // 0x1dee14: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1dee14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1dee18: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1dee18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1dee1c:
    // 0x1dee1c: 0x0  nop
    ctx->pc = 0x1dee1cu;
    // NOP
    // 0x1dee20: 0x2321821  addu        $v1, $s1, $s2
    ctx->pc = 0x1dee20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x1dee24: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1dee24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dee28: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1dee28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1dee2c: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x1dee2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1dee30: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1dee30u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1dee34: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1dee34u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1dee38: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1DEE38u;
    {
        const bool branch_taken_0x1dee38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DEE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEE38u;
        // 0x1dee3c: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dee38) {
            ctx->pc = 0x1DEDE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dede8;
        }
    }
    ctx->pc = 0x1DEE40u;
    // 0x1dee40: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1dee40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dee44: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1dee44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dee48:
    // 0x1dee48: 0x2309021  addu        $s2, $s1, $s0
    ctx->pc = 0x1dee48u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x1dee4c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1dee4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1dee50: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x1dee50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dee54: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1dee54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1dee58: 0x0  nop
    ctx->pc = 0x1dee58u;
    // NOP
    // 0x1dee5c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1dee5cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dee60: 0x0  nop
    ctx->pc = 0x1dee60u;
    // NOP
    // 0x1dee64: 0x45010010  bc1t        . + 4 + (0x10 << 2)
    ctx->pc = 0x1DEE64u;
    {
        const bool branch_taken_0x1dee64 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1dee64) {
            ctx->pc = 0x1DEEA8u;
            goto label_1deea8;
        }
    }
    ctx->pc = 0x1DEE6Cu;
    // 0x1dee6c: 0xc07e470  jal         func_1F91C0
    ctx->pc = 0x1DEE6Cu;
    SET_GPR_U32(ctx, 31, 0x1DEE74u);
    ctx->pc = 0x1DEE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEE6Cu;
    // 0x1dee70: 0x868402e6  lh          $a0, 0x2E6($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 742)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F91C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F91C0u, 0x1DEE6Cu, 0x1DEE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEE74u;
label_1dee74:
    // 0x1dee74: 0x16620004  bne         $s3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DEE74u;
    {
        const bool branch_taken_0x1dee74 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x1dee74) {
            ctx->pc = 0x1DEE88u;
            goto label_1dee88;
        }
    }
    ctx->pc = 0x1DEE7Cu;
    // 0x1dee7c: 0x868202e6  lh          $v0, 0x2E6($s4)
    ctx->pc = 0x1dee7cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 742)));
    // 0x1dee80: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1dee80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1dee84: 0xa68202e6  sh          $v0, 0x2E6($s4)
    ctx->pc = 0x1dee84u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 742), (uint16_t)GPR_U32(ctx, 2));
label_1dee88:
    // 0x1dee88: 0x868202e6  lh          $v0, 0x2E6($s4)
    ctx->pc = 0x1dee88u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 742)));
    // 0x1dee8c: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x1dee8cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1dee90: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DEE90u;
    {
        const bool branch_taken_0x1dee90 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DEE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEE90u;
        // 0x1dee94: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dee90) {
            ctx->pc = 0x1DEE9Cu;
            goto label_1dee9c;
        }
    }
    ctx->pc = 0x1DEE98u;
    // 0x1dee98: 0xa68202e6  sh          $v0, 0x2E6($s4)
    ctx->pc = 0x1dee98u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 742), (uint16_t)GPR_U32(ctx, 2));
label_1dee9c:
    // 0x1dee9c: 0x0  nop
    ctx->pc = 0x1dee9cu;
    // NOP
    // 0x1deea0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1deea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1deea4: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1deea4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_1deea8:
    // 0x1deea8: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x1deea8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1deeac: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1deeacu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1deeb0: 0x0  nop
    ctx->pc = 0x1deeb0u;
    // NOP
    // 0x1deeb4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1deeb4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1deeb8: 0x0  nop
    ctx->pc = 0x1deeb8u;
    // NOP
    // 0x1deebc: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1DEEBCu;
    {
        const bool branch_taken_0x1deebc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1deebc) {
            ctx->pc = 0x1DEEC8u;
            goto label_1deec8;
        }
    }
    ctx->pc = 0x1DEEC4u;
    // 0x1deec4: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x1deec4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_1deec8:
    // 0x1deec8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1deec8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1deecc: 0x2a620003  slti        $v0, $s3, 0x3
    ctx->pc = 0x1deeccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1deed0: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x1DEED0u;
    {
        const bool branch_taken_0x1deed0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DEED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEED0u;
        // 0x1deed4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1deed0) {
            ctx->pc = 0x1DEE48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dee48;
        }
    }
    ctx->pc = 0x1DEED8u;
    // 0x1deed8: 0x8e8202e8  lw          $v0, 0x2E8($s4)
    ctx->pc = 0x1deed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 744)));
    // 0x1deedc: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1deedcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1deee0: 0x2484eb00  addiu       $a0, $a0, -0x1500
    ctx->pc = 0x1deee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961920));
    // 0x1deee4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1deee4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1deee8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1deee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1deeec: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1DEEECu;
    SET_GPR_U32(ctx, 31, 0x1DEEF4u);
    ctx->pc = 0x1DEEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEEECu;
    // 0x1deef0: 0xae8202e8  sw          $v0, 0x2E8($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 744), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1DEEECu, 0x1DEEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEEF4u;
label_1deef4:
    // 0x1deef4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1deef4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1deef8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1deef8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1deefc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1deefcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1def00: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1def00u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1def04: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1def04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1def08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1def08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1def0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1def0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1def10: 0x3e00008  jr          $ra
    ctx->pc = 0x1DEF10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DEF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEF10u;
        // 0x1def14: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DEF10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DEF18u;
    // 0x1def18: 0x0  nop
    ctx->pc = 0x1def18u;
    // NOP
    // 0x1def1c: 0x0  nop
    ctx->pc = 0x1def1cu;
    // NOP
    ctx->pc = 0x1def20u;
}
