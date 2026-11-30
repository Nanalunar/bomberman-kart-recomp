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

// Function: sub_001ECCA0
// Address: 0x1ecca0 - 0x1ed390
void sub_001ECCA0_0x1ecca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ECCA0_0x1ecca0");
#endif

    switch (ctx->pc) {
        case 0x1ecd1cu: goto label_1ecd1c;
        case 0x1ecd24u: goto label_1ecd24;
        case 0x1ecd60u: goto label_1ecd60;
        case 0x1ecd68u: goto label_1ecd68;
        case 0x1ecd88u: goto label_1ecd88;
        case 0x1ecd90u: goto label_1ecd90;
        case 0x1ecdacu: goto label_1ecdac;
        case 0x1ecdccu: goto label_1ecdcc;
        case 0x1ecdd4u: goto label_1ecdd4;
        case 0x1ecdf8u: goto label_1ecdf8;
        case 0x1ece0cu: goto label_1ece0c;
        case 0x1ece4cu: goto label_1ece4c;
        case 0x1eceacu: goto label_1eceac;
        case 0x1ecec4u: goto label_1ecec4;
        case 0x1eced0u: goto label_1eced0;
        case 0x1ecedcu: goto label_1ecedc;
        case 0x1ecef8u: goto label_1ecef8;
        case 0x1ecf14u: goto label_1ecf14;
        case 0x1ecf48u: goto label_1ecf48;
        case 0x1ecf60u: goto label_1ecf60;
        case 0x1ecf70u: goto label_1ecf70;
        case 0x1ecfa8u: goto label_1ecfa8;
        case 0x1ecfc0u: goto label_1ecfc0;
        case 0x1ed00cu: goto label_1ed00c;
        case 0x1ed024u: goto label_1ed024;
        case 0x1ed054u: goto label_1ed054;
        case 0x1ed110u: goto label_1ed110;
        case 0x1ed120u: goto label_1ed120;
        case 0x1ed138u: goto label_1ed138;
        case 0x1ed148u: goto label_1ed148;
        case 0x1ed160u: goto label_1ed160;
        case 0x1ed17cu: goto label_1ed17c;
        case 0x1ed18cu: goto label_1ed18c;
        case 0x1ed1a4u: goto label_1ed1a4;
        case 0x1ed1c0u: goto label_1ed1c0;
        case 0x1ed1d8u: goto label_1ed1d8;
        case 0x1ed1e8u: goto label_1ed1e8;
        case 0x1ed20cu: goto label_1ed20c;
        case 0x1ed220u: goto label_1ed220;
        case 0x1ed238u: goto label_1ed238;
        case 0x1ed240u: goto label_1ed240;
        case 0x1ed254u: goto label_1ed254;
        case 0x1ed25cu: goto label_1ed25c;
        case 0x1ed280u: goto label_1ed280;
        case 0x1ed294u: goto label_1ed294;
        case 0x1ed2d0u: goto label_1ed2d0;
        case 0x1ed2f4u: goto label_1ed2f4;
        case 0x1ed308u: goto label_1ed308;
        case 0x1ed310u: goto label_1ed310;
        case 0x1ed324u: goto label_1ed324;
        case 0x1ed354u: goto label_1ed354;
        default: break;
    }

    ctx->pc = 0x1ecca0u;

    // 0x1ecca0: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x1ecca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x1ecca4: 0x3c022aaa  lui         $v0, 0x2AAA
    ctx->pc = 0x1ecca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10922 << 16));
    // 0x1ecca8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1ecca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1eccac: 0x3442aaab  ori         $v0, $v0, 0xAAAB
    ctx->pc = 0x1eccacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x1eccb0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1eccb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1eccb4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1eccb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1eccb8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1eccb8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eccbc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1eccbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1eccc0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1eccc0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eccc4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1eccc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1eccc8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1eccc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1ecccc: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1eccccu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1eccd0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1eccd0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1eccd4: 0x8ca3012c  lw          $v1, 0x12C($a1)
    ctx->pc = 0x1eccd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 300)));
    // 0x1eccd8: 0x8cb002ec  lw          $s0, 0x2EC($a1)
    ctx->pc = 0x1eccd8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1eccdc: 0x8cb102f0  lw          $s1, 0x2F0($a1)
    ctx->pc = 0x1eccdcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 752)));
    // 0x1ecce0: 0x8cb202f4  lw          $s2, 0x2F4($a1)
    ctx->pc = 0x1ecce0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 756)));
    // 0x1ecce4: 0x31b03  sra         $v1, $v1, 12
    ctx->pc = 0x1ecce4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 12));
    // 0x1ecce8: 0x24630003  addiu       $v1, $v1, 0x3
    ctx->pc = 0x1ecce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x1eccec: 0x31ac0  sll         $v1, $v1, 11
    ctx->pc = 0x1eccecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 11));
    // 0x1eccf0: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x1eccf0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1eccf4: 0x0  nop
    ctx->pc = 0x1eccf4u;
    // NOP
    // 0x1eccf8: 0x0  nop
    ctx->pc = 0x1eccf8u;
    // NOP
    // 0x1eccfc: 0x1010  mfhi        $v0
    ctx->pc = 0x1eccfcu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1ecd00: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x1ecd00u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x1ecd04: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x1ecd04u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x1ecd08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ecd08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ecd0c: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1ecd0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1ecd10: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x1ecd10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1ecd14: 0xc045b16  jal         func_116C58
    ctx->pc = 0x1ECD14u;
    SET_GPR_U32(ctx, 31, 0x1ECD1Cu);
    ctx->pc = 0x1ECD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECD14u;
    // 0x1ecd18: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116C58u, 0x1ECD14u, 0x1ECD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECD1Cu;
label_1ecd1c:
    // 0x1ecd1c: 0xc07e470  jal         func_1F91C0
    ctx->pc = 0x1ECD1Cu;
    SET_GPR_U32(ctx, 31, 0x1ECD24u);
    ctx->pc = 0x1ECD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECD1Cu;
    // 0x1ecd20: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F91C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F91C0u, 0x1ECD1Cu, 0x1ECD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECD24u;
