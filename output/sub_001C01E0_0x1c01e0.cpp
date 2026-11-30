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

// Function: sub_001C01E0
// Address: 0x1c01e0 - 0x1c0330
void sub_001C01E0_0x1c01e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C01E0_0x1c01e0");
#endif

    switch (ctx->pc) {
        case 0x1c0234u: goto label_1c0234;
        case 0x1c0260u: goto label_1c0260;
        case 0x1c0268u: goto label_1c0268;
        case 0x1c0284u: goto label_1c0284;
        case 0x1c02a8u: goto label_1c02a8;
        case 0x1c02b8u: goto label_1c02b8;
        case 0x1c02f4u: goto label_1c02f4;
        case 0x1c0304u: goto label_1c0304;
        default: break;
    }

    ctx->pc = 0x1c01e0u;

    // 0x1c01e0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1c01e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1c01e4: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1c01e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1c01e8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1c01e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1c01ec: 0x244293c0  addiu       $v0, $v0, -0x6C40
    ctx->pc = 0x1c01ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939584));
    // 0x1c01f0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1c01f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1c01f4: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x1c01f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c01f8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1c01f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1c01fc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1c01fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0200: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1c0200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1c0204: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1c0204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1c0208: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c0208u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c020c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1c020cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1c0210: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c0210u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0214: 0x78450000  lq          $a1, 0x0($v0)
    ctx->pc = 0x1c0214u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x2693C0u));
    // 0x1c0218: 0x78440010  lq          $a0, 0x10($v0)
    ctx->pc = 0x1c0218u;
    SET_GPR_VEC(ctx, 4, FAST_READ128(0x2693D0u));
    // 0x1c021c: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x1c021cu;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x2693E0u));
    // 0x1c0220: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1c0220u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x2693F0u));
    // 0x1c0224: 0x7cc50000  sq          $a1, 0x0($a2)
    ctx->pc = 0x1c0224u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 5));
    // 0x1c0228: 0x7cc40010  sq          $a0, 0x10($a2)
    ctx->pc = 0x1c0228u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 16), GPR_VEC(ctx, 4));
    // 0x1c022c: 0x7cc30020  sq          $v1, 0x20($a2)
    ctx->pc = 0x1c022cu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 32), GPR_VEC(ctx, 3));
    // 0x1c0230: 0x7cc20030  sq          $v0, 0x30($a2)
    ctx->pc = 0x1c0230u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 48), GPR_VEC(ctx, 2));
label_1c0234:
    // 0x1c0234: 0x23d1021  addu        $v0, $s1, $sp
    ctx->pc = 0x1c0234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x1c0238: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1c0238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1c023c: 0x24420060  addiu       $v0, $v0, 0x60
    ctx->pc = 0x1c023cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    // 0x1c0240: 0x2719021  addu        $s2, $s3, $s1
    ctx->pc = 0x1c0240u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x1c0244: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1c0244u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c0248: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x1c0248u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1c024c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1c024cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0250: 0x7c820000  sq          $v0, 0x0($a0)
    ctx->pc = 0x1c0250u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    // 0x1c0254: 0x7a420230  lq          $v0, 0x230($s2)
    ctx->pc = 0x1c0254u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 560)));
    // 0x1c0258: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1C0258u;
    SET_GPR_U32(ctx, 31, 0x1C0260u);
    ctx->pc = 0x1C025Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0258u;
    // 0x1c025c: 0x7cc20000  sq          $v0, 0x0($a2) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1C0258u, 0x1C0260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0260u;
label_1c0260:
    // 0x1c0260: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1C0260u;
    SET_GPR_U32(ctx, 31, 0x1C0268u);
    ctx->pc = 0x1C0264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0260u;
    // 0x1c0264: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1C0260u, 0x1C0268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0268u;
label_1c0268:
    // 0x1c0268: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x1c0268u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x1c026c: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1c026cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1c0270: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1c0270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1c0274: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1c0274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0278: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c0278u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c027c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1C027Cu;
    SET_GPR_U32(ctx, 31, 0x1C0284u);
    ctx->pc = 0x1C0280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C027Cu;
    // 0x1c0280: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1C027Cu, 0x1C0284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0284u;
