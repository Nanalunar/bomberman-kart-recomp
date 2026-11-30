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

// Function: sub_001CDA30
// Address: 0x1cda30 - 0x1cddf0
void sub_001CDA30_0x1cda30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CDA30_0x1cda30");
#endif

    switch (ctx->pc) {
        case 0x1cda74u: goto label_1cda74;
        case 0x1cda80u: goto label_1cda80;
        case 0x1cda88u: goto label_1cda88;
        case 0x1cda90u: goto label_1cda90;
        case 0x1cdaa8u: goto label_1cdaa8;
        case 0x1cdad0u: goto label_1cdad0;
        case 0x1cdae8u: goto label_1cdae8;
        case 0x1cdaf8u: goto label_1cdaf8;
        case 0x1cdb18u: goto label_1cdb18;
        case 0x1cdb24u: goto label_1cdb24;
        case 0x1cdb48u: goto label_1cdb48;
        case 0x1cdb54u: goto label_1cdb54;
        case 0x1cdb5cu: goto label_1cdb5c;
        case 0x1cdb64u: goto label_1cdb64;
        case 0x1cdb78u: goto label_1cdb78;
        case 0x1cdbb8u: goto label_1cdbb8;
        case 0x1cdbe0u: goto label_1cdbe0;
        case 0x1cdc20u: goto label_1cdc20;
        case 0x1cdc48u: goto label_1cdc48;
        case 0x1cdc88u: goto label_1cdc88;
        case 0x1cdcb0u: goto label_1cdcb0;
        case 0x1cdcbcu: goto label_1cdcbc;
        case 0x1cdcc4u: goto label_1cdcc4;
        case 0x1cdcccu: goto label_1cdccc;
        case 0x1cdd08u: goto label_1cdd08;
        case 0x1cdd14u: goto label_1cdd14;
        case 0x1cdd3cu: goto label_1cdd3c;
        case 0x1cdd48u: goto label_1cdd48;
        case 0x1cdd64u: goto label_1cdd64;
        case 0x1cdd80u: goto label_1cdd80;
        case 0x1cdda4u: goto label_1cdda4;
        case 0x1cddb0u: goto label_1cddb0;
        case 0x1cddccu: goto label_1cddcc;
        default: break;
    }

    ctx->pc = 0x1cda30u;

    // 0x1cda30: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1cda30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1cda34: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1cda34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1cda38: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1cda38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1cda3c: 0x2442a350  addiu       $v0, $v0, -0x5CB0
    ctx->pc = 0x1cda3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943568));
    // 0x1cda40: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1cda40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1cda44: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1cda44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1cda48: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1cda48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1cda4c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1cda4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cda50: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1cda50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1cda54: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1cda54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1cda58: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1cda58u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1cda5c: 0x24110064  addiu       $s1, $zero, 0x64
    ctx->pc = 0x1cda5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1cda60: 0x78430000  lq          $v1, 0x0($v0)
    ctx->pc = 0x1cda60u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x26A350u));
    // 0x1cda64: 0x78420010  lq          $v0, 0x10($v0)
    ctx->pc = 0x1cda64u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x26A360u));
    // 0x1cda68: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1cda68u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x1cda6c: 0xc049240  jal         func_124900
    ctx->pc = 0x1CDA6Cu;
    SET_GPR_U32(ctx, 31, 0x1CDA74u);
    ctx->pc = 0x1CDA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDA6Cu;
    // 0x1cda70: 0x7ca20010  sq          $v0, 0x10($a1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1CDA6Cu, 0x1CDA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDA74u;
label_1cda74:
    // 0x1cda74: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1cda74u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x1cda78: 0xc07539c  jal         func_1D4E70
    ctx->pc = 0x1CDA78u;
    SET_GPR_U32(ctx, 31, 0x1CDA80u);
    ctx->pc = 0x1CDA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDA78u;
    // 0x1cda7c: 0x26440220  addiu       $a0, $s2, 0x220 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4E70u, 0x1CDA78u, 0x1CDA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDA80u;
