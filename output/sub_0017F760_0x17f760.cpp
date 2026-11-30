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

// Function: sub_0017F760
// Address: 0x17f760 - 0x17f900
void sub_0017F760_0x17f760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F760_0x17f760");
#endif

    switch (ctx->pc) {
        case 0x17f778u: goto label_17f778;
        case 0x17f794u: goto label_17f794;
        case 0x17f79cu: goto label_17f79c;
        case 0x17f7b0u: goto label_17f7b0;
        case 0x17f7c4u: goto label_17f7c4;
        case 0x17f7d4u: goto label_17f7d4;
        case 0x17f7e4u: goto label_17f7e4;
        case 0x17f7ecu: goto label_17f7ec;
        case 0x17f7f4u: goto label_17f7f4;
        case 0x17f810u: goto label_17f810;
        case 0x17f82cu: goto label_17f82c;
        case 0x17f848u: goto label_17f848;
        case 0x17f85cu: goto label_17f85c;
        case 0x17f884u: goto label_17f884;
        case 0x17f890u: goto label_17f890;
        case 0x17f8d0u: goto label_17f8d0;
        case 0x17f8ecu: goto label_17f8ec;
        default: break;
    }

    ctx->pc = 0x17f760u;

    // 0x17f760: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x17f760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x17f764: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x17f764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x17f768: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17f768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17f76c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17f76cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17f770: 0xc049240  jal         func_124900
    ctx->pc = 0x17F770u;
    SET_GPR_U32(ctx, 31, 0x17F778u);
    ctx->pc = 0x17F774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F770u;
    // 0x17f774: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x17F770u, 0x17F778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F778u;
label_17f778:
    // 0x17f778: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x17f778u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f77c: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x17f77cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x17f780: 0x2841012d  slti        $at, $v0, 0x12D
    ctx->pc = 0x17f780u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)301) ? 1 : 0);
    // 0x17f784: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x17F784u;
    {
        const bool branch_taken_0x17f784 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x17f784) {
            ctx->pc = 0x17F79Cu;
            goto label_17f79c;
        }
    }
    ctx->pc = 0x17F78Cu;
    // 0x17f78c: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x17F78Cu;
    SET_GPR_U32(ctx, 31, 0x17F794u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x17F78Cu, 0x17F794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F794u;
label_17f794:
    // 0x17f794: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x17F794u;
    {
        const bool branch_taken_0x17f794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17F798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F794u;
        // 0x17f798: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f794) {
            ctx->pc = 0x17F8F0u;
            goto label_17f8f0;
        }
    }
    ctx->pc = 0x17F79Cu;
label_17f79c:
    // 0x17f79c: 0x8e070034  lw          $a3, 0x34($s0)
    ctx->pc = 0x17f79cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x17f7a0: 0x27a4004c  addiu       $a0, $sp, 0x4C
    ctx->pc = 0x17f7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x17f7a4: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x17f7a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x17f7a8: 0xc04da20  jal         func_136880
    ctx->pc = 0x17F7A8u;
    SET_GPR_U32(ctx, 31, 0x17F7B0u);
    ctx->pc = 0x17F7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F7A8u;
    // 0x17f7ac: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136880u, 0x17F7A8u, 0x17F7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F7B0u;
label_17f7b0:
    // 0x17f7b0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x17F7B0u;
    {
        const bool branch_taken_0x17f7b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f7b0) {
            ctx->pc = 0x17F7F4u;
            goto label_17f7f4;
        }
    }
    ctx->pc = 0x17F7B8u;
    // 0x17f7b8: 0x8fb1004c  lw          $s1, 0x4C($sp)
    ctx->pc = 0x17f7b8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x17f7bc: 0xc04df10  jal         func_137C40
    ctx->pc = 0x17F7BCu;
    SET_GPR_U32(ctx, 31, 0x17F7C4u);
    ctx->pc = 0x17F7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F7BCu;
    // 0x17f7c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x17F7BCu, 0x17F7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F7C4u;