label_1c0284:
    // 0x1c0284: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c0284u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c0288: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1c0288u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1c028c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c028cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c0290: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1c0290u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0294: 0x46140303  div.s       $f12, $f0, $f20
    ctx->pc = 0x1c0294u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x1c0298: 0x0  nop
    ctx->pc = 0x1c0298u;
    // NOP
    // 0x1c029c: 0x0  nop
    ctx->pc = 0x1c029cu;
    // NOP
    // 0x1c02a0: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1C02A0u;
    SET_GPR_U32(ctx, 31, 0x1C02A8u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1C02A0u, 0x1C02A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C02A8u;
label_1c02a8:
    // 0x1c02a8: 0x26440230  addiu       $a0, $s2, 0x230
    ctx->pc = 0x1c02a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 560));
    // 0x1c02ac: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x1c02acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1c02b0: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C02B0u;
    SET_GPR_U32(ctx, 31, 0x1C02B8u);
    ctx->pc = 0x1C02B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C02B0u;
    // 0x1c02b4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C02B0u, 0x1C02B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C02B8u;
label_1c02b8:
    // 0x1c02b8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1c02b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1c02bc: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x1c02bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1c02c0: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x1C02C0u;
    {
        const bool branch_taken_0x1c02c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C02C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C02C0u;
        // 0x1c02c4: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c02c0) {
            ctx->pc = 0x1C0234u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c0234;
        }
    }
    ctx->pc = 0x1C02C8u;
    // 0x1c02c8: 0x8e6202e8  lw          $v0, 0x2E8($s3)
    ctx->pc = 0x1c02c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 744)));
    // 0x1c02cc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c02ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c02d0: 0xae6202e8  sw          $v0, 0x2E8($s3)
    ctx->pc = 0x1c02d0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 744), GPR_U32(ctx, 2));
    // 0x1c02d4: 0x8e6202e8  lw          $v0, 0x2E8($s3)
    ctx->pc = 0x1c02d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 744)));
    // 0x1c02d8: 0x28410051  slti        $at, $v0, 0x51
    ctx->pc = 0x1c02d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)81) ? 1 : 0);
    // 0x1c02dc: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C02DCu;
    {
        const bool branch_taken_0x1c02dc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c02dc) {
            ctx->pc = 0x1C02F4u;
            goto label_1c02f4;
        }
    }
    ctx->pc = 0x1C02E4u;
    // 0x1c02e4: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1c02e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1c02e8: 0xae6002e8  sw          $zero, 0x2E8($s3)
    ctx->pc = 0x1c02e8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 744), GPR_U32(ctx, 0));
    // 0x1c02ec: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1C02ECu;
    SET_GPR_U32(ctx, 31, 0x1C02F4u);
    ctx->pc = 0x1C02F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C02ECu;
    // 0x1c02f0: 0x2484ff60  addiu       $a0, $a0, -0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1C02ECu, 0x1C02F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C02F4u;
label_1c02f4:
    // 0x1c02f4: 0x3c04001b  lui         $a0, 0x1B
    ctx->pc = 0x1c02f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
    // 0x1c02f8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1c02f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c02fc: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1C02FCu;
    SET_GPR_U32(ctx, 31, 0x1C0304u);
    ctx->pc = 0x1C0300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C02FCu;
    // 0x1c0300: 0x24847450  addiu       $a0, $a0, 0x7450 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1C02FCu, 0x1C0304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0304u;
label_1c0304:
    // 0x1c0304: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1c0304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c0308: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1c0308u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1c030c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1c030cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c0310: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c0310u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0314: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1c0314u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c0318: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1c0318u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c031c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1c031cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c0320: 0x3e00008  jr          $ra
    ctx->pc = 0x1C0320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C0324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0320u;
        // 0x1c0324: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0328u;
    // 0x1c0328: 0x0  nop
    ctx->pc = 0x1c0328u;
    // NOP
    // 0x1c032c: 0x0  nop
    ctx->pc = 0x1c032cu;
    // NOP
    ctx->pc = 0x1c0330u;
}