label_1cda80:
    // 0x1cda80: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1CDA80u;
    {
        const bool branch_taken_0x1cda80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CDA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDA80u;
        // 0x1cda84: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cda80) {
            ctx->pc = 0x1CDAECu;
            goto label_1cdaec;
        }
    }
    ctx->pc = 0x1CDA88u;
label_1cda88:
    // 0x1cda88: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1CDA88u;
    SET_GPR_U32(ctx, 31, 0x1CDA90u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1CDA88u, 0x1CDA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDA90u;
label_1cda90:
    // 0x1cda90: 0x304307ff  andi        $v1, $v0, 0x7FF
    ctx->pc = 0x1cda90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2047);
    // 0x1cda94: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x1cda94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1cda98: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1cda98u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cda9c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cda9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cdaa0: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1CDAA0u;
    SET_GPR_U32(ctx, 31, 0x1CDAA8u);
    ctx->pc = 0x1CDAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDAA0u;
    // 0x1cdaa4: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1CDAA0u, 0x1CDAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDAA8u;
label_1cdaa8:
    // 0x1cdaa8: 0x304407ff  andi        $a0, $v0, 0x7FF
    ctx->pc = 0x1cdaa8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2047);
    // 0x1cdaac: 0x24030400  addiu       $v1, $zero, 0x400
    ctx->pc = 0x1cdaacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1cdab0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1cdab0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1cdab4: 0x3c02c3fa  lui         $v0, 0xC3FA
    ctx->pc = 0x1cdab4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50170 << 16));
    // 0x1cdab8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1cdab8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cdabc: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1cdabcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1cdac0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1cdac0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1cdac4: 0x468003a0  cvt.s.w     $f14, $f0
    ctx->pc = 0x1cdac4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x1cdac8: 0xc046384  jal         func_118E10
    ctx->pc = 0x1CDAC8u;
    SET_GPR_U32(ctx, 31, 0x1CDAD0u);
    ctx->pc = 0x1CDACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDAC8u;
    // 0x1cdacc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1CDAC8u, 0x1CDAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDAD0u;
label_1cdad0:
    // 0x1cdad0: 0x26440220  addiu       $a0, $s2, 0x220
    ctx->pc = 0x1cdad0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 544));
    // 0x1cdad4: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x1cdad4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1cdad8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1cdad8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdadc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1cdadcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdae0: 0xc0753c4  jal         func_1D4F10
    ctx->pc = 0x1CDAE0u;
    SET_GPR_U32(ctx, 31, 0x1CDAE8u);
    ctx->pc = 0x1CDAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDAE0u;
    // 0x1cdae4: 0x24080009  addiu       $t0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4F10u, 0x1CDAE0u, 0x1CDAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDAE8u;
label_1cdae8:
    // 0x1cdae8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1cdae8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1cdaec:
    // 0x1cdaec: 0x0  nop
    ctx->pc = 0x1cdaecu;
    // NOP
    // 0x1cdaf0: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1CDAF0u;
    SET_GPR_U32(ctx, 31, 0x1CDAF8u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1CDAF0u, 0x1CDAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDAF8u;
label_1cdaf8:
    // 0x1cdaf8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1cdaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1cdafc: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1cdafcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1cdb00: 0x8c420060  lw          $v0, 0x60($v0)
    ctx->pc = 0x1cdb00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
    // 0x1cdb04: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1cdb04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cdb08: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x1CDB08u;
    {
        const bool branch_taken_0x1cdb08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CDB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDB08u;
        // 0x1cdb0c: 0x240400b4  addiu       $a0, $zero, 0xB4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdb08) {
            ctx->pc = 0x1CDA88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cda88;
        }
    }
    ctx->pc = 0x1CDB10u;
    // 0x1cdb10: 0xc080b28  jal         func_202CA0
    ctx->pc = 0x1CDB10u;
    SET_GPR_U32(ctx, 31, 0x1CDB18u);
    ctx->pc = 0x202CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202CA0u, 0x1CDB10u, 0x1CDB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDB18u;
