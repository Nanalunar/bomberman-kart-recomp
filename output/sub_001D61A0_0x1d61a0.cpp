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

// Function: sub_001D61A0
// Address: 0x1d61a0 - 0x1d6520
void sub_001D61A0_0x1d61a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D61A0_0x1d61a0");
#endif

    switch (ctx->pc) {
        case 0x1d61c8u: goto label_1d61c8;
        case 0x1d61e0u: goto label_1d61e0;
        case 0x1d61f4u: goto label_1d61f4;
        case 0x1d61fcu: goto label_1d61fc;
        case 0x1d6204u: goto label_1d6204;
        case 0x1d6210u: goto label_1d6210;
        case 0x1d6218u: goto label_1d6218;
        case 0x1d6224u: goto label_1d6224;
        case 0x1d622cu: goto label_1d622c;
        case 0x1d6244u: goto label_1d6244;
        case 0x1d624cu: goto label_1d624c;
        case 0x1d6260u: goto label_1d6260;
        case 0x1d6278u: goto label_1d6278;
        case 0x1d6298u: goto label_1d6298;
        case 0x1d62a0u: goto label_1d62a0;
        case 0x1d62b8u: goto label_1d62b8;
        case 0x1d62d0u: goto label_1d62d0;
        case 0x1d62f0u: goto label_1d62f0;
        case 0x1d62f8u: goto label_1d62f8;
        case 0x1d630cu: goto label_1d630c;
        case 0x1d6324u: goto label_1d6324;
        case 0x1d6348u: goto label_1d6348;
        case 0x1d6350u: goto label_1d6350;
        case 0x1d6368u: goto label_1d6368;
        case 0x1d6380u: goto label_1d6380;
        case 0x1d63a4u: goto label_1d63a4;
        case 0x1d63bcu: goto label_1d63bc;
        case 0x1d63d4u: goto label_1d63d4;
        case 0x1d63ecu: goto label_1d63ec;
        case 0x1d6404u: goto label_1d6404;
        case 0x1d641cu: goto label_1d641c;
        case 0x1d6434u: goto label_1d6434;
        case 0x1d644cu: goto label_1d644c;
        case 0x1d6464u: goto label_1d6464;
        case 0x1d64b8u: goto label_1d64b8;
        case 0x1d64d4u: goto label_1d64d4;
        case 0x1d64ecu: goto label_1d64ec;
        default: break;
    }

    ctx->pc = 0x1d61a0u;

    // 0x1d61a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1d61a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1d61a4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1d61a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1d61a8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1d61a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1d61ac: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1d61acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1d61b0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1d61b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1d61b4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1d61b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1d61b8: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1d61b8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1d61bc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1d61bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d61c0: 0xc049240  jal         func_124900
    ctx->pc = 0x1D61C0u;
    SET_GPR_U32(ctx, 31, 0x1D61C8u);
    ctx->pc = 0x1D61C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D61C0u;
    // 0x1d61c4: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1D61C0u, 0x1D61C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D61C8u;
label_1d61c8:
    // 0x1d61c8: 0xae020204  sw          $v0, 0x204($s0)
    ctx->pc = 0x1d61c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 516), GPR_U32(ctx, 2));
    // 0x1d61cc: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1d61ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x1d61d0: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x1d61d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x1d61d4: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x1d61d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x1d61d8: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1D61D8u;
    SET_GPR_U32(ctx, 31, 0x1D61E0u);
    ctx->pc = 0x1D61DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D61D8u;
    // 0x1d61dc: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1D61D8u, 0x1D61E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D61E0u;
label_1d61e0:
    // 0x1d61e0: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1d61e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1d61e4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1d61e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x1d61e8: 0xae000260  sw          $zero, 0x260($s0)
    ctx->pc = 0x1d61e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 608), GPR_U32(ctx, 0));
    // 0x1d61ec: 0xc072b04  jal         func_1CAC10
    ctx->pc = 0x1D61ECu;
    SET_GPR_U32(ctx, 31, 0x1D61F4u);
    ctx->pc = 0x1D61F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D61ECu;
    // 0x1d61f0: 0x8e040210  lw          $a0, 0x210($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 528)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAC10u, 0x1D61ECu, 0x1D61F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D61F4u;
label_1d61f4:
    // 0x1d61f4: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1D61F4u;
    SET_GPR_U32(ctx, 31, 0x1D61FCu);
    ctx->pc = 0x1D61F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D61F4u;
    // 0x1d61f8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1D61F4u, 0x1D61FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D61FCu;