label_17f7c4:
    // 0x17f7c4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x17f7c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f7c8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x17f7c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f7cc: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x17F7CCu;
    SET_GPR_U32(ctx, 31, 0x17F7D4u);
    ctx->pc = 0x17F7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F7CCu;
    // 0x17f7d0: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x17F7CCu, 0x17F7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F7D4u;
label_17f7d4:
    // 0x17f7d4: 0x8e050048  lw          $a1, 0x48($s0)
    ctx->pc = 0x17f7d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x17f7d8: 0x8e06004c  lw          $a2, 0x4C($s0)
    ctx->pc = 0x17f7d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x17f7dc: 0xc04e040  jal         func_138100
    ctx->pc = 0x17F7DCu;
    SET_GPR_U32(ctx, 31, 0x17F7E4u);
    ctx->pc = 0x17F7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F7DCu;
    // 0x17f7e0: 0x8fa4004c  lw          $a0, 0x4C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138100u, 0x17F7DCu, 0x17F7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F7E4u;
label_17f7e4:
    // 0x17f7e4: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x17F7E4u;
    SET_GPR_U32(ctx, 31, 0x17F7ECu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x17F7E4u, 0x17F7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F7ECu;
label_17f7ec:
    // 0x17f7ec: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x17F7ECu;
    {
        const bool branch_taken_0x17f7ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f7ec) {
            ctx->pc = 0x17F8ECu;
            goto label_17f8ec;
        }
    }
    ctx->pc = 0x17F7F4u;
label_17f7f4:
    // 0x17f7f4: 0x92020050  lbu         $v0, 0x50($s0)
    ctx->pc = 0x17f7f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x17f7f8: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x17F7F8u;
    {
        const bool branch_taken_0x17f7f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f7f8) {
            ctx->pc = 0x17F8ACu;
            goto label_17f8ac;
        }
    }
    ctx->pc = 0x17F800u;
    // 0x17f800: 0x8e05003c  lw          $a1, 0x3C($s0)
    ctx->pc = 0x17f800u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x17f804: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x17f804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f808: 0xc04a444  jal         func_129110
    ctx->pc = 0x17F808u;
    SET_GPR_U32(ctx, 31, 0x17F810u);
    ctx->pc = 0x17F80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F808u;
    // 0x17f80c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x17F808u, 0x17F810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F810u;
label_17f810:
    // 0x17f810: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x17f810u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x17f814: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x17f814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x17f818: 0x8e06003c  lw          $a2, 0x3C($s0)
    ctx->pc = 0x17f818u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x17f81c: 0xc60c0010  lwc1        $f12, 0x10($s0)
    ctx->pc = 0x17f81cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x17f820: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x17f820u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f824: 0xc04a6d4  jal         func_129B50
    ctx->pc = 0x17F824u;
    SET_GPR_U32(ctx, 31, 0x17F82Cu);
    ctx->pc = 0x17F828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F824u;
    // 0x17f828: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129B50u, 0x17F824u, 0x17F82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F82Cu;
label_17f82c:
    // 0x17f82c: 0xae020044  sw          $v0, 0x44($s0)
    ctx->pc = 0x17f82cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
    // 0x17f830: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x17f830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x17f834: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x17F834u;
    {
        const bool branch_taken_0x17f834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17F838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F834u;
        // 0x17f838: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f834) {
            ctx->pc = 0x17F848u;
            goto label_17f848;
        }
    }
    ctx->pc = 0x17F83Cu;
    // 0x17f83c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x17f83cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f840: 0xc04604a  jal         func_118128
    ctx->pc = 0x17F840u;
    SET_GPR_U32(ctx, 31, 0x17F848u);
    ctx->pc = 0x17F844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F840u;
    // 0x17f844: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x17F840u, 0x17F848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F848u;
label_17f848:
    // 0x17f848: 0x8e05003c  lw          $a1, 0x3C($s0)
    ctx->pc = 0x17f848u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x17f84c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x17f84cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f850: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x17f850u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f854: 0xc04a510  jal         func_129440
    ctx->pc = 0x17F854u;
    SET_GPR_U32(ctx, 31, 0x17F85Cu);
    ctx->pc = 0x17F858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F854u;
    // 0x17f858: 0x26070040  addiu       $a3, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129440u, 0x17F854u, 0x17F85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F85Cu;