label_1cdb18:
    // 0x1cdb18: 0xe640000c  swc1        $f0, 0xC($s2)
    ctx->pc = 0x1cdb18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
    // 0x1cdb1c: 0xc074f9c  jal         func_1D3E70
    ctx->pc = 0x1CDB1Cu;
    SET_GPR_U32(ctx, 31, 0x1CDB24u);
    ctx->pc = 0x1CDB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDB1Cu;
    // 0x1cdb20: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3E70u, 0x1CDB1Cu, 0x1CDB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDB24u;
label_1cdb24:
    // 0x1cdb24: 0xae400110  sw          $zero, 0x110($s2)
    ctx->pc = 0x1cdb24u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 272), GPR_U32(ctx, 0));
    // 0x1cdb28: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cdb28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cdb2c: 0xa2400070  sb          $zero, 0x70($s2)
    ctx->pc = 0x1cdb2cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 112), (uint8_t)GPR_U32(ctx, 0));
    // 0x1cdb30: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1cdb30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdb34: 0xa2400071  sb          $zero, 0x71($s2)
    ctx->pc = 0x1cdb34u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 113), (uint8_t)GPR_U32(ctx, 0));
    // 0x1cdb38: 0xa2400073  sb          $zero, 0x73($s2)
    ctx->pc = 0x1cdb38u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 115), (uint8_t)GPR_U32(ctx, 0));
    // 0x1cdb3c: 0xa2400072  sb          $zero, 0x72($s2)
    ctx->pc = 0x1cdb3cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 114), (uint8_t)GPR_U32(ctx, 0));
    // 0x1cdb40: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CDB40u;
    SET_GPR_U32(ctx, 31, 0x1CDB48u);
    ctx->pc = 0x1CDB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDB40u;
    // 0x1cdb44: 0xae420074  sw          $v0, 0x74($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 116), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CDB40u, 0x1CDB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDB48u;
label_1cdb48:
    // 0x1cdb48: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1cdb48u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cdb4c: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CDB4Cu;
    {
        const bool branch_taken_0x1cdb4c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdb4c) {
            ctx->pc = 0x1CDB70u;
            goto label_1cdb70;
        }
    }
    ctx->pc = 0x1CDB54u;
label_1cdb54:
    // 0x1cdb54: 0xc07520c  jal         func_1D4830
    ctx->pc = 0x1CDB54u;
    SET_GPR_U32(ctx, 31, 0x1CDB5Cu);
    ctx->pc = 0x1CDB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDB54u;
    // 0x1cdb58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4830u, 0x1CDB54u, 0x1CDB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDB5Cu;
label_1cdb5c:
    // 0x1cdb5c: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CDB5Cu;
    SET_GPR_U32(ctx, 31, 0x1CDB64u);
    ctx->pc = 0x1CDB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDB5Cu;
    // 0x1cdb60: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CDB5Cu, 0x1CDB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDB64u;
label_1cdb64:
    // 0x1cdb64: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1cdb64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cdb68: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1CDB68u;
    {
        const bool branch_taken_0x1cdb68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cdb68) {
            ctx->pc = 0x1CDB54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cdb54;
        }
    }
    ctx->pc = 0x1CDB70u;
label_1cdb70:
    // 0x1cdb70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1cdb70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdb74: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1cdb74u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cdb78:
    // 0x1cdb78: 0x2432021  addu        $a0, $s2, $v1
    ctx->pc = 0x1cdb78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1cdb7c: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x1cdb7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x1cdb80: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x1cdb80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x1cdb84: 0x28a20004  slti        $v0, $a1, 0x4
    ctx->pc = 0x1cdb84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1cdb88: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x1cdb88u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x1cdb8c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1cdb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1cdb90: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x1cdb90u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x1cdb94: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x1cdb94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x1cdb98: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x1cdb98u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x1cdb9c: 0xac800024  sw          $zero, 0x24($a0)
    ctx->pc = 0x1cdb9cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 0));
    // 0x1cdba0: 0xac800028  sw          $zero, 0x28($a0)
    ctx->pc = 0x1cdba0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 0));
    // 0x1cdba4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1CDBA4u;
    {
        const bool branch_taken_0x1cdba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CDBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDBA4u;
        // 0x1cdba8: 0xac80002c  sw          $zero, 0x2C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdba4) {
            ctx->pc = 0x1CDB78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cdb78;
        }
    }
    ctx->pc = 0x1CDBACu;
    // 0x1cdbac: 0x28a1000c  slti        $at, $a1, 0xC
    ctx->pc = 0x1cdbacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1cdbb0: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CDBB0u;
    {
        const bool branch_taken_0x1cdbb0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CDBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDBB0u;
        // 0x1cdbb4: 0x51880  sll         $v1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdbb0) {
            ctx->pc = 0x1CDBD4u;
            goto label_1cdbd4;
        }
    }
    ctx->pc = 0x1CDBB8u;