label_1ecd24:
    // 0x1ecd24: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1ecd24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ecd28: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1ecd28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecd2c: 0xc66002b8  lwc1        $f0, 0x2B8($s3)
    ctx->pc = 0x1ecd2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 696)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ecd30: 0x24050078  addiu       $a1, $zero, 0x78
    ctx->pc = 0x1ecd30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x1ecd34: 0x46801560  cvt.s.w     $f21, $f2
    ctx->pc = 0x1ecd34u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    // 0x1ecd38: 0x3c023980  lui         $v0, 0x3980
    ctx->pc = 0x1ecd38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14720 << 16));
    // 0x1ecd3c: 0x26660290  addiu       $a2, $s3, 0x290
    ctx->pc = 0x1ecd3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 656));
    // 0x1ecd40: 0x24070030  addiu       $a3, $zero, 0x30
    ctx->pc = 0x1ecd40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1ecd44: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1ecd44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecd48: 0x2409007f  addiu       $t1, $zero, 0x7F
    ctx->pc = 0x1ecd48u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1ecd4c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ecd4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ecd50: 0x0  nop
    ctx->pc = 0x1ecd50u;
    // NOP
    // 0x1ecd54: 0x4601ad42  mul.s       $f21, $f21, $f1
    ctx->pc = 0x1ecd54u;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x1ecd58: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1ECD58u;
    SET_GPR_U32(ctx, 31, 0x1ECD60u);
    ctx->pc = 0x1ECD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECD58u;
    // 0x1ecd5c: 0x4600ad42  mul.s       $f21, $f21, $f0 (Delay Slot)
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1ECD58u, 0x1ECD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECD60u;
label_1ecd60:
    // 0x1ecd60: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1ECD60u;
    SET_GPR_U32(ctx, 31, 0x1ECD68u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1ECD60u, 0x1ECD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECD68u;
label_1ecd68:
    // 0x1ecd68: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x1ecd68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x1ecd6c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1ecd6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecd70: 0x2447002f  addiu       $a3, $v0, 0x2F
    ctx->pc = 0x1ecd70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 47));
    // 0x1ecd74: 0x24050077  addiu       $a1, $zero, 0x77
    ctx->pc = 0x1ecd74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
    // 0x1ecd78: 0x26660290  addiu       $a2, $s3, 0x290
    ctx->pc = 0x1ecd78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 656));
    // 0x1ecd7c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1ecd7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ecd80: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1ECD80u;
    SET_GPR_U32(ctx, 31, 0x1ECD88u);
    ctx->pc = 0x1ECD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECD80u;
    // 0x1ecd84: 0x2409007f  addiu       $t1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1ECD80u, 0x1ECD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECD88u;
label_1ecd88:
    // 0x1ecd88: 0xc049240  jal         func_124900
    ctx->pc = 0x1ECD88u;
    SET_GPR_U32(ctx, 31, 0x1ECD90u);
    ctx->pc = 0x1ECD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECD88u;
    // 0x1ecd8c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1ECD88u, 0x1ECD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECD90u;
label_1ecd90:
    // 0x1ecd90: 0xae6202e0  sw          $v0, 0x2E0($s3)
    ctx->pc = 0x1ecd90u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 736), GPR_U32(ctx, 2));
    // 0x1ecd94: 0x26640124  addiu       $a0, $s3, 0x124
    ctx->pc = 0x1ecd94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 292));
    // 0x1ecd98: 0x8e6202e0  lw          $v0, 0x2E0($s3)
    ctx->pc = 0x1ecd98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 736)));
    // 0x1ecd9c: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x1ecd9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1ecda0: 0x8c540000  lw          $s4, 0x0($v0)
    ctx->pc = 0x1ecda0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ecda4: 0xc0518c4  jal         func_146310
    ctx->pc = 0x1ECDA4u;
    SET_GPR_U32(ctx, 31, 0x1ECDACu);
    ctx->pc = 0x1ECDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECDA4u;
    // 0x1ecda8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146310u, 0x1ECDA4u, 0x1ECDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECDACu;
label_1ecdac:
    // 0x1ecdac: 0x8e62028c  lw          $v0, 0x28C($s3)
    ctx->pc = 0x1ecdacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 652)));
    // 0x1ecdb0: 0x2446ffff  addiu       $a2, $v0, -0x1
    ctx->pc = 0x1ecdb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1ecdb4: 0x4c10002  bgez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x1ECDB4u;
    {
        const bool branch_taken_0x1ecdb4 = (GPR_S64(ctx, 6) >= 0);
        if (branch_taken_0x1ecdb4) {
            ctx->pc = 0x1ECDC0u;
            goto label_1ecdc0;
        }
    }
    ctx->pc = 0x1ECDBCu;
    // 0x1ecdbc: 0x2686ffff  addiu       $a2, $s4, -0x1
    ctx->pc = 0x1ecdbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
label_1ecdc0:
    // 0x1ecdc0: 0x8e6502e0  lw          $a1, 0x2E0($s3)
    ctx->pc = 0x1ecdc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 736)));
    // 0x1ecdc4: 0xc04a608  jal         func_129820
    ctx->pc = 0x1ECDC4u;
    SET_GPR_U32(ctx, 31, 0x1ECDCCu);
    ctx->pc = 0x1ECDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECDC4u;
    // 0x1ecdc8: 0x27a400c0  addiu       $a0, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1ECDC4u, 0x1ECDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECDCCu;
label_1ecdcc:
    // 0x1ecdcc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1ECDCCu;
    {
        const bool branch_taken_0x1ecdcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ecdcc) {
            ctx->pc = 0x1ECE28u;
            goto label_1ece28;
        }
    }
    ctx->pc = 0x1ECDD4u;
label_1ecdd4:
    // 0x1ecdd4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1ecdd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1ecdd8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1ecdd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1ecddc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ecddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ecde0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1ecde0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1ecde4: 0x8e6402e0  lw          $a0, 0x2E0($s3)
    ctx->pc = 0x1ecde4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 736)));
    // 0x1ecde8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ecde8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ecdec: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1ecdecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ecdf0: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1ECDF0u;
    SET_GPR_U32(ctx, 31, 0x1ECDF8u);
    ctx->pc = 0x1ECDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECDF0u;
    // 0x1ecdf4: 0x24460010  addiu       $a2, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1ECDF0u, 0x1ECDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECDF8u;
label_1ecdf8:
    // 0x1ecdf8: 0x8e6402e0  lw          $a0, 0x2E0($s3)
    ctx->pc = 0x1ecdf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 736)));
    // 0x1ecdfc: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1ecdfcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1ece00: 0x8e65028c  lw          $a1, 0x28C($s3)
    ctx->pc = 0x1ece00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 652)));
    // 0x1ece04: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1ECE04u;
    SET_GPR_U32(ctx, 31, 0x1ECE0Cu);
    ctx->pc = 0x1ECE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECE04u;
    // 0x1ece08: 0x26660290  addiu       $a2, $s3, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1ECE04u, 0x1ECE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECE0Cu;
