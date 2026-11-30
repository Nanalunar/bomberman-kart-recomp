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

// Function: sub_001305A0
// Address: 0x1305a0 - 0x130970
void sub_001305A0_0x1305a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001305A0_0x1305a0");
#endif

    switch (ctx->pc) {
        case 0x1305e0u: goto label_1305e0;
        case 0x1305f4u: goto label_1305f4;
        case 0x130600u: goto label_130600;
        case 0x130614u: goto label_130614;
        case 0x130620u: goto label_130620;
        case 0x130630u: goto label_130630;
        case 0x130648u: goto label_130648;
        case 0x130684u: goto label_130684;
        case 0x1306c0u: goto label_1306c0;
        case 0x1306ccu: goto label_1306cc;
        case 0x1306dcu: goto label_1306dc;
        case 0x130700u: goto label_130700;
        case 0x130710u: goto label_130710;
        case 0x13073cu: goto label_13073c;
        case 0x130744u: goto label_130744;
        case 0x1307acu: goto label_1307ac;
        case 0x1307bcu: goto label_1307bc;
        case 0x1307c8u: goto label_1307c8;
        case 0x1307d0u: goto label_1307d0;
        case 0x1307dcu: goto label_1307dc;
        case 0x1307f8u: goto label_1307f8;
        case 0x130800u: goto label_130800;
        case 0x130828u: goto label_130828;
        case 0x130848u: goto label_130848;
        case 0x130858u: goto label_130858;
        case 0x130860u: goto label_130860;
        case 0x130884u: goto label_130884;
        case 0x130894u: goto label_130894;
        case 0x1308a0u: goto label_1308a0;
        case 0x1308a8u: goto label_1308a8;
        case 0x1308b4u: goto label_1308b4;
        case 0x1308d4u: goto label_1308d4;
        case 0x1308e0u: goto label_1308e0;
        case 0x1308fcu: goto label_1308fc;
        case 0x130908u: goto label_130908;
        case 0x130930u: goto label_130930;
        default: break;
    }

    ctx->pc = 0x1305a0u;

    // 0x1305a0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1305a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1305a4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1305a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1305a8: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1305a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1305ac: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1305acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1305b0: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1305b0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1305b4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1305b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1305b8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1305b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1305bc: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1305bcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1305c0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1305c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1305c4: 0x26a40140  addiu       $a0, $s5, 0x140
    ctx->pc = 0x1305c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 320));
    // 0x1305c8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1305c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1305cc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1305ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1305d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1305d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1305d4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1305d4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1305d8: 0xc049ae4  jal         func_126B90
    ctx->pc = 0x1305D8u;
    SET_GPR_U32(ctx, 31, 0x1305E0u);
    ctx->pc = 0x1305DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1305D8u;
    // 0x1305dc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126B90u, 0x1305D8u, 0x1305E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1305E0u;
label_1305e0:
    // 0x1305e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1305e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1305e4: 0x14430063  bne         $v0, $v1, . + 4 + (0x63 << 2)
    ctx->pc = 0x1305E4u;
    {
        const bool branch_taken_0x1305e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1305E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1305E4u;
        // 0x1305e8: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1305e4) {
            ctx->pc = 0x130774u;
            goto label_130774;
        }
    }
    ctx->pc = 0x1305ECu;
    // 0x1305ec: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1305ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1305f0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1305f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1305f4:
    // 0x1305f4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1305f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1305f8: 0xc0498fc  jal         func_1263F0
    ctx->pc = 0x1305F8u;
    SET_GPR_U32(ctx, 31, 0x130600u);
    ctx->pc = 0x1305FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1305F8u;
    // 0x1305fc: 0x2b19821  addu        $s3, $s5, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1263F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1263F0u, 0x1305F8u, 0x130600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130600u;
