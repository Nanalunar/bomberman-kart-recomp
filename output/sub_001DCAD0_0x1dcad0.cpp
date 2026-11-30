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

// Function: sub_001DCAD0
// Address: 0x1dcad0 - 0x1dcd30
void sub_001DCAD0_0x1dcad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DCAD0_0x1dcad0");
#endif

    switch (ctx->pc) {
        case 0x1dcb2cu: goto label_1dcb2c;
        case 0x1dcb80u: goto label_1dcb80;
        case 0x1dcb88u: goto label_1dcb88;
        case 0x1dcba0u: goto label_1dcba0;
        case 0x1dcbb4u: goto label_1dcbb4;
        case 0x1dcbccu: goto label_1dcbcc;
        case 0x1dcc0cu: goto label_1dcc0c;
        case 0x1dcc50u: goto label_1dcc50;
        case 0x1dccb0u: goto label_1dccb0;
        case 0x1dccb8u: goto label_1dccb8;
        case 0x1dcce4u: goto label_1dcce4;
        default: break;
    }

    ctx->pc = 0x1dcad0u;

    // 0x1dcad0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1dcad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x1dcad4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1dcad4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcad8: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1dcad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1dcadc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1dcadcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcae0: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1dcae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1dcae4: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1dcae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1dcae8: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1dcae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1dcaec: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1dcaecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1dcaf0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1dcaf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1dcaf4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1dcaf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1dcaf8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1dcaf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1dcafc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1dcafcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcb00: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1dcb00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1dcb04: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1dcb04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1dcb08: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1dcb08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1dcb0c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1dcb0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcb10: 0x8cbe02ec  lw          $fp, 0x2EC($a1)
    ctx->pc = 0x1dcb10u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1dcb14: 0x8cb702f0  lw          $s7, 0x2F0($a1)
    ctx->pc = 0x1dcb14u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 752)));
    // 0x1dcb18: 0x8cb602f8  lw          $s6, 0x2F8($a1)
    ctx->pc = 0x1dcb18u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 760)));
    // 0x1dcb1c: 0x8cb402fc  lw          $s4, 0x2FC($a1)
    ctx->pc = 0x1dcb1cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 764)));
    // 0x1dcb20: 0x8cb00300  lw          $s0, 0x300($a1)
    ctx->pc = 0x1dcb20u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 768)));
    // 0x1dcb24: 0xc045e42  jal         func_117908
    ctx->pc = 0x1DCB24u;
    SET_GPR_U32(ctx, 31, 0x1DCB2Cu);
    ctx->pc = 0x1DCB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCB24u;
    // 0x1dcb28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117908u, 0x1DCB24u, 0x1DCB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCB2Cu;
label_1dcb2c:
    // 0x1dcb2c: 0x7a090000  lq          $t1, 0x0($s0)
    ctx->pc = 0x1dcb2cu;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1dcb30: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x1dcb30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1dcb34: 0x7a080010  lq          $t0, 0x10($s0)
    ctx->pc = 0x1dcb34u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1dcb38: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1dcb38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1dcb3c: 0x7a070020  lq          $a3, 0x20($s0)
    ctx->pc = 0x1dcb3cu;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1dcb40: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1dcb40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcb44: 0x7a030030  lq          $v1, 0x30($s0)
    ctx->pc = 0x1dcb44u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1dcb48: 0x7ca90000  sq          $t1, 0x0($a1)
    ctx->pc = 0x1dcb48u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 9));
    // 0x1dcb4c: 0x7ca80010  sq          $t0, 0x10($a1)
    ctx->pc = 0x1dcb4cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 8));
    // 0x1dcb50: 0x7ca70020  sq          $a3, 0x20($a1)
    ctx->pc = 0x1dcb50u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 32), GPR_VEC(ctx, 7));
    // 0x1dcb54: 0x7ca30030  sq          $v1, 0x30($a1)
    ctx->pc = 0x1dcb54u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 48), GPR_VEC(ctx, 3));
    // 0x1dcb58: 0xc6200290  lwc1        $f0, 0x290($s1)
    ctx->pc = 0x1dcb58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 656)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dcb5c: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x1dcb5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x1dcb60: 0xc6200294  lwc1        $f0, 0x294($s1)
    ctx->pc = 0x1dcb60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 660)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dcb64: 0xe7a000e4  swc1        $f0, 0xE4($sp)
    ctx->pc = 0x1dcb64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x1dcb68: 0xc6200298  lwc1        $f0, 0x298($s1)
    ctx->pc = 0x1dcb68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 664)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dcb6c: 0xe7a000e8  swc1        $f0, 0xE8($sp)
    ctx->pc = 0x1dcb6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x1dcb70: 0xafa200ec  sw          $v0, 0xEC($sp)
    ctx->pc = 0x1dcb70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 2));
    // 0x1dcb74: 0x8e320030  lw          $s2, 0x30($s1)
    ctx->pc = 0x1dcb74u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x1dcb78: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1DCB78u;
    SET_GPR_U32(ctx, 31, 0x1DCB80u);
    ctx->pc = 0x1DCB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCB78u;
    // 0x1dcb7c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1DCB78u, 0x1DCB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCB80u;