label_1ece0c:
    // 0x1ece0c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x1ece0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ece10: 0x0  nop
    ctx->pc = 0x1ece10u;
    // NOP
    // 0x1ece14: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x1ECE14u;
    {
        const bool branch_taken_0x1ece14 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ece14) {
            ctx->pc = 0x1ECE34u;
            goto label_1ece34;
        }
    }
    ctx->pc = 0x1ECE1Cu;
    // 0x1ece1c: 0x866202e6  lh          $v0, 0x2E6($s3)
    ctx->pc = 0x1ece1cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 742)));
    // 0x1ece20: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1ece20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1ece24: 0xa66202e6  sh          $v0, 0x2E6($s3)
    ctx->pc = 0x1ece24u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 742), (uint16_t)GPR_U32(ctx, 2));
label_1ece28:
    // 0x1ece28: 0x866402e6  lh          $a0, 0x2E6($s3)
    ctx->pc = 0x1ece28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 742)));
    // 0x1ece2c: 0x1480ffe9  bnez        $a0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1ECE2Cu;
    {
        const bool branch_taken_0x1ece2c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ece2c) {
            ctx->pc = 0x1ECDD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ecdd4;
        }
    }
    ctx->pc = 0x1ECE34u;
label_1ece34:
    // 0x1ece34: 0x0  nop
    ctx->pc = 0x1ece34u;
    // NOP
    // 0x1ece38: 0x866202e6  lh          $v0, 0x2E6($s3)
    ctx->pc = 0x1ece38u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 742)));
    // 0x1ece3c: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1ECE3Cu;
    {
        const bool branch_taken_0x1ece3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ECE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECE3Cu;
        // 0x1ece40: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ece3c) {
            ctx->pc = 0x1ECE84u;
            goto label_1ece84;
        }
    }
    ctx->pc = 0x1ECE44u;
    // 0x1ece44: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1ECE44u;
    {
        const bool branch_taken_0x1ece44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ece44) {
            ctx->pc = 0x1ECE58u;
            goto label_1ece58;
        }
    }
    ctx->pc = 0x1ECE4Cu;
label_1ece4c:
    // 0x1ece4c: 0x866302e6  lh          $v1, 0x2E6($s3)
    ctx->pc = 0x1ece4cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 742)));
    // 0x1ece50: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ece50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ece54: 0xa66302e6  sh          $v1, 0x2E6($s3)
    ctx->pc = 0x1ece54u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 742), (uint16_t)GPR_U32(ctx, 3));
label_1ece58:
    // 0x1ece58: 0x866502e6  lh          $a1, 0x2E6($s3)
    ctx->pc = 0x1ece58u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 742)));
    // 0x1ece5c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1ece5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1ece60: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x1ece60u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1ece64: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1ece64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1ece68: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x1ece68u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1ece6c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ece6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ece70: 0x8c630020  lw          $v1, 0x20($v1)
    ctx->pc = 0x1ece70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x1ece74: 0x1462fff5  bne         $v1, $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1ECE74u;
    {
        const bool branch_taken_0x1ece74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ece74) {
            ctx->pc = 0x1ECE4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ece4c;
        }
    }
    ctx->pc = 0x1ECE7Cu;
    // 0x1ece7c: 0x24a2ffff  addiu       $v0, $a1, -0x1
    ctx->pc = 0x1ece7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1ece80: 0xa66202e6  sh          $v0, 0x2E6($s3)
    ctx->pc = 0x1ece80u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 742), (uint16_t)GPR_U32(ctx, 2));
label_1ece84:
    // 0x1ece84: 0x866502e6  lh          $a1, 0x2E6($s3)
    ctx->pc = 0x1ece84u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 742)));
    // 0x1ece88: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x1ece88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1ece8c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1ece8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1ece90: 0x26660290  addiu       $a2, $s3, 0x290
    ctx->pc = 0x1ece90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 656));
    // 0x1ece94: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x1ece94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1ece98: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1ece98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1ece9c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1ece9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1ecea0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ecea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ecea4: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1ECEA4u;
    SET_GPR_U32(ctx, 31, 0x1ECEACu);
    ctx->pc = 0x1ECEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECEA4u;
    // 0x1ecea8: 0x24450010  addiu       $a1, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1ECEA4u, 0x1ECEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECEACu;
label_1eceac:
    // 0x1eceac: 0x7a220020  lq          $v0, 0x20($s1)
    ctx->pc = 0x1eceacu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x1eceb0: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x1eceb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1eceb4: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x1eceb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1eceb8: 0x27a600e0  addiu       $a2, $sp, 0xE0
    ctx->pc = 0x1eceb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1ecebc: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x1ECEBCu;
    SET_GPR_U32(ctx, 31, 0x1ECEC4u);
    ctx->pc = 0x1ECEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECEBCu;
    // 0x1ecec0: 0x7ca20000  sq          $v0, 0x0($a1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x1ECEBCu, 0x1ECEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECEC4u;
label_1ecec4:
    // 0x1ecec4: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1ecec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1ecec8: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x1ECEC8u;
    SET_GPR_U32(ctx, 31, 0x1ECED0u);
    ctx->pc = 0x1ECECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECEC8u;
    // 0x1ececc: 0x27a500e0  addiu       $a1, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x1ECEC8u, 0x1ECED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECED0u;
label_1eced0:
    // 0x1eced0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1eced0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1eced4: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1ECED4u;
    SET_GPR_U32(ctx, 31, 0x1ECEDCu);
    ctx->pc = 0x1ECED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECED4u;
    // 0x1eced8: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1ECED4u, 0x1ECEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECEDCu;
label_1ecedc:
    // 0x1ecedc: 0x0  nop
    ctx->pc = 0x1ecedcu;
    // NOP
    // 0x1ecee0: 0x0  nop
    ctx->pc = 0x1ecee0u;
    // NOP
    // 0x1ecee4: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x1ecee4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x1ecee8: 0x0  nop
    ctx->pc = 0x1ecee8u;
    // NOP
    // 0x1eceec: 0x0  nop
    ctx->pc = 0x1eceecu;
    // NOP
    // 0x1ecef0: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1ECEF0u;
    SET_GPR_U32(ctx, 31, 0x1ECEF8u);
    ctx->pc = 0x1ECEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECEF0u;
    // 0x1ecef4: 0x27a400e0  addiu       $a0, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1ECEF0u, 0x1ECEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECEF8u;