label_130600:
    // 0x130600: 0x26740990  addiu       $s4, $s3, 0x990
    ctx->pc = 0x130600u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 2448));
    // 0x130604: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x130604u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130608: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x130608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13060c: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x13060Cu;
    SET_GPR_U32(ctx, 31, 0x130614u);
    ctx->pc = 0x130610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13060Cu;
    // 0x130610: 0x26650950  addiu       $a1, $s3, 0x950 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 2384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x13060Cu, 0x130614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130614u;
label_130614:
    // 0x130614: 0x8ea40a70  lw          $a0, 0xA70($s5)
    ctx->pc = 0x130614u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2672)));
    // 0x130618: 0xc0517a4  jal         func_145E90
    ctx->pc = 0x130618u;
    SET_GPR_U32(ctx, 31, 0x130620u);
    ctx->pc = 0x13061Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130618u;
    // 0x13061c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145E90u, 0x130618u, 0x130620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130620u;
label_130620:
    // 0x130620: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x130620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130624: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x130624u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130628: 0xc051634  jal         func_1458D0
    ctx->pc = 0x130628u;
    SET_GPR_U32(ctx, 31, 0x130630u);
    ctx->pc = 0x13062Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130628u;
    // 0x13062c: 0x27a600dc  addiu       $a2, $sp, 0xDC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x130628u, 0x130630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130630u;
label_130630:
    // 0x130630: 0x8fa200dc  lw          $v0, 0xDC($sp)
    ctx->pc = 0x130630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x130634: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x130634u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x130638: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x130638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x13063c: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x13063cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x130640: 0xc046118  jal         func_118460
    ctx->pc = 0x130640u;
    SET_GPR_U32(ctx, 31, 0x130648u);
    ctx->pc = 0x130644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130640u;
    // 0x130644: 0xafa200dc  sw          $v0, 0xDC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118460u, 0x130640u, 0x130648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130648u;
label_130648:
    // 0x130648: 0xc6600994  lwc1        $f0, 0x994($s3)
    ctx->pc = 0x130648u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 2452)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13064c: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x13064cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x130650: 0x0  nop
    ctx->pc = 0x130650u;
    // NOP
    // 0x130654: 0x4501003d  bc1t        . + 4 + (0x3D << 2)
    ctx->pc = 0x130654u;
    {
        const bool branch_taken_0x130654 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x130658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130654u;
        // 0x130658: 0x26630994  addiu       $v1, $s3, 0x994 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 2452));
        ctx->in_delay_slot = false;
        if (branch_taken_0x130654) {
            ctx->pc = 0x13074Cu;
            goto label_13074c;
        }
    }
    ctx->pc = 0x13065Cu;
    // 0x13065c: 0x2b21021  addu        $v0, $s5, $s2
    ctx->pc = 0x13065cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x130660: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x130660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x130664: 0xac4009d0  sw          $zero, 0x9D0($v0)
    ctx->pc = 0x130664u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 2512), GPR_U32(ctx, 0));
    // 0x130668: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x130668u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13066c: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x13066cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x130670: 0x26a60940  addiu       $a2, $s5, 0x940
    ctx->pc = 0x130670u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 2368));
    // 0x130674: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x130674u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x130678: 0xe7a000a4  swc1        $f0, 0xA4($sp)
    ctx->pc = 0x130678u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 164), bits); }
    // 0x13067c: 0xc04611a  jal         func_118468
    ctx->pc = 0x13067Cu;
    SET_GPR_U32(ctx, 31, 0x130684u);
    ctx->pc = 0x130680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13067Cu;
    // 0x130680: 0xe4740000  swc1        $f20, 0x0($v1) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118468u, 0x13067Cu, 0x130684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130684u;