label_1dcb80:
    // 0x1dcb80: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1DCB80u;
    SET_GPR_U32(ctx, 31, 0x1DCB88u);
    ctx->pc = 0x1DCB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCB80u;
    // 0x1dcb84: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1DCB80u, 0x1DCB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCB88u;
label_1dcb88:
    // 0x1dcb88: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1dcb88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcb8c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1dcb8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1dcb90: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1dcb90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1dcb94: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1dcb94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcb98: 0xc047c28  jal         func_11F0A0
    ctx->pc = 0x1DCB98u;
    SET_GPR_U32(ctx, 31, 0x1DCBA0u);
    ctx->pc = 0x1DCB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCB98u;
    // 0x1dcb9c: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F0A0u, 0x1DCB98u, 0x1DCBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCBA0u;
label_1dcba0:
    // 0x1dcba0: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x1dcba0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1dcba4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1dcba4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcba8: 0x1020003d  beqz        $at, . + 4 + (0x3D << 2)
    ctx->pc = 0x1DCBA8u;
    {
        const bool branch_taken_0x1dcba8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCBA8u;
        // 0x1dcbac: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcba8) {
            ctx->pc = 0x1DCCA0u;
            goto label_1dcca0;
        }
    }
    ctx->pc = 0x1DCBB0u;
    // 0x1dcbb0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1dcbb0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dcbb4:
    // 0x1dcbb4: 0x2642ffff  addiu       $v0, $s2, -0x1
    ctx->pc = 0x1dcbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1dcbb8: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x1dcbb8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1dcbbc: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x1DCBBCu;
    {
        const bool branch_taken_0x1dcbbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dcbbc) {
            ctx->pc = 0x1DCC8Cu;
            goto label_1dcc8c;
        }
    }
    ctx->pc = 0x1DCBC4u;
    // 0x1dcbc4: 0xc048068  jal         func_1201A0
    ctx->pc = 0x1DCBC4u;
    SET_GPR_U32(ctx, 31, 0x1DCBCCu);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x1DCBC4u, 0x1DCBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCBCCu;
label_1dcbcc:
    // 0x1dcbcc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1dcbccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dcbd0: 0x3064003f  andi        $a0, $v1, 0x3F
    ctx->pc = 0x1dcbd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x1dcbd4: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1dcbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1dcbd8: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x1dcbd8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1dcbdc: 0x3c034080  lui         $v1, 0x4080
    ctx->pc = 0x1dcbdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16512 << 16));
    // 0x1dcbe0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1dcbe0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dcbe4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1dcbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1dcbe8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1dcbe8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1dcbec: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1dcbecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1dcbf0: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x1dcbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1dcbf4: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x1dcbf4u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x1dcbf8: 0xc4400030  lwc1        $f0, 0x30($v0)
    ctx->pc = 0x1dcbf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dcbfc: 0x0  nop
    ctx->pc = 0x1dcbfcu;
    // NOP
    // 0x1dcc00: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1dcc00u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1dcc04: 0xc048068  jal         func_1201A0
    ctx->pc = 0x1DCC04u;
    SET_GPR_U32(ctx, 31, 0x1DCC0Cu);
    ctx->pc = 0x1DCC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCC04u;
    // 0x1dcc08: 0xe6800000  swc1        $f0, 0x0($s4) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x1DCC04u, 0x1DCC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCC0Cu;
label_1dcc0c:
    // 0x1dcc0c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1dcc0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dcc10: 0x3064003f  andi        $a0, $v1, 0x3F
    ctx->pc = 0x1dcc10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x1dcc14: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1dcc14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1dcc18: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x1dcc18u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1dcc1c: 0x3c034080  lui         $v1, 0x4080
    ctx->pc = 0x1dcc1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16512 << 16));
    // 0x1dcc20: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1dcc20u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dcc24: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1dcc24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1dcc28: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1dcc28u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1dcc2c: 0x0  nop
    ctx->pc = 0x1dcc2cu;
    // NOP
    // 0x1dcc30: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1dcc30u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1dcc34: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x1dcc34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1dcc38: 0x46011083  div.s       $f2, $f2, $f1
    ctx->pc = 0x1dcc38u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1dcc3c: 0xc4400034  lwc1        $f0, 0x34($v0)
    ctx->pc = 0x1dcc3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dcc40: 0x0  nop
    ctx->pc = 0x1dcc40u;
    // NOP
    // 0x1dcc44: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1dcc44u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1dcc48: 0xc048068  jal         func_1201A0
    ctx->pc = 0x1DCC48u;
    SET_GPR_U32(ctx, 31, 0x1DCC50u);
    ctx->pc = 0x1DCC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCC48u;
    // 0x1dcc4c: 0xe6800004  swc1        $f0, 0x4($s4) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x1DCC48u, 0x1DCC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCC50u;