label_1ecef8:
    // 0x1ecef8: 0x0  nop
    ctx->pc = 0x1ecef8u;
    // NOP
    // 0x1ecefc: 0x0  nop
    ctx->pc = 0x1ecefcu;
    // NOP
    // 0x1ecf00: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x1ecf00u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x1ecf04: 0x0  nop
    ctx->pc = 0x1ecf04u;
    // NOP
    // 0x1ecf08: 0x0  nop
    ctx->pc = 0x1ecf08u;
    // NOP
    // 0x1ecf0c: 0xc045ab2  jal         func_116AC8
    ctx->pc = 0x1ECF0Cu;
    SET_GPR_U32(ctx, 31, 0x1ECF14u);
    ctx->pc = 0x1ECF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECF0Cu;
    // 0x1ecf10: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116AC8u, 0x1ECF0Cu, 0x1ECF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECF14u;
label_1ecf14:
    // 0x1ecf14: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ecf14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ecf18: 0x3c024580  lui         $v0, 0x4580
    ctx->pc = 0x1ecf18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17792 << 16));
    // 0x1ecf1c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ecf1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ecf20: 0x0  nop
    ctx->pc = 0x1ecf20u;
    // NOP
    // 0x1ecf24: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ecf24u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ecf28: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x1ecf28u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1ecf2c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1ecf2cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ecf30: 0x0  nop
    ctx->pc = 0x1ecf30u;
    // NOP
    // 0x1ecf34: 0x45010022  bc1t        . + 4 + (0x22 << 2)
    ctx->pc = 0x1ECF34u;
    {
        const bool branch_taken_0x1ecf34 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1ECF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECF34u;
        // 0x1ecf38: 0x27a400f4  addiu       $a0, $sp, 0xF4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecf34) {
            ctx->pc = 0x1ECFC0u;
            goto label_1ecfc0;
        }
    }
    ctx->pc = 0x1ECF3Cu;
    // 0x1ecf3c: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x1ecf3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1ecf40: 0xc046102  jal         func_118408
    ctx->pc = 0x1ECF40u;
    SET_GPR_U32(ctx, 31, 0x1ECF48u);
    ctx->pc = 0x1ECF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECF40u;
    // 0x1ecf44: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x1ECF40u, 0x1ECF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECF48u;
label_1ecf48:
    // 0x1ecf48: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1ecf48u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ecf4c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ecf4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ecf50: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1ecf50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ecf54: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x1ecf54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1ecf58: 0xc046384  jal         func_118E10
    ctx->pc = 0x1ECF58u;
    SET_GPR_U32(ctx, 31, 0x1ECF60u);
    ctx->pc = 0x1ECF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECF58u;
    // 0x1ecf5c: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1ECF58u, 0x1ECF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECF60u;
label_1ecf60:
    // 0x1ecf60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ecf60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecf64: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x1ecf64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1ecf68: 0xc045f1c  jal         func_117C70
    ctx->pc = 0x1ECF68u;
    SET_GPR_U32(ctx, 31, 0x1ECF70u);
    ctx->pc = 0x1ECF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECF68u;
    // 0x1ecf6c: 0x27a600f0  addiu       $a2, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C70u, 0x1ECF68u, 0x1ECF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECF70u;
label_1ecf70:
    // 0x1ecf70: 0xc66102b4  lwc1        $f1, 0x2B4($s3)
    ctx->pc = 0x1ecf70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 692)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ecf74: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ecf74u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ecf78: 0x0  nop
    ctx->pc = 0x1ecf78u;
    // NOP
    // 0x1ecf7c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1ecf7cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ecf80: 0x0  nop
    ctx->pc = 0x1ecf80u;
    // NOP
    // 0x1ecf84: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x1ECF84u;
    {
        const bool branch_taken_0x1ecf84 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1ECF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECF84u;
        // 0x1ecf88: 0x3c023e23  lui         $v0, 0x3E23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15907 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecf84) {
            ctx->pc = 0x1ECFA8u;
            goto label_1ecfa8;
        }
    }
    ctx->pc = 0x1ECF8Cu;
    // 0x1ecf8c: 0x3c023e23  lui         $v0, 0x3E23
    ctx->pc = 0x1ecf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15907 << 16));
    // 0x1ecf90: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1ecf90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1ecf94: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ecf94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ecf98: 0x0  nop
    ctx->pc = 0x1ecf98u;
    // NOP
    // 0x1ecf9c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1ecf9cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ecfa0: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x1ECFA0u;
    {
        const bool branch_taken_0x1ecfa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECFA0u;
        // 0x1ecfa4: 0xe66002b4  swc1        $f0, 0x2B4($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 692), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecfa0) {
            ctx->pc = 0x1ED120u;
            goto label_1ed120;
        }
    }
    ctx->pc = 0x1ECFA8u;
label_1ecfa8:
    // 0x1ecfa8: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1ecfa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1ecfac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ecfacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ecfb0: 0x0  nop
    ctx->pc = 0x1ecfb0u;
    // NOP
    // 0x1ecfb4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1ecfb4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1ecfb8: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x1ECFB8u;
    {
        const bool branch_taken_0x1ecfb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECFB8u;
        // 0x1ecfbc: 0xe66002b4  swc1        $f0, 0x2B4($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 692), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecfb8) {
            ctx->pc = 0x1ED120u;
            goto label_1ed120;
        }
    }
    ctx->pc = 0x1ECFC0u;
