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

// Function: sub_001C0090
// Address: 0x1c0090 - 0x1c01e0
void sub_001C0090_0x1c0090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C0090_0x1c0090");
#endif

    switch (ctx->pc) {
        case 0x1c00e4u: goto label_1c00e4;
        case 0x1c0110u: goto label_1c0110;
        case 0x1c0118u: goto label_1c0118;
        case 0x1c0134u: goto label_1c0134;
        case 0x1c0158u: goto label_1c0158;
        case 0x1c0168u: goto label_1c0168;
        case 0x1c01a4u: goto label_1c01a4;
        case 0x1c01b4u: goto label_1c01b4;
        default: break;
    }

    ctx->pc = 0x1c0090u;

    // 0x1c0090: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1c0090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1c0094: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1c0094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1c0098: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1c0098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1c009c: 0x24429380  addiu       $v0, $v0, -0x6C80
    ctx->pc = 0x1c009cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939520));
    // 0x1c00a0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1c00a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1c00a4: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x1c00a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c00a8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1c00a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1c00ac: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1c00acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c00b0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1c00b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1c00b4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1c00b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1c00b8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c00b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c00bc: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1c00bcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1c00c0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c00c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c00c4: 0x78450000  lq          $a1, 0x0($v0)
    ctx->pc = 0x1c00c4u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x269380u));
    // 0x1c00c8: 0x78440010  lq          $a0, 0x10($v0)
    ctx->pc = 0x1c00c8u;
    SET_GPR_VEC(ctx, 4, FAST_READ128(0x269390u));
    // 0x1c00cc: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x1c00ccu;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x2693A0u));
    // 0x1c00d0: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1c00d0u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x2693B0u));
    // 0x1c00d4: 0x7cc50000  sq          $a1, 0x0($a2)
    ctx->pc = 0x1c00d4u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 5));
    // 0x1c00d8: 0x7cc40010  sq          $a0, 0x10($a2)
    ctx->pc = 0x1c00d8u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 16), GPR_VEC(ctx, 4));
    // 0x1c00dc: 0x7cc30020  sq          $v1, 0x20($a2)
    ctx->pc = 0x1c00dcu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 32), GPR_VEC(ctx, 3));
    // 0x1c00e0: 0x7cc20030  sq          $v0, 0x30($a2)
    ctx->pc = 0x1c00e0u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 48), GPR_VEC(ctx, 2));
label_1c00e4:
    // 0x1c00e4: 0x23d1021  addu        $v0, $s1, $sp
    ctx->pc = 0x1c00e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x1c00e8: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1c00e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1c00ec: 0x24420060  addiu       $v0, $v0, 0x60
    ctx->pc = 0x1c00ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    // 0x1c00f0: 0x2719021  addu        $s2, $s3, $s1
    ctx->pc = 0x1c00f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x1c00f4: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1c00f4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c00f8: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x1c00f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1c00fc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1c00fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0100: 0x7c820000  sq          $v0, 0x0($a0)
    ctx->pc = 0x1c0100u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    // 0x1c0104: 0x7a420230  lq          $v0, 0x230($s2)
    ctx->pc = 0x1c0104u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 560)));
    // 0x1c0108: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1C0108u;
    SET_GPR_U32(ctx, 31, 0x1C0110u);
    ctx->pc = 0x1C010Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0108u;
    // 0x1c010c: 0x7cc20000  sq          $v0, 0x0($a2) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1C0108u, 0x1C0110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0110u;
label_1c0110:
    // 0x1c0110: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1C0110u;
    SET_GPR_U32(ctx, 31, 0x1C0118u);
    ctx->pc = 0x1C0114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0110u;
    // 0x1c0114: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1C0110u, 0x1C0118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0118u;
label_1c0118:
    // 0x1c0118: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x1c0118u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x1c011c: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1c011cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1c0120: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1c0120u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1c0124: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1c0124u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0128: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c0128u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c012c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1C012Cu;
    SET_GPR_U32(ctx, 31, 0x1C0134u);
    ctx->pc = 0x1C0130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C012Cu;
    // 0x1c0130: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1C012Cu, 0x1C0134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0134u;