label_130684:
    // 0x130684: 0x8fa300dc  lw          $v1, 0xDC($sp)
    ctx->pc = 0x130684u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x130688: 0x28610005  slti        $at, $v1, 0x5
    ctx->pc = 0x130688u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x13068c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x13068Cu;
    {
        const bool branch_taken_0x13068c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13068c) {
            ctx->pc = 0x13069Cu;
            goto label_13069c;
        }
    }
    ctx->pc = 0x130694u;
    // 0x130694: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x130694u;
    {
        const bool branch_taken_0x130694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x130698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130694u;
        // 0x130698: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x130694) {
            ctx->pc = 0x1306A4u;
            goto label_1306a4;
        }
    }
    ctx->pc = 0x13069Cu;
label_13069c:
    // 0x13069c: 0x0  nop
    ctx->pc = 0x13069cu;
    // NOP
    // 0x1306a0: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x1306a0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_1306a4:
    // 0x1306a4: 0x0  nop
    ctx->pc = 0x1306a4u;
    // NOP
    // 0x1306a8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1306a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1306ac: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1306ACu;
    {
        const bool branch_taken_0x1306ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1306ac) {
            ctx->pc = 0x1306B8u;
            goto label_1306b8;
        }
    }
    ctx->pc = 0x1306B4u;
    // 0x1306b4: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x1306b4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1306b8:
    // 0x1306b8: 0xc049944  jal         func_126510
    ctx->pc = 0x1306B8u;
    SET_GPR_U32(ctx, 31, 0x1306C0u);
    ctx->pc = 0x1306BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1306B8u;
    // 0x1306bc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x1306B8u, 0x1306C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1306C0u;
label_1306c0:
    // 0x1306c0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1306c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1306c4: 0xc049944  jal         func_126510
    ctx->pc = 0x1306C4u;
    SET_GPR_U32(ctx, 31, 0x1306CCu);
    ctx->pc = 0x1306C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1306C4u;
    // 0x1306c8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x1306C4u, 0x1306CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1306CCu;
label_1306cc:
    // 0x1306cc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1306ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1306d0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1306d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1306d4: 0xc04604a  jal         func_118128
    ctx->pc = 0x1306D4u;
    SET_GPR_U32(ctx, 31, 0x1306DCu);
    ctx->pc = 0x1306D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1306D4u;
    // 0x1306d8: 0x27a600a0  addiu       $a2, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1306D4u, 0x1306DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1306DCu;
label_1306dc:
    // 0x1306dc: 0x8fa300dc  lw          $v1, 0xDC($sp)
    ctx->pc = 0x1306dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1306e0: 0x28620006  slti        $v0, $v1, 0x6
    ctx->pc = 0x1306e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1306e4: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1306E4u;
    {
        const bool branch_taken_0x1306e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1306E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1306E4u;
        // 0x1306e8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1306e4) {
            ctx->pc = 0x13075Cu;
            goto label_13075c;
        }
    }
    ctx->pc = 0x1306ECu;
    // 0x1306ec: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1306ECu;
    {
        const bool branch_taken_0x1306ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1306ec) {
            ctx->pc = 0x130700u;
            goto label_130700;
        }
    }
    ctx->pc = 0x1306F4u;
    // 0x1306f4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1306f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1306f8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1306F8u;
    {
        const bool branch_taken_0x1306f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1306FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1306F8u;
        // 0x1306fc: 0xaea20ab0  sw          $v0, 0xAB0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 2736), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1306f8) {
            ctx->pc = 0x130708u;
            goto label_130708;
        }
    }
    ctx->pc = 0x130700u;
label_130700:
    // 0x130700: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x130700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x130704: 0xaea20ab0  sw          $v0, 0xAB0($s5)
    ctx->pc = 0x130704u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 2736), GPR_U32(ctx, 2));
label_130708:
    // 0x130708: 0xc049944  jal         func_126510
    ctx->pc = 0x130708u;
    SET_GPR_U32(ctx, 31, 0x130710u);
    ctx->pc = 0x13070Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130708u;
    // 0x13070c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x130708u, 0x130710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130710u;