label_1cdbb8:
    // 0x1cdbb8: 0x2431021  addu        $v0, $s2, $v1
    ctx->pc = 0x1cdbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1cdbbc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1cdbbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1cdbc0: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x1cdbc0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x1cdbc4: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x1cdbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1cdbc8: 0x28a2000c  slti        $v0, $a1, 0xC
    ctx->pc = 0x1cdbc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1cdbcc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1CDBCCu;
    {
        const bool branch_taken_0x1cdbcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cdbcc) {
            ctx->pc = 0x1CDBB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cdbb8;
        }
    }
    ctx->pc = 0x1CDBD4u;
label_1cdbd4:
    // 0x1cdbd4: 0x0  nop
    ctx->pc = 0x1cdbd4u;
    // NOP
    // 0x1cdbd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1cdbd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdbdc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1cdbdcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cdbe0:
    // 0x1cdbe0: 0x2432021  addu        $a0, $s2, $v1
    ctx->pc = 0x1cdbe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1cdbe4: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x1cdbe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x1cdbe8: 0xac800040  sw          $zero, 0x40($a0)
    ctx->pc = 0x1cdbe8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 0));
    // 0x1cdbec: 0x28a20004  slti        $v0, $a1, 0x4
    ctx->pc = 0x1cdbecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1cdbf0: 0xac800044  sw          $zero, 0x44($a0)
    ctx->pc = 0x1cdbf0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 0));
    // 0x1cdbf4: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1cdbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1cdbf8: 0xac800048  sw          $zero, 0x48($a0)
    ctx->pc = 0x1cdbf8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 0));
    // 0x1cdbfc: 0xac80004c  sw          $zero, 0x4C($a0)
    ctx->pc = 0x1cdbfcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 0));
    // 0x1cdc00: 0xac800050  sw          $zero, 0x50($a0)
    ctx->pc = 0x1cdc00u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 0));
    // 0x1cdc04: 0xac800054  sw          $zero, 0x54($a0)
    ctx->pc = 0x1cdc04u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 0));
    // 0x1cdc08: 0xac800058  sw          $zero, 0x58($a0)
    ctx->pc = 0x1cdc08u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 0));
    // 0x1cdc0c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1CDC0Cu;
    {
        const bool branch_taken_0x1cdc0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CDC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDC0Cu;
        // 0x1cdc10: 0xac80005c  sw          $zero, 0x5C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdc0c) {
            ctx->pc = 0x1CDBE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cdbe0;
        }
    }
    ctx->pc = 0x1CDC14u;
    // 0x1cdc14: 0x28a1000c  slti        $at, $a1, 0xC
    ctx->pc = 0x1cdc14u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1cdc18: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CDC18u;
    {
        const bool branch_taken_0x1cdc18 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CDC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDC18u;
        // 0x1cdc1c: 0x51880  sll         $v1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdc18) {
            ctx->pc = 0x1CDC3Cu;
            goto label_1cdc3c;
        }
    }
    ctx->pc = 0x1CDC20u;
label_1cdc20:
    // 0x1cdc20: 0x2431021  addu        $v0, $s2, $v1
    ctx->pc = 0x1cdc20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1cdc24: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1cdc24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1cdc28: 0xac400040  sw          $zero, 0x40($v0)
    ctx->pc = 0x1cdc28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 0));
    // 0x1cdc2c: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x1cdc2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1cdc30: 0x28a2000c  slti        $v0, $a1, 0xC
    ctx->pc = 0x1cdc30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1cdc34: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1CDC34u;
    {
        const bool branch_taken_0x1cdc34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cdc34) {
            ctx->pc = 0x1CDC20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cdc20;
        }
    }
    ctx->pc = 0x1CDC3Cu;
