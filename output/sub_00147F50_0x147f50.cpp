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

// Function: sub_00147F50
// Address: 0x147f50 - 0x1481e0
void sub_00147F50_0x147f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00147F50_0x147f50");
#endif

    switch (ctx->pc) {
        case 0x147fccu: goto label_147fcc;
        case 0x148010u: goto label_148010;
        case 0x148030u: goto label_148030;
        case 0x148090u: goto label_148090;
        case 0x14812cu: goto label_14812c;
        default: break;
    }

    ctx->pc = 0x147f50u;

    // 0x147f50: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x147f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x147f54: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x147f54u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147f58: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x147f58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x147f5c: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x147f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x147f60: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x147f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x147f64: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x147f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x147f68: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x147f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x147f6c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x147f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x147f70: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x147f70u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147f74: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x147f74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x147f78: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x147f78u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147f7c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x147f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x147f80: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x147f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x147f84: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x147f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x147f88: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x147f88u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x147f8c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x147f8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147f90: 0xafa700bc  sw          $a3, 0xBC($sp)
    ctx->pc = 0x147f90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 7));
    // 0x147f94: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x147f94u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x147f98: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x147f98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147f9c: 0x151040  sll         $v0, $s5, 1
    ctx->pc = 0x147f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x147fa0: 0x3c03002b  lui         $v1, 0x2B
    ctx->pc = 0x147fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)43 << 16));
    // 0x147fa4: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x147fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x147fa8: 0x246393b0  addiu       $v1, $v1, -0x6C50
    ctx->pc = 0x147fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939568));
    // 0x147fac: 0x221c0  sll         $a0, $v0, 7
    ctx->pc = 0x147facu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x147fb0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x147fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x147fb4: 0x141040  sll         $v0, $s4, 1
    ctx->pc = 0x147fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
    // 0x147fb8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x147fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x147fbc: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x147fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x147fc0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x147fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x147fc4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x147fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x147fc8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x147fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_147fcc:
    // 0x147fcc: 0x10c40018  beq         $a2, $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x147FCCu;
    {
        const bool branch_taken_0x147fcc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x147fcc) {
            ctx->pc = 0x148030u;
            goto label_148030;
        }
    }
    ctx->pc = 0x147FD4u;
    // 0x147fd4: 0x10c5000e  beq         $a2, $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x147FD4u;
    {
        const bool branch_taken_0x147fd4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x147fd4) {
            ctx->pc = 0x148010u;
            goto label_148010;
        }
    }
    ctx->pc = 0x147FDCu;
    // 0x147fdc: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x147FDCu;
    {
        const bool branch_taken_0x147fdc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x147fdc) {
            ctx->pc = 0x147FECu;
            goto label_147fec;
        }
    }
    ctx->pc = 0x147FE4u;
    // 0x147fe4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x147FE4u;
    {
        const bool branch_taken_0x147fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x147fe4) {
            ctx->pc = 0x14804Cu;
            goto label_14804c;
        }
    }
    ctx->pc = 0x147FECu;
label_147fec:
    // 0x147fec: 0x0  nop
    ctx->pc = 0x147fecu;
    // NOP
    // 0x147ff0: 0x1031021  addu        $v0, $t0, $v1
    ctx->pc = 0x147ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x147ff4: 0xc4400084  lwc1        $f0, 0x84($v0)
    ctx->pc = 0x147ff4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x147ff8: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x147ff8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x147ffc: 0x0  nop
    ctx->pc = 0x147ffcu;
    // NOP
    // 0x148000: 0x45010012  bc1t        . + 4 + (0x12 << 2)
    ctx->pc = 0x148000u;
    {
        const bool branch_taken_0x148000 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x148000) {
            ctx->pc = 0x14804Cu;
            goto label_14804c;
        }
    }
    ctx->pc = 0x148008u;
    // 0x148008: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x148008u;
    {
        const bool branch_taken_0x148008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14800Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148008u;
        // 0x14800c: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148008) {
            ctx->pc = 0x14804Cu;
            goto label_14804c;
        }
    }
    ctx->pc = 0x148010u;
label_148010:
    // 0x148010: 0x1031021  addu        $v0, $t0, $v1
    ctx->pc = 0x148010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x148014: 0xc4400084  lwc1        $f0, 0x84($v0)
    ctx->pc = 0x148014u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x148018: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x148018u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14801c: 0x0  nop
    ctx->pc = 0x14801cu;
    // NOP
    // 0x148020: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x148020u;
    {
        const bool branch_taken_0x148020 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x148020) {
            ctx->pc = 0x14804Cu;
            goto label_14804c;
        }
    }
    ctx->pc = 0x148028u;
    // 0x148028: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x148028u;
    {
        const bool branch_taken_0x148028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14802Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148028u;
        // 0x14802c: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148028) {
            ctx->pc = 0x14804Cu;
            goto label_14804c;
        }
    }
    ctx->pc = 0x148030u;