label_1dcc50:
    // 0x1dcc50: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1dcc50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dcc54: 0x3064003f  andi        $a0, $v1, 0x3F
    ctx->pc = 0x1dcc54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x1dcc58: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1dcc58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1dcc5c: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x1dcc5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1dcc60: 0x3c034080  lui         $v1, 0x4080
    ctx->pc = 0x1dcc60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16512 << 16));
    // 0x1dcc64: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1dcc64u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dcc68: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1dcc68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1dcc6c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1dcc6cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1dcc70: 0x0  nop
    ctx->pc = 0x1dcc70u;
    // NOP
    // 0x1dcc74: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1dcc74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1dcc78: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x1dcc78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1dcc7c: 0x46011083  div.s       $f2, $f2, $f1
    ctx->pc = 0x1dcc7cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1dcc80: 0xc4400038  lwc1        $f0, 0x38($v0)
    ctx->pc = 0x1dcc80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dcc84: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1dcc84u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1dcc88: 0xe6800008  swc1        $f0, 0x8($s4)
    ctx->pc = 0x1dcc88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 8), bits); }
label_1dcc8c:
    // 0x1dcc8c: 0x0  nop
    ctx->pc = 0x1dcc8cu;
    // NOP
    // 0x1dcc90: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1dcc90u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1dcc94: 0x272102a  slt         $v0, $s3, $s2
    ctx->pc = 0x1dcc94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1dcc98: 0x1440ffc6  bnez        $v0, . + 4 + (-0x3A << 2)
    ctx->pc = 0x1DCC98u;
    {
        const bool branch_taken_0x1dcc98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DCC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCC98u;
        // 0x1dcc9c: 0x26b50040  addiu       $s5, $s5, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcc98) {
            ctx->pc = 0x1DCBB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dcbb4;
        }
    }
    ctx->pc = 0x1DCCA0u;
label_1dcca0:
    // 0x1dcca0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1dcca0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcca4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1dcca4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcca8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1dcca8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dccac: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1dccacu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dccb0:
    // 0x1dccb0: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1DCCB0u;
    SET_GPR_U32(ctx, 31, 0x1DCCB8u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1DCCB0u, 0x1DCCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCCB8u;
label_1dccb8:
    // 0x1dccb8: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x1dccb8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dccbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1dccbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dccc0: 0xffab0000  sd          $t3, 0x0($sp)
    ctx->pc = 0x1dccc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 11));
    // 0x1dccc4: 0x3d43821  addu        $a3, $fp, $s4
    ctx->pc = 0x1dccc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 20)));
    // 0x1dccc8: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x1dccc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x1dcccc: 0x2f34021  addu        $t0, $s7, $s3
    ctx->pc = 0x1dccccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 19)));
    // 0x1dccd0: 0x8e260214  lw          $a2, 0x214($s1)
    ctx->pc = 0x1dccd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 532)));
    // 0x1dccd4: 0x2d24821  addu        $t1, $s6, $s2
    ctx->pc = 0x1dccd4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
    // 0x1dccd8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1dccd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dccdc: 0xc056a24  jal         func_15A890
    ctx->pc = 0x1DCCDCu;
    SET_GPR_U32(ctx, 31, 0x1DCCE4u);
    ctx->pc = 0x1DCCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCCDCu;
    // 0x1dcce0: 0x240a000b  addiu       $t2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x1DCCDCu, 0x1DCCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCCE4u;
label_1dcce4:
    // 0x1dcce4: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1dcce4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1dcce8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1dcce8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dccec: 0x2aa30005  slti        $v1, $s5, 0x5
    ctx->pc = 0x1dccecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1dccf0: 0x26520058  addiu       $s2, $s2, 0x58
    ctx->pc = 0x1dccf0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 88));
    // 0x1dccf4: 0x2673002c  addiu       $s3, $s3, 0x2C
    ctx->pc = 0x1dccf4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
    // 0x1dccf8: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1DCCF8u;
    {
        const bool branch_taken_0x1dccf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DCCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCCF8u;
        // 0x1dccfc: 0x269400b0  addiu       $s4, $s4, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dccf8) {
            ctx->pc = 0x1DCCB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dccb0;
        }
    }
    ctx->pc = 0x1DCD00u;
    // 0x1dcd00: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1dcd00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1dcd04: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1dcd04u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1dcd08: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1dcd08u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1dcd0c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1dcd0cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1dcd10: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1dcd10u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1dcd14: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1dcd14u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1dcd18: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1dcd18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1dcd1c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1dcd1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dcd20: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1dcd20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dcd24: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1dcd24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dcd28: 0x3e00008  jr          $ra
    ctx->pc = 0x1DCD28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DCD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCD28u;
        // 0x1dcd2c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DCD28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DCD30u;
}