label_130710:
    // 0x130710: 0x78430000  lq          $v1, 0x0($v0)
    ctx->pc = 0x130710u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x130714: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x130714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130718: 0x7ea30ae0  sq          $v1, 0xAE0($s5)
    ctx->pc = 0x130718u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 2784), GPR_VEC(ctx, 3));
    // 0x13071c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x13071cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x130720: 0xc6a10ae4  lwc1        $f1, 0xAE4($s5)
    ctx->pc = 0x130720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 2788)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x130724: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x130724u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x130728: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x130728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x13072c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x13072cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x130730: 0xe6a00ae4  swc1        $f0, 0xAE4($s5)
    ctx->pc = 0x130730u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 2788), bits); }
    // 0x130734: 0xc049948  jal         func_126520
    ctx->pc = 0x130734u;
    SET_GPR_U32(ctx, 31, 0x13073Cu);
    ctx->pc = 0x130738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130734u;
    // 0x130738: 0xaea20b2c  sw          $v0, 0xB2C($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 2860), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126520u, 0x130734u, 0x13073Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13073Cu;
label_13073c:
    // 0x13073c: 0xc046112  jal         func_118448
    ctx->pc = 0x13073Cu;
    SET_GPR_U32(ctx, 31, 0x130744u);
    ctx->pc = 0x130740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13073Cu;
    // 0x130740: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x13073Cu, 0x130744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130744u;
label_130744:
    // 0x130744: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x130744u;
    {
        const bool branch_taken_0x130744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x130744) {
            ctx->pc = 0x13075Cu;
            goto label_13075c;
        }
    }
    ctx->pc = 0x13074Cu;
label_13074c:
    // 0x13074c: 0x0  nop
    ctx->pc = 0x13074cu;
    // NOP
    // 0x130750: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x130750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x130754: 0x2b21021  addu        $v0, $s5, $s2
    ctx->pc = 0x130754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x130758: 0xac4309d0  sw          $v1, 0x9D0($v0)
    ctx->pc = 0x130758u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 2512), GPR_U32(ctx, 3));
label_13075c:
    // 0x13075c: 0x0  nop
    ctx->pc = 0x13075cu;
    // NOP
    // 0x130760: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x130760u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x130764: 0x2ac20004  slti        $v0, $s6, 0x4
    ctx->pc = 0x130764u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x130768: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x130768u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x13076c: 0x1440ffa1  bnez        $v0, . + 4 + (-0x5F << 2)
    ctx->pc = 0x13076Cu;
    {
        const bool branch_taken_0x13076c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x130770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13076Cu;
        // 0x130770: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13076c) {
            ctx->pc = 0x1305F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1305f4;
        }
    }
    ctx->pc = 0x130774u;
label_130774:
    // 0x130774: 0x0  nop
    ctx->pc = 0x130774u;
    // NOP
    // 0x130778: 0x1200006f  beqz        $s0, . + 4 + (0x6F << 2)
    ctx->pc = 0x130778u;
    {
        const bool branch_taken_0x130778 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x13077Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130778u;
        // 0x13077c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x130778) {
            ctx->pc = 0x130938u;
            goto label_130938;
        }
    }
    ctx->pc = 0x130780u;
    // 0x130780: 0x16e00037  bnez        $s7, . + 4 + (0x37 << 2)
    ctx->pc = 0x130780u;
    {
        const bool branch_taken_0x130780 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x130780) {
            ctx->pc = 0x130860u;
            goto label_130860;
        }
    }
    ctx->pc = 0x130788u;
    // 0x130788: 0x7aa20010  lq          $v0, 0x10($s5)
    ctx->pc = 0x130788u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x13078c: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x13078cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x130790: 0x27a300b4  addiu       $v1, $sp, 0xB4
    ctx->pc = 0x130790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x130794: 0x26a50940  addiu       $a1, $s5, 0x940
    ctx->pc = 0x130794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 2368));
    // 0x130798: 0x7c820000  sq          $v0, 0x0($a0)
    ctx->pc = 0x130798u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    // 0x13079c: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x13079cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1307a0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1307a0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1307a4: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x1307A4u;
    SET_GPR_U32(ctx, 31, 0x1307ACu);
    ctx->pc = 0x1307A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1307A4u;
    // 0x1307a8: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x1307A4u, 0x1307ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1307ACu;