label_1d61fc:
    // 0x1d61fc: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1D61FCu;
    SET_GPR_U32(ctx, 31, 0x1D6204u);
    ctx->pc = 0x1D6200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D61FCu;
    // 0x1d6200: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1D61FCu, 0x1D6204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6204u;
label_1d6204:
    // 0x1d6204: 0x8e040210  lw          $a0, 0x210($s0)
    ctx->pc = 0x1d6204u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 528)));
    // 0x1d6208: 0xc072b04  jal         func_1CAC10
    ctx->pc = 0x1D6208u;
    SET_GPR_U32(ctx, 31, 0x1D6210u);
    ctx->pc = 0x1D620Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6208u;
    // 0x1d620c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAC10u, 0x1D6208u, 0x1D6210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6210u;
label_1d6210:
    // 0x1d6210: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1D6210u;
    SET_GPR_U32(ctx, 31, 0x1D6218u);
    ctx->pc = 0x1D6214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6210u;
    // 0x1d6214: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1D6210u, 0x1D6218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6218u;
label_1d6218:
    // 0x1d6218: 0x8e040210  lw          $a0, 0x210($s0)
    ctx->pc = 0x1d6218u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 528)));
    // 0x1d621c: 0xc072b04  jal         func_1CAC10
    ctx->pc = 0x1D621Cu;
    SET_GPR_U32(ctx, 31, 0x1D6224u);
    ctx->pc = 0x1D6220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D621Cu;
    // 0x1d6220: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAC10u, 0x1D621Cu, 0x1D6224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6224u;
label_1d6224:
    // 0x1d6224: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1D6224u;
    SET_GPR_U32(ctx, 31, 0x1D622Cu);
    ctx->pc = 0x1D6228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6224u;
    // 0x1d6228: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1D6224u, 0x1D622Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D622Cu;
label_1d622c:
    // 0x1d622c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1d622cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6230: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1d6230u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6234: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1d6234u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6238: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1d6238u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d623c: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1D623Cu;
    SET_GPR_U32(ctx, 31, 0x1D6244u);
    ctx->pc = 0x1D6240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D623Cu;
    // 0x1d6240: 0x26040104  addiu       $a0, $s0, 0x104 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 260));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1D623Cu, 0x1D6244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6244u;
label_1d6244:
    // 0x1d6244: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1D6244u;
    SET_GPR_U32(ctx, 31, 0x1D624Cu);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1D6244u, 0x1D624Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D624Cu;
label_1d624c:
    // 0x1d624c: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x1d624cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x1d6250: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d6250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d6254: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d6254u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d6258: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1D6258u;
    SET_GPR_U32(ctx, 31, 0x1D6260u);
    ctx->pc = 0x1D625Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6258u;
    // 0x1d625c: 0x46800560  cvt.s.w     $f21, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1D6258u, 0x1D6260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6260u;
label_1d6260:
    // 0x1d6260: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x1d6260u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x1d6264: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d6264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d6268: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1d6268u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1d626c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d626cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d6270: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1D6270u;
    SET_GPR_U32(ctx, 31, 0x1D6278u);
    ctx->pc = 0x1D6274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6270u;
    // 0x1d6274: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1D6270u, 0x1D6278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6278u;
label_1d6278:
    // 0x1d6278: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x1d6278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x1d627c: 0x26040040  addiu       $a0, $s0, 0x40
    ctx->pc = 0x1d627cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x1d6280: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d6280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d6284: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d6284u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d6288: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1d6288u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1d628c: 0x468003a0  cvt.s.w     $f14, $f0
    ctx->pc = 0x1d628cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x1d6290: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D6290u;
    SET_GPR_U32(ctx, 31, 0x1D6298u);
    ctx->pc = 0x1D6294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6290u;
    // 0x1d6294: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D6290u, 0x1D6298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6298u;