label_1ecfc0:
    // 0x1ecfc0: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x1ecfc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ecfc4: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1ecfc4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ecfc8: 0x0  nop
    ctx->pc = 0x1ecfc8u;
    // NOP
    // 0x1ecfcc: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x1ecfccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ecfd0: 0x0  nop
    ctx->pc = 0x1ecfd0u;
    // NOP
    // 0x1ecfd4: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x1ECFD4u;
    {
        const bool branch_taken_0x1ecfd4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ecfd4) {
            ctx->pc = 0x1ED024u;
            goto label_1ed024;
        }
    }
    ctx->pc = 0x1ECFDCu;
    // 0x1ecfdc: 0xc66102b4  lwc1        $f1, 0x2B4($s3)
    ctx->pc = 0x1ecfdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 692)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ecfe0: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x1ecfe0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ecfe4: 0x0  nop
    ctx->pc = 0x1ecfe4u;
    // NOP
    // 0x1ecfe8: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x1ECFE8u;
    {
        const bool branch_taken_0x1ecfe8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1ECFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECFE8u;
        // 0x1ecfec: 0x3c023e23  lui         $v0, 0x3E23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15907 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecfe8) {
            ctx->pc = 0x1ED00Cu;
            goto label_1ed00c;
        }
    }
    ctx->pc = 0x1ECFF0u;
    // 0x1ecff0: 0x3c023d23  lui         $v0, 0x3D23
    ctx->pc = 0x1ecff0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15651 << 16));
    // 0x1ecff4: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1ecff4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1ecff8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ecff8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ecffc: 0x0  nop
    ctx->pc = 0x1ecffcu;
    // NOP
    // 0x1ed000: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1ed000u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1ed004: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1ED004u;
    {
        const bool branch_taken_0x1ed004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED004u;
        // 0x1ed008: 0xe66002b4  swc1        $f0, 0x2B4($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 692), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed004) {
            ctx->pc = 0x1ED068u;
            goto label_1ed068;
        }
    }
    ctx->pc = 0x1ED00Cu;
label_1ed00c:
    // 0x1ed00c: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1ed00cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1ed010: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ed010u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ed014: 0x0  nop
    ctx->pc = 0x1ed014u;
    // NOP
    // 0x1ed018: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1ed018u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1ed01c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1ED01Cu;
    {
        const bool branch_taken_0x1ed01c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED01Cu;
        // 0x1ed020: 0xe66002b4  swc1        $f0, 0x2B4($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 692), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed01c) {
            ctx->pc = 0x1ED068u;
            goto label_1ed068;
        }
    }
    ctx->pc = 0x1ED024u;
label_1ed024:
    // 0x1ed024: 0xc66102b4  lwc1        $f1, 0x2B4($s3)
    ctx->pc = 0x1ed024u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 692)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ed028: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x1ed028u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ed02c: 0x0  nop
    ctx->pc = 0x1ed02cu;
    // NOP
    // 0x1ed030: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x1ED030u;
    {
        const bool branch_taken_0x1ed030 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1ED034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED030u;
        // 0x1ed034: 0x3c023e23  lui         $v0, 0x3E23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15907 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed030) {
            ctx->pc = 0x1ED054u;
            goto label_1ed054;
        }
    }
    ctx->pc = 0x1ED038u;
    // 0x1ed038: 0x3c023d23  lui         $v0, 0x3D23
    ctx->pc = 0x1ed038u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15651 << 16));
    // 0x1ed03c: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1ed03cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1ed040: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ed040u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ed044: 0x0  nop
    ctx->pc = 0x1ed044u;
    // NOP
    // 0x1ed048: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1ed048u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ed04c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1ED04Cu;
    {
        const bool branch_taken_0x1ed04c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED04Cu;
        // 0x1ed050: 0xe66002b4  swc1        $f0, 0x2B4($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 692), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed04c) {
            ctx->pc = 0x1ED068u;
            goto label_1ed068;
        }
    }
    ctx->pc = 0x1ED054u;
label_1ed054:
    // 0x1ed054: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1ed054u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1ed058: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ed058u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ed05c: 0x0  nop
    ctx->pc = 0x1ed05cu;
    // NOP
    // 0x1ed060: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1ed060u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ed064: 0xe66002b4  swc1        $f0, 0x2B4($s3)
    ctx->pc = 0x1ed064u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 692), bits); }
label_1ed068:
    // 0x1ed068: 0xc66002b4  lwc1        $f0, 0x2B4($s3)
    ctx->pc = 0x1ed068u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 692)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ed06c: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x1ed06cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x1ed070: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ed070u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ed074: 0x0  nop
    ctx->pc = 0x1ed074u;
    // NOP
    // 0x1ed078: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1ed078u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ed07c: 0x0  nop
    ctx->pc = 0x1ed07cu;
    // NOP
    // 0x1ed080: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1ED080u;
    {
        const bool branch_taken_0x1ed080 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ed080) {
            ctx->pc = 0x1ED08Cu;
            goto label_1ed08c;
        }
    }
    ctx->pc = 0x1ED088u;
    // 0x1ed088: 0xe66102b4  swc1        $f1, 0x2B4($s3)
    ctx->pc = 0x1ed088u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 692), bits); }
label_1ed08c:
    // 0x1ed08c: 0xc66002b4  lwc1        $f0, 0x2B4($s3)
    ctx->pc = 0x1ed08cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 692)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ed090: 0x3c02c100  lui         $v0, 0xC100
    ctx->pc = 0x1ed090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49408 << 16));
    // 0x1ed094: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ed094u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ed098: 0x0  nop
    ctx->pc = 0x1ed098u;
    // NOP
    // 0x1ed09c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1ed09cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ed0a0: 0x0  nop
    ctx->pc = 0x1ed0a0u;
    // NOP
    // 0x1ed0a4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1ED0A4u;
    {
        const bool branch_taken_0x1ed0a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1ED0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED0A4u;
        // 0x1ed0a8: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed0a4) {
            ctx->pc = 0x1ED0B0u;
            goto label_1ed0b0;
        }
    }
    ctx->pc = 0x1ED0ACu;
    // 0x1ed0ac: 0xe66102b4  swc1        $f1, 0x2B4($s3)
    ctx->pc = 0x1ed0acu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 692), bits); }
label_1ed0b0:
    // 0x1ed0b0: 0x3c034200  lui         $v1, 0x4200
    ctx->pc = 0x1ed0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16896 << 16));
    // 0x1ed0b4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ed0b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ed0b8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1ed0b8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ed0bc: 0x46140841  sub.s       $f1, $f1, $f20
    ctx->pc = 0x1ed0bcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x1ed0c0: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x1ed0c0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1ed0c4: 0xe66102b4  swc1        $f1, 0x2B4($s3)
    ctx->pc = 0x1ed0c4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 692), bits); }
    // 0x1ed0c8: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x1ed0c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ed0cc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ed0ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ed0d0: 0x0  nop
    ctx->pc = 0x1ed0d0u;
    // NOP
    // 0x1ed0d4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1ed0d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ed0d8: 0x0  nop
    ctx->pc = 0x1ed0d8u;
    // NOP
    // 0x1ed0dc: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x1ED0DCu;
    {
        const bool branch_taken_0x1ed0dc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ed0dc) {
            ctx->pc = 0x1ED0F0u;
            goto label_1ed0f0;
        }
    }
    ctx->pc = 0x1ED0E4u;
    // 0x1ed0e4: 0xc66002b4  lwc1        $f0, 0x2B4($s3)
    ctx->pc = 0x1ed0e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 692)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ed0e8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1ed0e8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1ed0ec: 0xe66002b4  swc1        $f0, 0x2B4($s3)
    ctx->pc = 0x1ed0ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 692), bits); }