label_1307ac:
    // 0x1307ac: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1307acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1307b0: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x1307b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1307b4: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x1307B4u;
    SET_GPR_U32(ctx, 31, 0x1307BCu);
    ctx->pc = 0x1307B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1307B4u;
    // 0x1307b8: 0x26a60940  addiu       $a2, $s5, 0x940 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 2368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x1307B4u, 0x1307BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1307BCu;
label_1307bc:
    // 0x1307bc: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1307bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1307c0: 0xc046102  jal         func_118408
    ctx->pc = 0x1307C0u;
    SET_GPR_U32(ctx, 31, 0x1307C8u);
    ctx->pc = 0x1307C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1307C0u;
    // 0x1307c4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x1307C0u, 0x1307C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1307C8u;
label_1307c8:
    // 0x1307c8: 0xc04e00c  jal         func_138030
    ctx->pc = 0x1307C8u;
    SET_GPR_U32(ctx, 31, 0x1307D0u);
    ctx->pc = 0x1307CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1307C8u;
    // 0x1307cc: 0x8ea40a6c  lw          $a0, 0xA6C($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138030u, 0x1307C8u, 0x1307D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1307D0u;
label_1307d0:
    // 0x1307d0: 0x8ea40a6c  lw          $a0, 0xA6C($s5)
    ctx->pc = 0x1307d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2668)));
    // 0x1307d4: 0xc04e00c  jal         func_138030
    ctx->pc = 0x1307D4u;
    SET_GPR_U32(ctx, 31, 0x1307DCu);
    ctx->pc = 0x1307D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1307D4u;
    // 0x1307d8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138030u, 0x1307D4u, 0x1307DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1307DCu;
label_1307dc:
    // 0x1307dc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1307dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1307e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1307e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1307e4: 0x3c023ca3  lui         $v0, 0x3CA3
    ctx->pc = 0x1307e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15523 << 16));
    // 0x1307e8: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1307e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1307ec: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1307ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1307f0: 0xc04608c  jal         func_118230
    ctx->pc = 0x1307F0u;
    SET_GPR_U32(ctx, 31, 0x1307F8u);
    ctx->pc = 0x1307F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1307F0u;
    // 0x1307f4: 0x27a600c0  addiu       $a2, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118230u, 0x1307F0u, 0x1307F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1307F8u;
label_1307f8:
    // 0x1307f8: 0xc049948  jal         func_126520
    ctx->pc = 0x1307F8u;
    SET_GPR_U32(ctx, 31, 0x130800u);
    ctx->pc = 0x1307FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1307F8u;
    // 0x1307fc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126520u, 0x1307F8u, 0x130800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130800u;
label_130800:
    // 0x130800: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x130800u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x130804: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x130804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x130808: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x130808u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13080c: 0x0  nop
    ctx->pc = 0x13080cu;
    // NOP
    // 0x130810: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x130810u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x130814: 0x0  nop
    ctx->pc = 0x130814u;
    // NOP
    // 0x130818: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x130818u;
    {
        const bool branch_taken_0x130818 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x13081Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130818u;
        // 0x13081c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x130818) {
            ctx->pc = 0x130848u;
            goto label_130848;
        }
    }
    ctx->pc = 0x130820u;
    // 0x130820: 0xc049948  jal         func_126520
    ctx->pc = 0x130820u;
    SET_GPR_U32(ctx, 31, 0x130828u);
    ctx->pc = 0x126520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126520u, 0x130820u, 0x130828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130828u;