label_1c0134:
    // 0x1c0134: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c0134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c0138: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1c0138u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1c013c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c013cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c0140: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1c0140u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0144: 0x46140303  div.s       $f12, $f0, $f20
    ctx->pc = 0x1c0144u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x1c0148: 0x0  nop
    ctx->pc = 0x1c0148u;
    // NOP
    // 0x1c014c: 0x0  nop
    ctx->pc = 0x1c014cu;
    // NOP
    // 0x1c0150: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1C0150u;
    SET_GPR_U32(ctx, 31, 0x1C0158u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1C0150u, 0x1C0158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0158u;
label_1c0158:
    // 0x1c0158: 0x26440230  addiu       $a0, $s2, 0x230
    ctx->pc = 0x1c0158u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 560));
    // 0x1c015c: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x1c015cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1c0160: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C0160u;
    SET_GPR_U32(ctx, 31, 0x1C0168u);
    ctx->pc = 0x1C0164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0160u;
    // 0x1c0164: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C0160u, 0x1C0168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0168u;
label_1c0168:
    // 0x1c0168: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1c0168u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1c016c: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x1c016cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1c0170: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x1C0170u;
    {
        const bool branch_taken_0x1c0170 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0170u;
        // 0x1c0174: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0170) {
            ctx->pc = 0x1C00E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c00e4;
        }
    }
    ctx->pc = 0x1C0178u;
    // 0x1c0178: 0x8e6202e8  lw          $v0, 0x2E8($s3)
    ctx->pc = 0x1c0178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 744)));
    // 0x1c017c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c017cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c0180: 0xae6202e8  sw          $v0, 0x2E8($s3)
    ctx->pc = 0x1c0180u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 744), GPR_U32(ctx, 2));
    // 0x1c0184: 0x8e6202e8  lw          $v0, 0x2E8($s3)
    ctx->pc = 0x1c0184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 744)));
    // 0x1c0188: 0x284100b5  slti        $at, $v0, 0xB5
    ctx->pc = 0x1c0188u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)181) ? 1 : 0);
    // 0x1c018c: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C018Cu;
    {
        const bool branch_taken_0x1c018c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c018c) {
            ctx->pc = 0x1C01A4u;
            goto label_1c01a4;
        }
    }
    ctx->pc = 0x1C0194u;
    // 0x1c0194: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1c0194u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1c0198: 0xae6002e8  sw          $zero, 0x2E8($s3)
    ctx->pc = 0x1c0198u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 744), GPR_U32(ctx, 0));
    // 0x1c019c: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1C019Cu;
    SET_GPR_U32(ctx, 31, 0x1C01A4u);
    ctx->pc = 0x1C01A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C019Cu;
    // 0x1c01a0: 0x24840330  addiu       $a0, $a0, 0x330 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1C019Cu, 0x1C01A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C01A4u;
label_1c01a4:
    // 0x1c01a4: 0x3c04001b  lui         $a0, 0x1B
    ctx->pc = 0x1c01a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
    // 0x1c01a8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1c01a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c01ac: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1C01ACu;
    SET_GPR_U32(ctx, 31, 0x1C01B4u);
    ctx->pc = 0x1C01B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C01ACu;
    // 0x1c01b0: 0x24847450  addiu       $a0, $a0, 0x7450 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1C01ACu, 0x1C01B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C01B4u;
label_1c01b4:
    // 0x1c01b4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1c01b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c01b8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1c01b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1c01bc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1c01bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c01c0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c01c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c01c4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1c01c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c01c8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1c01c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c01cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1c01ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c01d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1C01D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C01D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C01D0u;
        // 0x1c01d4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C01D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C01D8u;
    // 0x1c01d8: 0x0  nop
    ctx->pc = 0x1c01d8u;
    // NOP
    // 0x1c01dc: 0x0  nop
    ctx->pc = 0x1c01dcu;
    // NOP
    ctx->pc = 0x1c01e0u;
}