label_1cdc3c:
    // 0x1cdc3c: 0x0  nop
    ctx->pc = 0x1cdc3cu;
    // NOP
    // 0x1cdc40: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1cdc40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdc44: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1cdc44u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cdc48:
    // 0x1cdc48: 0x2432021  addu        $a0, $s2, $v1
    ctx->pc = 0x1cdc48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1cdc4c: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x1cdc4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x1cdc50: 0xac800480  sw          $zero, 0x480($a0)
    ctx->pc = 0x1cdc50u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1152), GPR_U32(ctx, 0));
    // 0x1cdc54: 0x28a20004  slti        $v0, $a1, 0x4
    ctx->pc = 0x1cdc54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1cdc58: 0xac800484  sw          $zero, 0x484($a0)
    ctx->pc = 0x1cdc58u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1156), GPR_U32(ctx, 0));
    // 0x1cdc5c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1cdc5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1cdc60: 0xac800488  sw          $zero, 0x488($a0)
    ctx->pc = 0x1cdc60u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1160), GPR_U32(ctx, 0));
    // 0x1cdc64: 0xac80048c  sw          $zero, 0x48C($a0)
    ctx->pc = 0x1cdc64u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1164), GPR_U32(ctx, 0));
    // 0x1cdc68: 0xac800490  sw          $zero, 0x490($a0)
    ctx->pc = 0x1cdc68u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1168), GPR_U32(ctx, 0));
    // 0x1cdc6c: 0xac800494  sw          $zero, 0x494($a0)
    ctx->pc = 0x1cdc6cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1172), GPR_U32(ctx, 0));
    // 0x1cdc70: 0xac800498  sw          $zero, 0x498($a0)
    ctx->pc = 0x1cdc70u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1176), GPR_U32(ctx, 0));
    // 0x1cdc74: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1CDC74u;
    {
        const bool branch_taken_0x1cdc74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CDC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDC74u;
        // 0x1cdc78: 0xac80049c  sw          $zero, 0x49C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 1180), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdc74) {
            ctx->pc = 0x1CDC48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cdc48;
        }
    }
    ctx->pc = 0x1CDC7Cu;
    // 0x1cdc7c: 0x28a1000c  slti        $at, $a1, 0xC
    ctx->pc = 0x1cdc7cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1cdc80: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CDC80u;
    {
        const bool branch_taken_0x1cdc80 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CDC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDC80u;
        // 0x1cdc84: 0x51880  sll         $v1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdc80) {
            ctx->pc = 0x1CDCA4u;
            goto label_1cdca4;
        }
    }
    ctx->pc = 0x1CDC88u;
label_1cdc88:
    // 0x1cdc88: 0x2431021  addu        $v0, $s2, $v1
    ctx->pc = 0x1cdc88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1cdc8c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1cdc8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1cdc90: 0xac400480  sw          $zero, 0x480($v0)
    ctx->pc = 0x1cdc90u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1152), GPR_U32(ctx, 0));
    // 0x1cdc94: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x1cdc94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1cdc98: 0x28a2000c  slti        $v0, $a1, 0xC
    ctx->pc = 0x1cdc98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1cdc9c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1CDC9Cu;
    {
        const bool branch_taken_0x1cdc9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cdc9c) {
            ctx->pc = 0x1CDC88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cdc88;
        }
    }
    ctx->pc = 0x1CDCA4u;
label_1cdca4:
    // 0x1cdca4: 0x0  nop
    ctx->pc = 0x1cdca4u;
    // NOP
    // 0x1cdca8: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CDCA8u;
    SET_GPR_U32(ctx, 31, 0x1CDCB0u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CDCA8u, 0x1CDCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDCB0u;
label_1cdcb0:
    // 0x1cdcb0: 0x28410065  slti        $at, $v0, 0x65
    ctx->pc = 0x1cdcb0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x1cdcb4: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CDCB4u;
    {
        const bool branch_taken_0x1cdcb4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdcb4) {
            ctx->pc = 0x1CDCDCu;
            goto label_1cdcdc;
        }
    }
    ctx->pc = 0x1CDCBCu;