label_1d6298:
    // 0x1d6298: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1D6298u;
    SET_GPR_U32(ctx, 31, 0x1D62A0u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1D6298u, 0x1D62A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D62A0u;
label_1d62a0:
    // 0x1d62a0: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x1d62a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x1d62a4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d62a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d62a8: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1d62a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1d62ac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d62acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d62b0: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1D62B0u;
    SET_GPR_U32(ctx, 31, 0x1D62B8u);
    ctx->pc = 0x1D62B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D62B0u;
    // 0x1d62b4: 0x46800560  cvt.s.w     $f21, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1D62B0u, 0x1D62B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D62B8u;
label_1d62b8:
    // 0x1d62b8: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x1d62b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x1d62bc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d62bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d62c0: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1d62c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1d62c4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d62c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d62c8: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1D62C8u;
    SET_GPR_U32(ctx, 31, 0x1D62D0u);
    ctx->pc = 0x1D62CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D62C8u;
    // 0x1d62cc: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1D62C8u, 0x1D62D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D62D0u;
label_1d62d0:
    // 0x1d62d0: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x1d62d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x1d62d4: 0x26040050  addiu       $a0, $s0, 0x50
    ctx->pc = 0x1d62d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x1d62d8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d62d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d62dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d62dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d62e0: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1d62e0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1d62e4: 0x468003a0  cvt.s.w     $f14, $f0
    ctx->pc = 0x1d62e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x1d62e8: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D62E8u;
    SET_GPR_U32(ctx, 31, 0x1D62F0u);
    ctx->pc = 0x1D62ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D62E8u;
    // 0x1d62ec: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D62E8u, 0x1D62F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D62F0u;
label_1d62f0:
    // 0x1d62f0: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1D62F0u;
    SET_GPR_U32(ctx, 31, 0x1D62F8u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1D62F0u, 0x1D62F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D62F8u;
label_1d62f8:
    // 0x1d62f8: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x1d62f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x1d62fc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d62fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d6300: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d6300u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d6304: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1D6304u;
    SET_GPR_U32(ctx, 31, 0x1D630Cu);
    ctx->pc = 0x1D6308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6304u;
    // 0x1d6308: 0x46800560  cvt.s.w     $f21, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1D6304u, 0x1D630Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D630Cu;
label_1d630c:
    // 0x1d630c: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x1d630cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x1d6310: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d6310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d6314: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1d6314u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1d6318: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d6318u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d631c: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1D631Cu;
    SET_GPR_U32(ctx, 31, 0x1D6324u);
    ctx->pc = 0x1D6320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D631Cu;
    // 0x1d6320: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1D631Cu, 0x1D6324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6324u;
label_1d6324:
    // 0x1d6324: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x1d6324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x1d6328: 0x26040060  addiu       $a0, $s0, 0x60
    ctx->pc = 0x1d6328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x1d632c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d632cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d6330: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1d6330u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1d6334: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d6334u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d6338: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1d6338u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1d633c: 0x468003a0  cvt.s.w     $f14, $f0
    ctx->pc = 0x1d633cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x1d6340: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D6340u;
    SET_GPR_U32(ctx, 31, 0x1D6348u);
    ctx->pc = 0x1D6344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6340u;
    // 0x1d6344: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D6340u, 0x1D6348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6348u;
label_1d6348:
    // 0x1d6348: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1D6348u;
    SET_GPR_U32(ctx, 31, 0x1D6350u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1D6348u, 0x1D6350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6350u;
label_1d6350:
    // 0x1d6350: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x1d6350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x1d6354: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d6354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d6358: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1d6358u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1d635c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d635cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d6360: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1D6360u;
    SET_GPR_U32(ctx, 31, 0x1D6368u);
    ctx->pc = 0x1D6364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6360u;
    // 0x1d6364: 0x46800560  cvt.s.w     $f21, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1D6360u, 0x1D6368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6368u;
label_1d6368:
    // 0x1d6368: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x1d6368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x1d636c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d636cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d6370: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1d6370u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1d6374: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d6374u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d6378: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1D6378u;
    SET_GPR_U32(ctx, 31, 0x1D6380u);
    ctx->pc = 0x1D637Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6378u;
    // 0x1d637c: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1D6378u, 0x1D6380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6380u;
label_1d6380:
    // 0x1d6380: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x1d6380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x1d6384: 0x26040070  addiu       $a0, $s0, 0x70
    ctx->pc = 0x1d6384u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x1d6388: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d6388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d638c: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1d638cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1d6390: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d6390u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d6394: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1d6394u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1d6398: 0x468003a0  cvt.s.w     $f14, $f0
    ctx->pc = 0x1d6398u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x1d639c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D639Cu;
    SET_GPR_U32(ctx, 31, 0x1D63A4u);
    ctx->pc = 0x1D63A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D639Cu;
    // 0x1d63a0: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D639Cu, 0x1D63A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D63A4u;
label_1d63a4:
    // 0x1d63a4: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x1d63a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x1d63a8: 0x26040080  addiu       $a0, $s0, 0x80
    ctx->pc = 0x1d63a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    // 0x1d63ac: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1d63acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1d63b0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d63b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d63b4: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D63B4u;
    SET_GPR_U32(ctx, 31, 0x1D63BCu);
    ctx->pc = 0x1D63B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D63B4u;
    // 0x1d63b8: 0x26050040  addiu       $a1, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D63B4u, 0x1D63BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D63BCu;
label_1d63bc:
    // 0x1d63bc: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x1d63bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x1d63c0: 0x26040090  addiu       $a0, $s0, 0x90
    ctx->pc = 0x1d63c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
    // 0x1d63c4: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1d63c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1d63c8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d63c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d63cc: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D63CCu;
    SET_GPR_U32(ctx, 31, 0x1D63D4u);
    ctx->pc = 0x1D63D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D63CCu;
    // 0x1d63d0: 0x26050050  addiu       $a1, $s0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D63CCu, 0x1D63D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D63D4u;
label_1d63d4:
    // 0x1d63d4: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x1d63d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x1d63d8: 0x260400a0  addiu       $a0, $s0, 0xA0
    ctx->pc = 0x1d63d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
    // 0x1d63dc: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1d63dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1d63e0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d63e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d63e4: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D63E4u;
    SET_GPR_U32(ctx, 31, 0x1D63ECu);
    ctx->pc = 0x1D63E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D63E4u;
    // 0x1d63e8: 0x26050060  addiu       $a1, $s0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D63E4u, 0x1D63ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D63ECu;
label_1d63ec:
    // 0x1d63ec: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x1d63ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x1d63f0: 0x260400b0  addiu       $a0, $s0, 0xB0
    ctx->pc = 0x1d63f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
    // 0x1d63f4: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1d63f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1d63f8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d63f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d63fc: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D63FCu;
    SET_GPR_U32(ctx, 31, 0x1D6404u);
    ctx->pc = 0x1D6400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D63FCu;
    // 0x1d6400: 0x26050070  addiu       $a1, $s0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D63FCu, 0x1D6404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6404u;
label_1d6404:
    // 0x1d6404: 0x3c02bc23  lui         $v0, 0xBC23
    ctx->pc = 0x1d6404u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48163 << 16));
    // 0x1d6408: 0x260400c0  addiu       $a0, $s0, 0xC0
    ctx->pc = 0x1d6408u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x1d640c: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1d640cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1d6410: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d6410u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d6414: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D6414u;
    SET_GPR_U32(ctx, 31, 0x1D641Cu);
    ctx->pc = 0x1D6418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6414u;
    // 0x1d6418: 0x26050080  addiu       $a1, $s0, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D6414u, 0x1D641Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D641Cu;
label_1d641c:
    // 0x1d641c: 0x3c02bc23  lui         $v0, 0xBC23
    ctx->pc = 0x1d641cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48163 << 16));
    // 0x1d6420: 0x260400d0  addiu       $a0, $s0, 0xD0
    ctx->pc = 0x1d6420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 208));
    // 0x1d6424: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1d6424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1d6428: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d6428u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d642c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D642Cu;
    SET_GPR_U32(ctx, 31, 0x1D6434u);
    ctx->pc = 0x1D6430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D642Cu;
    // 0x1d6430: 0x26050090  addiu       $a1, $s0, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D642Cu, 0x1D6434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6434u;
