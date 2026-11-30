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

// Function: sub_0018BB40
// Address: 0x18bb40 - 0x18bcf0
void sub_0018BB40_0x18bb40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018BB40_0x18bb40");
#endif

    switch (ctx->pc) {
        case 0x18bb70u: goto label_18bb70;
        case 0x18bc50u: goto label_18bc50;
        case 0x18bc60u: goto label_18bc60;
        case 0x18bc9cu: goto label_18bc9c;
        default: break;
    }

    ctx->pc = 0x18bb40u;

    // 0x18bb40: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x18bb40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x18bb44: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x18bb44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x18bb48: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x18bb48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x18bb4c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x18bb4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x18bb50: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x18bb50u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bb54: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x18bb54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x18bb58: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x18bb58u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bb5c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x18bb5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x18bb60: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x18bb60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x18bb64: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x18bb64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bb68: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x18BB68u;
    {
        const bool branch_taken_0x18bb68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18BB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BB68u;
        // 0x18bb6c: 0x26700010  addiu       $s0, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18bb68) {
            ctx->pc = 0x18BCB0u;
            goto label_18bcb0;
        }
    }
    ctx->pc = 0x18BB70u;
label_18bb70:
    // 0x18bb70: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x18BB70u;
    {
        const bool branch_taken_0x18bb70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x18bb70) {
            ctx->pc = 0x18BB84u;
            goto label_18bb84;
        }
    }
    ctx->pc = 0x18BB78u;
    // 0x18bb78: 0x96020022  lhu         $v0, 0x22($s0)
    ctx->pc = 0x18bb78u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x18bb7c: 0x18400048  blez        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x18BB7Cu;
    {
        const bool branch_taken_0x18bb7c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x18bb7c) {
            ctx->pc = 0x18BCA0u;
            goto label_18bca0;
        }
    }
    ctx->pc = 0x18BB84u;
label_18bb84:
    // 0x18bb84: 0x0  nop
    ctx->pc = 0x18bb84u;
    // NOP
    // 0x18bb88: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x18bb88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x18bb8c: 0xc6610130  lwc1        $f1, 0x130($s3)
    ctx->pc = 0x18bb8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18bb90: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x18bb90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18bb94: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x18bb94u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x18bb98: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x18bb98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x18bb9c: 0xc6610134  lwc1        $f1, 0x134($s3)
    ctx->pc = 0x18bb9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 308)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18bba0: 0xc6000014  lwc1        $f0, 0x14($s0)
    ctx->pc = 0x18bba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18bba4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x18bba4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x18bba8: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x18bba8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x18bbac: 0xc6610138  lwc1        $f1, 0x138($s3)
    ctx->pc = 0x18bbacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18bbb0: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x18bbb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18bbb4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x18bbb4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x18bbb8: 0xafa2007c  sw          $v0, 0x7C($sp)
    ctx->pc = 0x18bbb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 2));
    // 0x18bbbc: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x18BBBCu;
    {
        const bool branch_taken_0x18bbbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18BBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BBBCu;
        // 0x18bbc0: 0xe7a00078  swc1        $f0, 0x78($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18bbbc) {
            ctx->pc = 0x18BBCCu;
            goto label_18bbcc;
        }
    }
    ctx->pc = 0x18BBC4u;
    // 0x18bbc4: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x18BBC4u;
    {
        const bool branch_taken_0x18bbc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18BBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BBC4u;
        // 0x18bbc8: 0x86120020  lh          $s2, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18bbc4) {
            ctx->pc = 0x18BC58u;
            goto label_18bc58;
        }
    }
    ctx->pc = 0x18BBCCu;