label_1cdcbc:
    // 0x1cdcbc: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1CDCBCu;
    SET_GPR_U32(ctx, 31, 0x1CDCC4u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1CDCBCu, 0x1CDCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDCC4u;
label_1cdcc4:
    // 0x1cdcc4: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CDCC4u;
    SET_GPR_U32(ctx, 31, 0x1CDCCCu);
    ctx->pc = 0x1CDCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDCC4u;
    // 0x1cdcc8: 0x3051000f  andi        $s1, $v0, 0xF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CDCC4u, 0x1CDCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDCCCu;
label_1cdccc:
    // 0x1cdccc: 0x222082a  slt         $at, $s1, $v0
    ctx->pc = 0x1cdcccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cdcd0: 0x0  nop
    ctx->pc = 0x1cdcd0u;
    // NOP
    // 0x1cdcd4: 0x1020fff9  beqz        $at, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1CDCD4u;
    {
        const bool branch_taken_0x1cdcd4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdcd4) {
            ctx->pc = 0x1CDCBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cdcbc;
        }
    }
    ctx->pc = 0x1CDCDCu;
label_1cdcdc:
    // 0x1cdcdc: 0x0  nop
    ctx->pc = 0x1cdcdcu;
    // NOP
    // 0x1cdce0: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x1cdce0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1cdce4: 0x522021  addu        $a0, $v0, $s2
    ctx->pc = 0x1cdce4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1cdce8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1cdce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cdcec: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1cdcecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1cdcf0: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x1cdcf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x1cdcf4: 0xac850010  sw          $a1, 0x10($a0)
    ctx->pc = 0x1cdcf4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 5));
    // 0x1cdcf8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1cdcf8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1cdcfc: 0xac830040  sw          $v1, 0x40($a0)
    ctx->pc = 0x1cdcfcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 3));
    // 0x1cdd00: 0xc074f64  jal         func_1D3D90
    ctx->pc = 0x1CDD00u;
    SET_GPR_U32(ctx, 31, 0x1CDD08u);
    ctx->pc = 0x1CDD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDD00u;
    // 0x1cdd04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D90u, 0x1CDD00u, 0x1CDD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDD08u;
label_1cdd08:
    // 0x1cdd08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cdd08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdd0c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1CDD0Cu;
    {
        const bool branch_taken_0x1cdd0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CDD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDD0Cu;
        // 0x1cdd10: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdd0c) {
            ctx->pc = 0x1CDD20u;
            goto label_1cdd20;
        }
    }
    ctx->pc = 0x1CDD14u;
label_1cdd14:
    // 0x1cdd14: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1cdd14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1cdd18: 0xac400078  sw          $zero, 0x78($v0)
    ctx->pc = 0x1cdd18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 120), GPR_U32(ctx, 0));
    // 0x1cdd1c: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x1cdd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_1cdd20:
    // 0x1cdd20: 0x8e420074  lw          $v0, 0x74($s2)
    ctx->pc = 0x1cdd20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 116)));
    // 0x1cdd24: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x1cdd24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cdd28: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1CDD28u;
    {
        const bool branch_taken_0x1cdd28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CDD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDD28u;
        // 0x1cdd2c: 0x2431021  addu        $v0, $s2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdd28) {
            ctx->pc = 0x1CDD14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cdd14;
        }
    }
    ctx->pc = 0x1CDD30u;
    // 0x1cdd30: 0xae510078  sw          $s1, 0x78($s2)
    ctx->pc = 0x1cdd30u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 120), GPR_U32(ctx, 17));
    // 0x1cdd34: 0xc05fcb0  jal         func_17F2C0
    ctx->pc = 0x1CDD34u;
    SET_GPR_U32(ctx, 31, 0x1CDD3Cu);
    ctx->pc = 0x1CDD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDD34u;
    // 0x1cdd38: 0x86440074  lh          $a0, 0x74($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 116)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F2C0u, 0x1CDD34u, 0x1CDD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDD3Cu;