label_1d6434:
    // 0x1d6434: 0x3c02bc23  lui         $v0, 0xBC23
    ctx->pc = 0x1d6434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48163 << 16));
    // 0x1d6438: 0x260400e0  addiu       $a0, $s0, 0xE0
    ctx->pc = 0x1d6438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 224));
    // 0x1d643c: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1d643cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1d6440: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d6440u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d6444: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D6444u;
    SET_GPR_U32(ctx, 31, 0x1D644Cu);
    ctx->pc = 0x1D6448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6444u;
    // 0x1d6448: 0x260500a0  addiu       $a1, $s0, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D6444u, 0x1D644Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D644Cu;
label_1d644c:
    // 0x1d644c: 0x3c02bc23  lui         $v0, 0xBC23
    ctx->pc = 0x1d644cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48163 << 16));
    // 0x1d6450: 0x260400f0  addiu       $a0, $s0, 0xF0
    ctx->pc = 0x1d6450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 240));
    // 0x1d6454: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1d6454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1d6458: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d6458u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d645c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D645Cu;
    SET_GPR_U32(ctx, 31, 0x1D6464u);
    ctx->pc = 0x1D6460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D645Cu;
    // 0x1d6460: 0x260500b0  addiu       $a1, $s0, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D645Cu, 0x1D6464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6464u;