label_148030:
    // 0x148030: 0x1031021  addu        $v0, $t0, $v1
    ctx->pc = 0x148030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x148034: 0xc4400084  lwc1        $f0, 0x84($v0)
    ctx->pc = 0x148034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x148038: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x148038u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14803c: 0x0  nop
    ctx->pc = 0x14803cu;
    // NOP
    // 0x148040: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x148040u;
    {
        const bool branch_taken_0x148040 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x148040) {
            ctx->pc = 0x14804Cu;
            goto label_14804c;
        }
    }
    ctx->pc = 0x148048u;
    // 0x148048: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x148048u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_14804c:
    // 0x14804c: 0x0  nop
    ctx->pc = 0x14804cu;
    // NOP
    // 0x148050: 0x14e00005  bnez        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x148050u;
    {
        const bool branch_taken_0x148050 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x148050) {
            ctx->pc = 0x148068u;
            goto label_148068;
        }
    }
    ctx->pc = 0x148058u;
    // 0x148058: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x148058u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x14805c: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x14805cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x148060: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x148060u;
    {
        const bool branch_taken_0x148060 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x148064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148060u;
        // 0x148064: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148060) {
            ctx->pc = 0x147FCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147fcc;
        }
    }
    ctx->pc = 0x148068u;
label_148068:
    // 0x148068: 0x10e0004f  beqz        $a3, . + 4 + (0x4F << 2)
    ctx->pc = 0x148068u;
    {
        const bool branch_taken_0x148068 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x14806Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148068u;
        // 0x14806c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148068) {
            ctx->pc = 0x1481A8u;
            goto label_1481a8;
        }
    }
    ctx->pc = 0x148070u;
    // 0x148070: 0x2a010002  slti        $at, $s0, 0x2
    ctx->pc = 0x148070u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x148074: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x148074u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x148078: 0x10200034  beqz        $at, . + 4 + (0x34 << 2)
    ctx->pc = 0x148078u;
    {
        const bool branch_taken_0x148078 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14807Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148078u;
        // 0x14807c: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148078) {
            ctx->pc = 0x14814Cu;
            goto label_14814c;
        }
    }
    ctx->pc = 0x148080u;
    // 0x148080: 0x24170004  addiu       $s7, $zero, 0x4
    ctx->pc = 0x148080u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x148084: 0x24160008  addiu       $s6, $zero, 0x8
    ctx->pc = 0x148084u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x148088: 0x24120030  addiu       $s2, $zero, 0x30
    ctx->pc = 0x148088u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x14808c: 0x24130060  addiu       $s3, $zero, 0x60
    ctx->pc = 0x14808cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_148090:
    // 0x148090: 0x151840  sll         $v1, $s5, 1
    ctx->pc = 0x148090u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x148094: 0x3c02002b  lui         $v0, 0x2B
    ctx->pc = 0x148094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
    // 0x148098: 0x752021  addu        $a0, $v1, $s5
    ctx->pc = 0x148098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x14809c: 0x244293b0  addiu       $v0, $v0, -0x6C50
    ctx->pc = 0x14809cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939568));
    // 0x1480a0: 0x141840  sll         $v1, $s4, 1
    ctx->pc = 0x1480a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
    // 0x1480a4: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1480a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1480a8: 0x742821  addu        $a1, $v1, $s4
    ctx->pc = 0x1480a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x1480ac: 0x419c0  sll         $v1, $a0, 7
    ctx->pc = 0x1480acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 7));
    // 0x1480b0: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x1480b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1480b4: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x1480b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x1480b8: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x1480b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1480bc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1480bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1480c0: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x1480c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1480c4: 0xa33021  addu        $a2, $a1, $v1
    ctx->pc = 0x1480c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1480c8: 0x964021  addu        $t0, $a0, $s6
    ctx->pc = 0x1480c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
    // 0x1480cc: 0x971821  addu        $v1, $a0, $s7
    ctx->pc = 0x1480ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 23)));
    // 0x1480d0: 0xde2821  addu        $a1, $a2, $fp
    ctx->pc = 0x1480d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 30)));
    // 0x1480d4: 0xc4600084  lwc1        $f0, 0x84($v1)
    ctx->pc = 0x1480d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1480d8: 0xd13821  addu        $a3, $a2, $s1
    ctx->pc = 0x1480d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    // 0x1480dc: 0xa10821  addu        $at, $a1, $at
    ctx->pc = 0x1480dcu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 1)));
    // 0x1480e0: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x1480e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1480e4: 0xe5000084  swc1        $f0, 0x84($t0)
    ctx->pc = 0x1480e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 132), bits); }
    // 0x1480e8: 0x1518c0  sll         $v1, $s5, 3
    ctx->pc = 0x1480e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 3));
    // 0x1480ec: 0x9028ea98  lbu         $t0, -0x1568($at)
    ctx->pc = 0x1480ecu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294961816)));
    // 0x1480f0: 0x752021  addu        $a0, $v1, $s5
    ctx->pc = 0x1480f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x1480f4: 0x1418c0  sll         $v1, $s4, 3
    ctx->pc = 0x1480f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x1480f8: 0x42240  sll         $a0, $a0, 9
    ctx->pc = 0x1480f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 9));
    // 0x1480fc: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x1480fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x148100: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x148100u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x148104: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x148104u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x148108: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x148108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14810c: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x14810cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x148110: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x148110u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x148114: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x148114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x148118: 0xe10821  addu        $at, $a3, $at
    ctx->pc = 0x148118u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 1)));
    // 0x14811c: 0x24641284  addiu       $a0, $v1, 0x1284
    ctx->pc = 0x14811cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4740));
    // 0x148120: 0x24451284  addiu       $a1, $v0, 0x1284
    ctx->pc = 0x148120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4740));
    // 0x148124: 0xc07f0f4  jal         func_1FC3D0
    ctx->pc = 0x148124u;
    SET_GPR_U32(ctx, 31, 0x14812Cu);
    ctx->pc = 0x148128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148124u;
    // 0x148128: 0xa028ea98  sb          $t0, -0x1568($at) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294961816), (uint8_t)GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC3D0u, 0x148124u, 0x14812Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14812Cu;