label_1ed0f0:
    // 0x1ed0f0: 0xc66002b4  lwc1        $f0, 0x2B4($s3)
    ctx->pc = 0x1ed0f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 692)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ed0f4: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1ed0f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1ed0f8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ed0f8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1ed0fc: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1ed0fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1ed100: 0x0  nop
    ctx->pc = 0x1ed100u;
    // NOP
    // 0x1ed104: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x1ed104u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1ed108: 0xc045d64  jal         func_117590
    ctx->pc = 0x1ED108u;
    SET_GPR_U32(ctx, 31, 0x1ED110u);
    ctx->pc = 0x1ED10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED108u;
    // 0x1ed10c: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1ED108u, 0x1ED110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED110u;
label_1ed110:
    // 0x1ed110: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ed110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed114: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1ed114u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed118: 0xc0460a6  jal         func_118298
    ctx->pc = 0x1ED118u;
    SET_GPR_U32(ctx, 31, 0x1ED120u);
    ctx->pc = 0x1ED11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED118u;
    // 0x1ed11c: 0x27a60070  addiu       $a2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x1ED118u, 0x1ED120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED120u;
label_1ed120:
    // 0x1ed120: 0x7a220020  lq          $v0, 0x20($s1)
    ctx->pc = 0x1ed120u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x1ed124: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1ed124u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1ed128: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1ed128u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1ed12c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1ed12cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed130: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1ED130u;
    SET_GPR_U32(ctx, 31, 0x1ED138u);
    ctx->pc = 0x1ED134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED130u;
    // 0x1ed134: 0x7c820000  sq          $v0, 0x0($a0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1ED130u, 0x1ED138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED138u;
label_1ed138:
    // 0x1ed138: 0x26640290  addiu       $a0, $s3, 0x290
    ctx->pc = 0x1ed138u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 656));
    // 0x1ed13c: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x1ed13cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1ed140: 0xc04604a  jal         func_118128
    ctx->pc = 0x1ED140u;
    SET_GPR_U32(ctx, 31, 0x1ED148u);
    ctx->pc = 0x1ED144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED140u;
    // 0x1ed144: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1ED140u, 0x1ED148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED148u;
label_1ed148:
    // 0x1ed148: 0x8e65028c  lw          $a1, 0x28C($s3)
    ctx->pc = 0x1ed148u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 652)));
    // 0x1ed14c: 0xc66c0288  lwc1        $f12, 0x288($s3)
    ctx->pc = 0x1ed14cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1ed150: 0x26660290  addiu       $a2, $s3, 0x290
    ctx->pc = 0x1ed150u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 656));
    // 0x1ed154: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1ed154u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1ed158: 0xc0516ac  jal         func_145AB0
    ctx->pc = 0x1ED158u;
    SET_GPR_U32(ctx, 31, 0x1ED160u);
    ctx->pc = 0x1ED15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED158u;
    // 0x1ed15c: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145AB0u, 0x1ED158u, 0x1ED160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED160u;
label_1ed160:
    // 0x1ed160: 0xafa20154  sw          $v0, 0x154($sp)
    ctx->pc = 0x1ed160u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 2));
    // 0x1ed164: 0x8fa20154  lw          $v0, 0x154($sp)
    ctx->pc = 0x1ed164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x1ed168: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1ED168u;
    {
        const bool branch_taken_0x1ed168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED168u;
        // 0x1ed16c: 0x26640290  addiu       $a0, $s3, 0x290 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 656));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed168) {
            ctx->pc = 0x1ED17Cu;
            goto label_1ed17c;
        }
    }
    ctx->pc = 0x1ED170u;
    // 0x1ed170: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x1ed170u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1ed174: 0xc04604a  jal         func_118128
    ctx->pc = 0x1ED174u;
    SET_GPR_U32(ctx, 31, 0x1ED17Cu);
    ctx->pc = 0x1ED178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED174u;
    // 0x1ed178: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1ED174u, 0x1ED17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED17Cu;
label_1ed17c:
    // 0x1ed17c: 0x8e6402e0  lw          $a0, 0x2E0($s3)
    ctx->pc = 0x1ed17cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 736)));
    // 0x1ed180: 0x8e65028c  lw          $a1, 0x28C($s3)
    ctx->pc = 0x1ed180u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 652)));
    // 0x1ed184: 0xc04a444  jal         func_129110
    ctx->pc = 0x1ED184u;
    SET_GPR_U32(ctx, 31, 0x1ED18Cu);
    ctx->pc = 0x1ED188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED184u;
    // 0x1ed188: 0x26660290  addiu       $a2, $s3, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1ED184u, 0x1ED18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED18Cu;
label_1ed18c:
    // 0x1ed18c: 0xae62028c  sw          $v0, 0x28C($s3)
    ctx->pc = 0x1ed18cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 652), GPR_U32(ctx, 2));
    // 0x1ed190: 0x26660290  addiu       $a2, $s3, 0x290
    ctx->pc = 0x1ed190u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 656));
    // 0x1ed194: 0x8e6402e0  lw          $a0, 0x2E0($s3)
    ctx->pc = 0x1ed194u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 736)));
    // 0x1ed198: 0x8e65028c  lw          $a1, 0x28C($s3)
    ctx->pc = 0x1ed198u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 652)));
    // 0x1ed19c: 0xc04a510  jal         func_129440
    ctx->pc = 0x1ED19Cu;
    SET_GPR_U32(ctx, 31, 0x1ED1A4u);
    ctx->pc = 0x1ED1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED19Cu;
    // 0x1ed1a0: 0x27a70154  addiu       $a3, $sp, 0x154 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129440u, 0x1ED19Cu, 0x1ED1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED1A4u;