label_130828:
    // 0x130828: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x130828u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13082c: 0x3c03bdcc  lui         $v1, 0xBDCC
    ctx->pc = 0x13082cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48588 << 16));
    // 0x130830: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x130830u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x130834: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x130834u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x130838: 0x0  nop
    ctx->pc = 0x130838u;
    // NOP
    // 0x13083c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x13083cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x130840: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x130840u;
    {
        const bool branch_taken_0x130840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x130844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130840u;
        // 0x130844: 0xe4400004  swc1        $f0, 0x4($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x130840) {
            ctx->pc = 0x130934u;
            goto label_130934;
        }
    }
    ctx->pc = 0x130848u;
label_130848:
    // 0x130848: 0x3c02bf00  lui         $v0, 0xBF00
    ctx->pc = 0x130848u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48896 << 16));
    // 0x13084c: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x13084cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x130850: 0xc049948  jal         func_126520
    ctx->pc = 0x130850u;
    SET_GPR_U32(ctx, 31, 0x130858u);
    ctx->pc = 0x130854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130850u;
    // 0x130854: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126520u, 0x130850u, 0x130858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130858u;
label_130858:
    // 0x130858: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x130858u;
    {
        const bool branch_taken_0x130858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13085Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130858u;
        // 0x13085c: 0xe4540004  swc1        $f20, 0x4($v0) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x130858) {
            ctx->pc = 0x130934u;
            goto label_130934;
        }
    }
    ctx->pc = 0x130860u;
label_130860:
    // 0x130860: 0x7aa20010  lq          $v0, 0x10($s5)
    ctx->pc = 0x130860u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x130864: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x130864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x130868: 0x27a300b4  addiu       $v1, $sp, 0xB4
    ctx->pc = 0x130868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x13086c: 0x26a50940  addiu       $a1, $s5, 0x940
    ctx->pc = 0x13086cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 2368));
    // 0x130870: 0x7c820000  sq          $v0, 0x0($a0)
    ctx->pc = 0x130870u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    // 0x130874: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x130874u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x130878: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x130878u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x13087c: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x13087Cu;
    SET_GPR_U32(ctx, 31, 0x130884u);
    ctx->pc = 0x130880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13087Cu;
    // 0x130880: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x13087Cu, 0x130884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130884u;
label_130884:
    // 0x130884: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x130884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x130888: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x130888u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x13088c: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x13088Cu;
    SET_GPR_U32(ctx, 31, 0x130894u);
    ctx->pc = 0x130890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13088Cu;
    // 0x130890: 0x26a60940  addiu       $a2, $s5, 0x940 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 2368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x13088Cu, 0x130894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130894u;
label_130894:
    // 0x130894: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x130894u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x130898: 0xc046102  jal         func_118408
    ctx->pc = 0x130898u;
    SET_GPR_U32(ctx, 31, 0x1308A0u);
    ctx->pc = 0x13089Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130898u;
    // 0x13089c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x130898u, 0x1308A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1308A0u;
label_1308a0:
    // 0x1308a0: 0xc04e00c  jal         func_138030
    ctx->pc = 0x1308A0u;
    SET_GPR_U32(ctx, 31, 0x1308A8u);
    ctx->pc = 0x1308A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1308A0u;
    // 0x1308a4: 0x8ea40a6c  lw          $a0, 0xA6C($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138030u, 0x1308A0u, 0x1308A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1308A8u;
label_1308a8:
    // 0x1308a8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1308a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1308ac: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x1308ACu;
    SET_GPR_U32(ctx, 31, 0x1308B4u);
    ctx->pc = 0x1308B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1308ACu;
    // 0x1308b0: 0x27a400c0  addiu       $a0, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x1308ACu, 0x1308B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1308B4u;