label_17f85c:
    // 0x17f85c: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x17f85cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17f860: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x17f860u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17f864: 0x0  nop
    ctx->pc = 0x17f864u;
    // NOP
    // 0x17f868: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x17F868u;
    {
        const bool branch_taken_0x17f868 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x17F86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F868u;
        // 0x17f86c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f868) {
            ctx->pc = 0x17F884u;
            goto label_17f884;
        }
    }
    ctx->pc = 0x17F870u;
    // 0x17f870: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x17f870u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x17f874: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x17f874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17f878: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x17f878u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    // 0x17f87c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x17F87Cu;
    {
        const bool branch_taken_0x17f87c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17F880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F87Cu;
        // 0x17f880: 0xa2000050  sb          $zero, 0x50($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 80), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f87c) {
            ctx->pc = 0x17F8ACu;
            goto label_17f8ac;
        }
    }
    ctx->pc = 0x17F884u;
label_17f884:
    // 0x17f884: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x17f884u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f888: 0xc04604a  jal         func_118128
    ctx->pc = 0x17F888u;
    SET_GPR_U32(ctx, 31, 0x17F890u);
    ctx->pc = 0x17F88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F888u;
    // 0x17f88c: 0x26060020  addiu       $a2, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x17F888u, 0x17F890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F890u;
label_17f890:
    // 0x17f890: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x17f890u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17f894: 0x3c023d4c  lui         $v0, 0x3D4C
    ctx->pc = 0x17f894u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15692 << 16));
    // 0x17f898: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x17f898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x17f89c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x17f89cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17f8a0: 0x0  nop
    ctx->pc = 0x17f8a0u;
    // NOP
    // 0x17f8a4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x17f8a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x17f8a8: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x17f8a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
label_17f8ac:
    // 0x17f8ac: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x17f8acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x17f8b0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x17f8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x17f8b4: 0xae020038  sw          $v0, 0x38($s0)
    ctx->pc = 0x17f8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2));
    // 0x17f8b8: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x17f8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x17f8bc: 0x284100f1  slti        $at, $v0, 0xF1
    ctx->pc = 0x17f8bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)241) ? 1 : 0);
    // 0x17f8c0: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x17F8C0u;
    {
        const bool branch_taken_0x17f8c0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x17f8c0) {
            ctx->pc = 0x17F8DCu;
            goto label_17f8dc;
        }
    }
    ctx->pc = 0x17F8C8u;
    // 0x17f8c8: 0xc046fcc  jal         func_11BF30
    ctx->pc = 0x17F8C8u;
    SET_GPR_U32(ctx, 31, 0x17F8D0u);
    ctx->pc = 0x11BF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BF30u, 0x17F8C8u, 0x17F8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F8D0u;
label_17f8d0:
    // 0x17f8d0: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x17f8d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x17f8d4: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x17F8D4u;
    {
        const bool branch_taken_0x17f8d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x17f8d4) {
            ctx->pc = 0x17F8ECu;
            goto label_17f8ec;
        }
    }
    ctx->pc = 0x17F8DCu;
label_17f8dc:
    // 0x17f8dc: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x17f8dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x17f8e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x17f8e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f8e4: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x17F8E4u;
    SET_GPR_U32(ctx, 31, 0x17F8ECu);
    ctx->pc = 0x17F8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F8E4u;
    // 0x17f8e8: 0x2484f740  addiu       $a0, $a0, -0x8C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x17F8E4u, 0x17F8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F8ECu;
label_17f8ec:
    // 0x17f8ec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x17f8ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_17f8f0:
    // 0x17f8f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17f8f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17f8f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17f8f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17f8f8: 0x3e00008  jr          $ra
    ctx->pc = 0x17F8F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17F8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F8F8u;
        // 0x17f8fc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F8F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F900u;
}