label_18bbcc:
    // 0x18bbcc: 0x0  nop
    ctx->pc = 0x18bbccu;
    // NOP
    // 0x18bbd0: 0x86050020  lh          $a1, 0x20($s0)
    ctx->pc = 0x18bbd0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x18bbd4: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x18bbd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x18bbd8: 0x3c025555  lui         $v0, 0x5555
    ctx->pc = 0x18bbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21845 << 16));
    // 0x18bbdc: 0x34445556  ori         $a0, $v0, 0x5556
    ctx->pc = 0x18bbdcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21846);
    // 0x18bbe0: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x18bbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x18bbe4: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x18bbe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x18bbe8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18bbe8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18bbec: 0xa3001a  div         $zero, $a1, $v1
    ctx->pc = 0x18bbecu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18bbf0: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x18bbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x18bbf4: 0xa6020020  sh          $v0, 0x20($s0)
    ctx->pc = 0x18bbf4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x18bbf8: 0xc6010014  lwc1        $f1, 0x14($s0)
    ctx->pc = 0x18bbf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18bbfc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x18bbfcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x18bc00: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x18bc00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x18bc04: 0x96020022  lhu         $v0, 0x22($s0)
    ctx->pc = 0x18bc04u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x18bc08: 0x86030020  lh          $v1, 0x20($s0)
    ctx->pc = 0x18bc08u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x18bc0c: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x18bc0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x18bc10: 0x1810  mfhi        $v1
    ctx->pc = 0x18bc10u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x18bc14: 0x830018  mult        $zero, $a0, $v1
    ctx->pc = 0x18bc14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x18bc18: 0x327c2  srl         $a0, $v1, 31
    ctx->pc = 0x18bc18u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x18bc1c: 0x0  nop
    ctx->pc = 0x18bc1cu;
    // NOP
    // 0x18bc20: 0x1810  mfhi        $v1
    ctx->pc = 0x18bc20u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x18bc24: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x18bc24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x18bc28: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x18bc28u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x18bc2c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x18BC2Cu;
    {
        const bool branch_taken_0x18bc2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18BC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BC2Cu;
        // 0x18bc30: 0x12943f  dsra32      $s2, $s2, 16 (Delay Slot)
        SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18bc2c) {
            ctx->pc = 0x18BC58u;
            goto label_18bc58;
        }
    }
    ctx->pc = 0x18BC34u;
    // 0x18bc34: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x18bc34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x18bc38: 0x28410009  slti        $at, $v0, 0x9
    ctx->pc = 0x18bc38u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x18bc3c: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x18BC3Cu;
    {
        const bool branch_taken_0x18bc3c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x18bc3c) {
            ctx->pc = 0x18BC50u;
            goto label_18bc50;
        }
    }
    ctx->pc = 0x18BC44u;
    // 0x18bc44: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x18bc44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x18bc48: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x18BC48u;
    {
        const bool branch_taken_0x18bc48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18BC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BC48u;
        // 0x18bc4c: 0xa2020003  sb          $v0, 0x3($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18bc48) {
            ctx->pc = 0x18BC58u;
            goto label_18bc58;
        }
    }
    ctx->pc = 0x18BC50u;
label_18bc50:
    // 0x18bc50: 0xa2000003  sb          $zero, 0x3($s0)
    ctx->pc = 0x18bc50u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x18bc54: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x18bc54u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
label_18bc58:
    // 0x18bc58: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x18BC58u;
    SET_GPR_U32(ctx, 31, 0x18BC60u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x18BC58u, 0x18BC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BC60u;
label_18bc60:
    // 0x18bc60: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x18bc60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x18bc64: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x18bc64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x18bc68: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x18bc68u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x18bc6c: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x18bc6cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18bc70: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x18bc70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x18bc74: 0xffaa0008  sd          $t2, 0x8($sp)
    ctx->pc = 0x18bc74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 10));
    // 0x18bc78: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x18bc78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x18bc7c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x18bc7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bc80: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x18bc80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x18bc84: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x18bc84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bc88: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x18bc88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x18bc8c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x18bc8cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bc90: 0x26090004  addiu       $t1, $s0, 0x4
    ctx->pc = 0x18bc90u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x18bc94: 0xc056a24  jal         func_15A890
    ctx->pc = 0x18BC94u;
    SET_GPR_U32(ctx, 31, 0x18BC9Cu);
    ctx->pc = 0x18BC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BC94u;
    // 0x18bc98: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x18BC94u, 0x18BC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BC9Cu;
label_18bc9c:
    // 0x18bc9c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x18bc9cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18bca0:
    // 0x18bca0: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x18bca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x18bca4: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x18bca4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18bca8: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x18bca8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x18bcac: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x18bcacu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_18bcb0:
    // 0x18bcb0: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x18bcb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x18bcb4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x18bcb4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x18bcb8: 0x28620006  slti        $v0, $v1, 0x6
    ctx->pc = 0x18bcb8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x18bcbc: 0x1440ffac  bnez        $v0, . + 4 + (-0x54 << 2)
    ctx->pc = 0x18BCBCu;
    {
        const bool branch_taken_0x18bcbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18BCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BCBCu;
        // 0x18bcc0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18bcbc) {
            ctx->pc = 0x18BB70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18bb70;
        }
    }
    ctx->pc = 0x18BCC4u;
    // 0x18bcc4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x18bcc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18bcc8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x18bcc8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18bccc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x18bcccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18bcd0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x18bcd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18bcd4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x18bcd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18bcd8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x18bcd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18bcdc: 0x3e00008  jr          $ra
    ctx->pc = 0x18BCDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18BCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BCDCu;
        // 0x18bce0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18BCDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18BCE4u;
    // 0x18bce4: 0x0  nop
    ctx->pc = 0x18bce4u;
    // NOP
    // 0x18bce8: 0x0  nop
    ctx->pc = 0x18bce8u;
    // NOP
    // 0x18bcec: 0x0  nop
    ctx->pc = 0x18bcecu;
    // NOP
    ctx->pc = 0x18bcf0u;
}