label_1d6464:
    // 0x1d6464: 0xc60000c4  lwc1        $f0, 0xC4($s0)
    ctx->pc = 0x1d6464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d6468: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1d6468u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1d646c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d646cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d6470: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x1d6470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1d6474: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d6474u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d6478: 0x3c02bf4c  lui         $v0, 0xBF4C
    ctx->pc = 0x1d6478u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48972 << 16));
    // 0x1d647c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1d647cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1d6480: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1d6480u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d6484: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1d6484u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d6488: 0xe60000c4  swc1        $f0, 0xC4($s0)
    ctx->pc = 0x1d6488u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 196), bits); }
    // 0x1d648c: 0xc60000d4  lwc1        $f0, 0xD4($s0)
    ctx->pc = 0x1d648cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d6490: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x1d6490u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x1d6494: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1d6494u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d6498: 0xe60000d4  swc1        $f0, 0xD4($s0)
    ctx->pc = 0x1d6498u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 212), bits); }
    // 0x1d649c: 0xc60000e4  lwc1        $f0, 0xE4($s0)
    ctx->pc = 0x1d649cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d64a0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1d64a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d64a4: 0xe60000e4  swc1        $f0, 0xE4($s0)
    ctx->pc = 0x1d64a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 228), bits); }
    // 0x1d64a8: 0xc60000f4  lwc1        $f0, 0xF4($s0)
    ctx->pc = 0x1d64a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d64ac: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1d64acu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d64b0: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D64B0u;
    SET_GPR_U32(ctx, 31, 0x1D64B8u);
    ctx->pc = 0x1D64B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D64B0u;
    // 0x1d64b4: 0xe60000f4  swc1        $f0, 0xF4($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 244), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D64B0u, 0x1D64B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D64B8u;
label_1d64b8:
    // 0x1d64b8: 0x3c023c83  lui         $v0, 0x3C83
    ctx->pc = 0x1d64b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15491 << 16));
    // 0x1d64bc: 0x26040030  addiu       $a0, $s0, 0x30
    ctx->pc = 0x1d64bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x1d64c0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d64c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d64c4: 0x3442126f  ori         $v0, $v0, 0x126F
    ctx->pc = 0x1d64c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4719);
    // 0x1d64c8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1d64c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d64cc: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D64CCu;
    SET_GPR_U32(ctx, 31, 0x1D64D4u);
    ctx->pc = 0x1D64D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D64CCu;
    // 0x1d64d0: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D64CCu, 0x1D64D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D64D4u;
label_1d64d4:
    // 0x1d64d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d64d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d64d8: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1d64d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1d64dc: 0xae020208  sw          $v0, 0x208($s0)
    ctx->pc = 0x1d64dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 2));
    // 0x1d64e0: 0x24846820  addiu       $a0, $a0, 0x6820
    ctx->pc = 0x1d64e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26656));
    // 0x1d64e4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1D64E4u;
    SET_GPR_U32(ctx, 31, 0x1D64ECu);
    ctx->pc = 0x1D64E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D64E4u;
    // 0x1d64e8: 0xae00020c  sw          $zero, 0x20C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1D64E4u, 0x1D64ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D64ECu;
label_1d64ec:
    // 0x1d64ec: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1d64ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d64f0: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1d64f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1d64f4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1d64f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d64f8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1d64f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1d64fc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1d64fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d6500: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d6500u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6504: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1d6504u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d6508: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1d6508u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d650c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D650Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D6510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D650Cu;
        // 0x1d6510: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D650Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D6514u;
    // 0x1d6514: 0x0  nop
    ctx->pc = 0x1d6514u;
    // NOP
    // 0x1d6518: 0x0  nop
    ctx->pc = 0x1d6518u;
    // NOP
    // 0x1d651c: 0x0  nop
    ctx->pc = 0x1d651cu;
    // NOP
    ctx->pc = 0x1d6520u;
}