label_1cdd3c:
    // 0x1cdd3c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1cdd3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdd40: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1CDD40u;
    {
        const bool branch_taken_0x1cdd40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CDD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDD40u;
        // 0x1cdd44: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdd40) {
            ctx->pc = 0x1CDD88u;
            goto label_1cdd88;
        }
    }
    ctx->pc = 0x1CDD48u;
label_1cdd48:
    // 0x1cdd48: 0x24530090  addiu       $s3, $v0, 0x90
    ctx->pc = 0x1cdd48u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x1cdd4c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1cdd4cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1cdd50: 0x3c02c220  lui         $v0, 0xC220
    ctx->pc = 0x1cdd50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49696 << 16));
    // 0x1cdd54: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1cdd54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1cdd58: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1cdd58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdd5c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1CDD5Cu;
    SET_GPR_U32(ctx, 31, 0x1CDD64u);
    ctx->pc = 0x1CDD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDD5Cu;
    // 0x1cdd60: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1CDD5Cu, 0x1CDD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDD64u;
label_1cdd64:
    // 0x1cdd64: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1cdd64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1cdd68: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x1cdd68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1cdd6c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1cdd6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1cdd70: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1cdd70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdd74: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1cdd74u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1cdd78: 0xc05fc70  jal         func_17F1C0
    ctx->pc = 0x1CDD78u;
    SET_GPR_U32(ctx, 31, 0x1CDD80u);
    ctx->pc = 0x1CDD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDD78u;
    // 0x1cdd7c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F1C0u, 0x1CDD78u, 0x1CDD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDD80u;
label_1cdd80:
    // 0x1cdd80: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x1cdd80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1cdd84: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1cdd84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1cdd88:
    // 0x1cdd88: 0x8e420074  lw          $v0, 0x74($s2)
    ctx->pc = 0x1cdd88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 116)));
    // 0x1cdd8c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1cdd8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cdd90: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1CDD90u;
    {
        const bool branch_taken_0x1cdd90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CDD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDD90u;
        // 0x1cdd94: 0x2501021  addu        $v0, $s2, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdd90) {
            ctx->pc = 0x1CDD48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cdd48;
        }
    }
    ctx->pc = 0x1CDD98u;
    // 0x1cdd98: 0xae400114  sw          $zero, 0x114($s2)
    ctx->pc = 0x1cdd98u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 276), GPR_U32(ctx, 0));
    // 0x1cdd9c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1cdd9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdda0: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1cdda0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
label_1cdda4:
    // 0x1cdda4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1cdda4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1cdda8: 0xc074f64  jal         func_1D3D90
    ctx->pc = 0x1CDDA8u;
    SET_GPR_U32(ctx, 31, 0x1CDDB0u);
    ctx->pc = 0x1CDDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDDA8u;
    // 0x1cddac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D90u, 0x1CDDA8u, 0x1CDDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDDB0u;
label_1cddb0:
    // 0x1cddb0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1cddb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1cddb4: 0x2a02000c  slti        $v0, $s0, 0xC
    ctx->pc = 0x1cddb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1cddb8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1CDDB8u;
    {
        const bool branch_taken_0x1cddb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CDDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDDB8u;
        // 0x1cddbc: 0x3c024120  lui         $v0, 0x4120 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cddb8) {
            ctx->pc = 0x1CDDA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cdda4;
        }
    }
    ctx->pc = 0x1CDDC0u;
    // 0x1cddc0: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1cddc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1cddc4: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1CDDC4u;
    SET_GPR_U32(ctx, 31, 0x1CDDCCu);
    ctx->pc = 0x1CDDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDDC4u;
    // 0x1cddc8: 0x2484ddf0  addiu       $a0, $a0, -0x2210 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1CDDC4u, 0x1CDDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDDCCu;
label_1cddcc:
    // 0x1cddcc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1cddccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1cddd0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1cddd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1cddd4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1cddd4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1cddd8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1cddd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdddc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1cdddcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cdde0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1cdde0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cdde4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1cdde4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cdde8: 0x3e00008  jr          $ra
    ctx->pc = 0x1CDDE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CDDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDDE8u;
        // 0x1cddec: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CDDE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CDDF0u;
}