label_14812c:
    // 0x14812c: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x14812cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x148130: 0x26d6fffc  addiu       $s6, $s6, -0x4
    ctx->pc = 0x148130u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967292));
    // 0x148134: 0x211082a  slt         $at, $s0, $s1
    ctx->pc = 0x148134u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x148138: 0x2673ffd0  addiu       $s3, $s3, -0x30
    ctx->pc = 0x148138u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967248));
    // 0x14813c: 0x26f7fffc  addiu       $s7, $s7, -0x4
    ctx->pc = 0x14813cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967292));
    // 0x148140: 0x2652ffd0  addiu       $s2, $s2, -0x30
    ctx->pc = 0x148140u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967248));
    // 0x148144: 0x1420ffd2  bnez        $at, . + 4 + (-0x2E << 2)
    ctx->pc = 0x148144u;
    {
        const bool branch_taken_0x148144 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x148148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148144u;
        // 0x148148: 0x27deffff  addiu       $fp, $fp, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148144) {
            ctx->pc = 0x148090u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148090;
        }
    }
    ctx->pc = 0x14814Cu;
label_14814c:
    // 0x14814c: 0x0  nop
    ctx->pc = 0x14814cu;
    // NOP
    // 0x148150: 0x151040  sll         $v0, $s5, 1
    ctx->pc = 0x148150u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x148154: 0x551821  addu        $v1, $v0, $s5
    ctx->pc = 0x148154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x148158: 0x3c02002b  lui         $v0, 0x2B
    ctx->pc = 0x148158u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
    // 0x14815c: 0x321c0  sll         $a0, $v1, 7
    ctx->pc = 0x14815cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x148160: 0x24429434  addiu       $v0, $v0, -0x6BCC
    ctx->pc = 0x148160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939700));
    // 0x148164: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x148164u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x148168: 0x443821  addu        $a3, $v0, $a0
    ctx->pc = 0x148168u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14816c: 0x141040  sll         $v0, $s4, 1
    ctx->pc = 0x14816cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
    // 0x148170: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x148170u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x148174: 0x543021  addu        $a2, $v0, $s4
    ctx->pc = 0x148174u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x148178: 0x3c02002b  lui         $v0, 0x2B
    ctx->pc = 0x148178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
    // 0x14817c: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x14817cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x148180: 0x24427e48  addiu       $v0, $v0, 0x7E48
    ctx->pc = 0x148180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32328));
    // 0x148184: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x148184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x148188: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x148188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14818c: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x14818cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x148190: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x148190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x148194: 0xe4740000  swc1        $f20, 0x0($v1)
    ctx->pc = 0x148194u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x148198: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x148198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14819c: 0x8fa200bc  lw          $v0, 0xBC($sp)
    ctx->pc = 0x14819cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x1481a0: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x1481a0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1481a4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1481a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1481a8:
    // 0x1481a8: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1481a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1481ac: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1481acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1481b0: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1481b0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1481b4: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1481b4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1481b8: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1481b8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1481bc: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1481bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1481c0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1481c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1481c4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1481c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1481c8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1481c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1481cc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1481ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1481d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1481d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1481d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1481D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1481D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1481D4u;
        // 0x1481d8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1481D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1481DCu;
    // 0x1481dc: 0x0  nop
    ctx->pc = 0x1481dcu;
    // NOP
    ctx->pc = 0x1481e0u;
}