label_1308b4:
    // 0x1308b4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1308b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1308b8: 0x0  nop
    ctx->pc = 0x1308b8u;
    // NOP
    // 0x1308bc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1308bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1308c0: 0x0  nop
    ctx->pc = 0x1308c0u;
    // NOP
    // 0x1308c4: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x1308C4u;
    {
        const bool branch_taken_0x1308c4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1308C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1308C4u;
        // 0x1308c8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1308c4) {
            ctx->pc = 0x130900u;
            goto label_130900;
        }
    }
    ctx->pc = 0x1308CCu;
    // 0x1308cc: 0xc04e00c  jal         func_138030
    ctx->pc = 0x1308CCu;
    SET_GPR_U32(ctx, 31, 0x1308D4u);
    ctx->pc = 0x1308D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1308CCu;
    // 0x1308d0: 0x8ea40a6c  lw          $a0, 0xA6C($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138030u, 0x1308CCu, 0x1308D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1308D4u;
label_1308d4:
    // 0x1308d4: 0x8ea40a6c  lw          $a0, 0xA6C($s5)
    ctx->pc = 0x1308d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2668)));
    // 0x1308d8: 0xc04e00c  jal         func_138030
    ctx->pc = 0x1308D8u;
    SET_GPR_U32(ctx, 31, 0x1308E0u);
    ctx->pc = 0x1308DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1308D8u;
    // 0x1308dc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138030u, 0x1308D8u, 0x1308E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1308E0u;
label_1308e0:
    // 0x1308e0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1308e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1308e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1308e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1308e8: 0x3c023a83  lui         $v0, 0x3A83
    ctx->pc = 0x1308e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14979 << 16));
    // 0x1308ec: 0x3442126f  ori         $v0, $v0, 0x126F
    ctx->pc = 0x1308ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4719);
    // 0x1308f0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1308f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1308f4: 0xc04608c  jal         func_118230
    ctx->pc = 0x1308F4u;
    SET_GPR_U32(ctx, 31, 0x1308FCu);
    ctx->pc = 0x1308F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1308F4u;
    // 0x1308f8: 0x27a600c0  addiu       $a2, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118230u, 0x1308F4u, 0x1308FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1308FCu;
label_1308fc:
    // 0x1308fc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1308fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_130900:
    // 0x130900: 0xc049948  jal         func_126520
    ctx->pc = 0x130900u;
    SET_GPR_U32(ctx, 31, 0x130908u);
    ctx->pc = 0x126520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126520u, 0x130900u, 0x130908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130908u;
label_130908:
    // 0x130908: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x130908u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13090c: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x13090cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x130910: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x130910u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x130914: 0x0  nop
    ctx->pc = 0x130914u;
    // NOP
    // 0x130918: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x130918u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x13091c: 0x0  nop
    ctx->pc = 0x13091cu;
    // NOP
    // 0x130920: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x130920u;
    {
        const bool branch_taken_0x130920 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x130924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130920u;
        // 0x130924: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x130920) {
            ctx->pc = 0x130934u;
            goto label_130934;
        }
    }
    ctx->pc = 0x130928u;
    // 0x130928: 0xc049948  jal         func_126520
    ctx->pc = 0x130928u;
    SET_GPR_U32(ctx, 31, 0x130930u);
    ctx->pc = 0x126520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126520u, 0x130928u, 0x130930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130930u;
label_130930:
    // 0x130930: 0xe4540004  swc1        $f20, 0x4($v0)
    ctx->pc = 0x130930u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_130934:
    // 0x130934: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x130934u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_130938:
    // 0x130938: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x130938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x13093c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x13093cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x130940: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x130940u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x130944: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x130944u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x130948: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x130948u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13094c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x13094cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x130950: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x130950u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x130954: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x130954u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x130958: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x130958u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13095c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x13095cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130960: 0x3e00008  jr          $ra
    ctx->pc = 0x130960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x130964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130960u;
        // 0x130964: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x130960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x130968u;
    // 0x130968: 0x0  nop
    ctx->pc = 0x130968u;
    // NOP
    // 0x13096c: 0x0  nop
    ctx->pc = 0x13096cu;
    // NOP
    ctx->pc = 0x130970u;
}