label_1ed1a4:
    // 0x1ed1a4: 0xe6600294  swc1        $f0, 0x294($s3)
    ctx->pc = 0x1ed1a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 660), bits); }
    // 0x1ed1a8: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x1ed1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1ed1ac: 0x8e63028c  lw          $v1, 0x28C($s3)
    ctx->pc = 0x1ed1acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 652)));
    // 0x1ed1b0: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1ED1B0u;
    {
        const bool branch_taken_0x1ed1b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ed1b0) {
            ctx->pc = 0x1ED1D8u;
            goto label_1ed1d8;
        }
    }
    ctx->pc = 0x1ED1B8u;
    // 0x1ed1b8: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1ED1B8u;
    SET_GPR_U32(ctx, 31, 0x1ED1C0u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1ED1B8u, 0x1ED1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED1C0u;
label_1ed1c0:
    // 0x1ed1c0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1ed1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1ed1c4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1ED1C4u;
    {
        const bool branch_taken_0x1ed1c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ed1c4) {
            ctx->pc = 0x1ED1D8u;
            goto label_1ed1d8;
        }
    }
    ctx->pc = 0x1ED1CCu;
    // 0x1ed1cc: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1ed1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1ed1d0: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1ED1D0u;
    SET_GPR_U32(ctx, 31, 0x1ED1D8u);
    ctx->pc = 0x1ED1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED1D0u;
    // 0x1ed1d4: 0x2484d390  addiu       $a0, $a0, -0x2C70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1ED1D0u, 0x1ED1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED1D8u;
label_1ed1d8:
    // 0x1ed1d8: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1ed1d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1ed1dc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1ed1dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed1e0: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1ED1E0u;
    SET_GPR_U32(ctx, 31, 0x1ED1E8u);
    ctx->pc = 0x1ED1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED1E0u;
    // 0x1ed1e4: 0x2484c450  addiu       $a0, $a0, -0x3BB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1ED1E0u, 0x1ED1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED1E8u;
label_1ed1e8:
    // 0x1ed1e8: 0xc6600288  lwc1        $f0, 0x288($s3)
    ctx->pc = 0x1ed1e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ed1ec: 0x27a60110  addiu       $a2, $sp, 0x110
    ctx->pc = 0x1ed1ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1ed1f0: 0x27a40158  addiu       $a0, $sp, 0x158
    ctx->pc = 0x1ed1f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 344));
    // 0x1ed1f4: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x1ed1f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1ed1f8: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1ed1f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ed1fc: 0xe7a00120  swc1        $f0, 0x120($sp)
    ctx->pc = 0x1ed1fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x1ed200: 0x7a620290  lq          $v0, 0x290($s3)
    ctx->pc = 0x1ed200u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 19), 656)));
    // 0x1ed204: 0xc04da20  jal         func_136880
    ctx->pc = 0x1ED204u;
    SET_GPR_U32(ctx, 31, 0x1ED20Cu);
    ctx->pc = 0x1ED208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED204u;
    // 0x1ed208: 0x7cc20000  sq          $v0, 0x0($a2) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136880u, 0x1ED204u, 0x1ED20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED20Cu;
label_1ed20c:
    // 0x1ed20c: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1ED20Cu;
    {
        const bool branch_taken_0x1ed20c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed20c) {
            ctx->pc = 0x1ED2A4u;
            goto label_1ed2a4;
        }
    }
    ctx->pc = 0x1ED214u;
    // 0x1ed214: 0x8fa40158  lw          $a0, 0x158($sp)
    ctx->pc = 0x1ed214u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x1ed218: 0xc04dfc0  jal         func_137F00
    ctx->pc = 0x1ED218u;
    SET_GPR_U32(ctx, 31, 0x1ED220u);
    ctx->pc = 0x1ED21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED218u;
    // 0x1ed21c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137F00u, 0x1ED218u, 0x1ED220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED220u;
label_1ed220:
    // 0x1ed220: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1ED220u;
    {
        const bool branch_taken_0x1ed220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ed220) {
            ctx->pc = 0x1ED2A4u;
            goto label_1ed2a4;
        }
    }
    ctx->pc = 0x1ED228u;
    // 0x1ed228: 0x8fa40158  lw          $a0, 0x158($sp)
    ctx->pc = 0x1ed228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x1ed22c: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x1ed22cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1ed230: 0xc04de90  jal         func_137A40
    ctx->pc = 0x1ED230u;
    SET_GPR_U32(ctx, 31, 0x1ED238u);
    ctx->pc = 0x1ED234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED230u;
    // 0x1ed234: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137A40u, 0x1ED230u, 0x1ED238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED238u;
label_1ed238:
    // 0x1ed238: 0xc04e000  jal         func_138000
    ctx->pc = 0x1ED238u;
    SET_GPR_U32(ctx, 31, 0x1ED240u);
    ctx->pc = 0x1ED23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED238u;
    // 0x1ed23c: 0x8fa40158  lw          $a0, 0x158($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x1ED238u, 0x1ED240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED240u;
label_1ed240:
    // 0x1ed240: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x1ed240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1ed244: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ed244u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed248: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1ed248u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed24c: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1ED24Cu;
    SET_GPR_U32(ctx, 31, 0x1ED254u);
    ctx->pc = 0x1ED250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED24Cu;
    // 0x1ed250: 0x26660290  addiu       $a2, $s3, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1ED24Cu, 0x1ED254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED254u;
label_1ed254:
    // 0x1ed254: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1ED254u;
    SET_GPR_U32(ctx, 31, 0x1ED25Cu);
    ctx->pc = 0x1ED258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED254u;
    // 0x1ed258: 0x27a40100  addiu       $a0, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1ED254u, 0x1ED25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED25Cu;
label_1ed25c:
    // 0x1ed25c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ed25cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ed260: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x1ed260u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1ed264: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ed264u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ed268: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1ed268u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed26c: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1ed26cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1ed270: 0x0  nop
    ctx->pc = 0x1ed270u;
    // NOP
    // 0x1ed274: 0x0  nop
    ctx->pc = 0x1ed274u;
    // NOP
    // 0x1ed278: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1ED278u;
    SET_GPR_U32(ctx, 31, 0x1ED280u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1ED278u, 0x1ED280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED280u;
label_1ed280:
    // 0x1ed280: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ed280u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ed284: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x1ed284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1ed288: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ed288u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ed28c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1ED28Cu;
    SET_GPR_U32(ctx, 31, 0x1ED294u);
    ctx->pc = 0x1ED290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED28Cu;
    // 0x1ed290: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1ED28Cu, 0x1ED294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED294u;
label_1ed294:
    // 0x1ed294: 0xafa00104  sw          $zero, 0x104($sp)
    ctx->pc = 0x1ed294u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 0));
    // 0x1ed298: 0x27a20100  addiu       $v0, $sp, 0x100
    ctx->pc = 0x1ed298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1ed29c: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1ed29cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ed2a0: 0x7e220000  sq          $v0, 0x0($s1)
    ctx->pc = 0x1ed2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 2));
label_1ed2a4:
    // 0x1ed2a4: 0x7a620290  lq          $v0, 0x290($s3)
    ctx->pc = 0x1ed2a4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 19), 656)));
    // 0x1ed2a8: 0x27a60130  addiu       $a2, $sp, 0x130
    ctx->pc = 0x1ed2a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1ed2ac: 0x27b10140  addiu       $s1, $sp, 0x140
    ctx->pc = 0x1ed2acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1ed2b0: 0x27a4015c  addiu       $a0, $sp, 0x15C
    ctx->pc = 0x1ed2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 348));
    // 0x1ed2b4: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x1ed2b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1ed2b8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ed2b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed2bc: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1ed2bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ed2c0: 0x7cc20000  sq          $v0, 0x0($a2)
    ctx->pc = 0x1ed2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    // 0x1ed2c4: 0xc6600288  lwc1        $f0, 0x288($s3)
    ctx->pc = 0x1ed2c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ed2c8: 0xc04d844  jal         func_136110
    ctx->pc = 0x1ED2C8u;
    SET_GPR_U32(ctx, 31, 0x1ED2D0u);
    ctx->pc = 0x1ED2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED2C8u;
    // 0x1ed2cc: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x136110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136110u, 0x1ED2C8u, 0x1ED2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED2D0u;
label_1ed2d0:
    // 0x1ed2d0: 0x27a20130  addiu       $v0, $sp, 0x130
    ctx->pc = 0x1ed2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1ed2d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ed2d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed2d8: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1ed2d8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ed2dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ed2dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed2e0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1ed2e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ed2e4: 0x7e020000  sq          $v0, 0x0($s0)
    ctx->pc = 0x1ed2e4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 2));
    // 0x1ed2e8: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1ed2e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ed2ec: 0xc04dc5c  jal         func_137170
    ctx->pc = 0x1ED2ECu;
    SET_GPR_U32(ctx, 31, 0x1ED2F4u);
    ctx->pc = 0x1ED2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED2ECu;
    // 0x1ed2f0: 0xe600003c  swc1        $f0, 0x3C($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x137170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137170u, 0x1ED2ECu, 0x1ED2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED2F4u;
label_1ed2f4:
    // 0x1ed2f4: 0xc6600288  lwc1        $f0, 0x288($s3)
    ctx->pc = 0x1ed2f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ed2f8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ed2f8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1ed2fc: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x1ed2fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x1ed300: 0xc075334  jal         func_1D4CD0
    ctx->pc = 0x1ED300u;
    SET_GPR_U32(ctx, 31, 0x1ED308u);
    ctx->pc = 0x1ED304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED300u;
    // 0x1ed304: 0x26640290  addiu       $a0, $s3, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4CD0u, 0x1ED300u, 0x1ED308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED308u;
label_1ed308:
    // 0x1ed308: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1ED308u;
    SET_GPR_U32(ctx, 31, 0x1ED310u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1ED308u, 0x1ED310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED310u;
label_1ed310:
    // 0x1ed310: 0x304201ff  andi        $v0, $v0, 0x1FF
    ctx->pc = 0x1ed310u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x1ed314: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1ED314u;
    {
        const bool branch_taken_0x1ed314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ed314) {
            ctx->pc = 0x1ED35Cu;
            goto label_1ed35c;
        }
    }
    ctx->pc = 0x1ED31Cu;
    // 0x1ed31c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1ED31Cu;
    {
        const bool branch_taken_0x1ed31c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED31Cu;
        // 0x1ed320: 0x8e63011c  lw          $v1, 0x11C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed31c) {
            ctx->pc = 0x1ED328u;
            goto label_1ed328;
        }
    }
    ctx->pc = 0x1ED324u;
label_1ed324:
    // 0x1ed324: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1ed324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_1ed328:
    // 0x1ed328: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1ed328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ed32c: 0x0  nop
    ctx->pc = 0x1ed32cu;
    // NOP
    // 0x1ed330: 0x0  nop
    ctx->pc = 0x1ed330u;
    // NOP
    // 0x1ed334: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x1ED334u;
    {
        const bool branch_taken_0x1ed334 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ed334) {
            ctx->pc = 0x1ED324u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ed324;
        }
    }
    ctx->pc = 0x1ED33Cu;
    // 0x1ed33c: 0x3c07001e  lui         $a3, 0x1E
    ctx->pc = 0x1ed33cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)30 << 16));
    // 0x1ed340: 0x24640020  addiu       $a0, $v1, 0x20
    ctx->pc = 0x1ed340u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1ed344: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ed344u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed348: 0x26660290  addiu       $a2, $s3, 0x290
    ctx->pc = 0x1ed348u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 656));
    // 0x1ed34c: 0xc06e8d0  jal         func_1BA340
    ctx->pc = 0x1ED34Cu;
    SET_GPR_U32(ctx, 31, 0x1ED354u);
    ctx->pc = 0x1ED350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED34Cu;
    // 0x1ed350: 0x24e7c230  addiu       $a3, $a3, -0x3DD0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294951472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA340u, 0x1ED34Cu, 0x1ED354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED354u;
label_1ed354:
    // 0x1ed354: 0x8e63028c  lw          $v1, 0x28C($s3)
    ctx->pc = 0x1ed354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 652)));
    // 0x1ed358: 0xac43028c  sw          $v1, 0x28C($v0)
    ctx->pc = 0x1ed358u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 652), GPR_U32(ctx, 3));
label_1ed35c:
    // 0x1ed35c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1ed35cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ed360: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1ed360u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1ed364: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1ed364u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ed368: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1ed368u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1ed36c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1ed36cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ed370: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ed370u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed374: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1ed374u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ed378: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1ed378u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ed37c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1ed37cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ed380: 0x3e00008  jr          $ra
    ctx->pc = 0x1ED380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ED384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED380u;
        // 0x1ed384: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED388u;
    // 0x1ed388: 0x0  nop
    ctx->pc = 0x1ed388u;
    // NOP
    // 0x1ed38c: 0x0  nop
    ctx->pc = 0x1ed38cu;
    // NOP
    ctx->pc = 0x1ed390u;
}
