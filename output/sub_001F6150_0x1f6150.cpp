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

// Function: sub_001F6150
// Address: 0x1f6150 - 0x1f62c0
void sub_001F6150_0x1f6150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F6150_0x1f6150");
#endif

    switch (ctx->pc) {
        case 0x1f6178u: goto label_1f6178;
        case 0x1f618cu: goto label_1f618c;
        case 0x1f61a0u: goto label_1f61a0;
        case 0x1f61d0u: goto label_1f61d0;
        case 0x1f61dcu: goto label_1f61dc;
        case 0x1f6204u: goto label_1f6204;
        case 0x1f6218u: goto label_1f6218;
        case 0x1f6230u: goto label_1f6230;
        case 0x1f623cu: goto label_1f623c;
        case 0x1f6260u: goto label_1f6260;
        case 0x1f6298u: goto label_1f6298;
        default: break;
    }

    ctx->pc = 0x1f6150u;

    // 0x1f6150: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x1f6150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x1f6154: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1f6154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1f6158: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1f6158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1f615c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f615cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f6160: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f6160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f6164: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f6164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f6168: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1f6168u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f616c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1f616cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6170: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1F6170u;
    SET_GPR_U32(ctx, 31, 0x1F6178u);
    ctx->pc = 0x1F6174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6170u;
    // 0x1f6174: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1F6170u, 0x1F6178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6178u;
label_1f6178:
    // 0x1f6178: 0xc60c02d0  lwc1        $f12, 0x2D0($s0)
    ctx->pc = 0x1f6178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 720)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1f617c: 0xc60d02d4  lwc1        $f13, 0x2D4($s0)
    ctx->pc = 0x1f617cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 724)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1f6180: 0xc60e02d8  lwc1        $f14, 0x2D8($s0)
    ctx->pc = 0x1f6180u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 728)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1f6184: 0xc0460e2  jal         func_118388
    ctx->pc = 0x1F6184u;
    SET_GPR_U32(ctx, 31, 0x1F618Cu);
    ctx->pc = 0x1F6188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6184u;
    // 0x1f6188: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118388u, 0x1F6184u, 0x1F618Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F618Cu;
label_1f618c:
    // 0x1f618c: 0x8605027c  lh          $a1, 0x27C($s0)
    ctx->pc = 0x1f618cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 636)));
    // 0x1f6190: 0x86060280  lh          $a2, 0x280($s0)
    ctx->pc = 0x1f6190u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 640)));
    // 0x1f6194: 0x86070284  lh          $a3, 0x284($s0)
    ctx->pc = 0x1f6194u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 644)));
    // 0x1f6198: 0xc045e42  jal         func_117908
    ctx->pc = 0x1F6198u;
    SET_GPR_U32(ctx, 31, 0x1F61A0u);
    ctx->pc = 0x1F619Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6198u;
    // 0x1f619c: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117908u, 0x1F6198u, 0x1F61A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F61A0u;
label_1f61a0:
    // 0x1f61a0: 0xc6000290  lwc1        $f0, 0x290($s0)
    ctx->pc = 0x1f61a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 656)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f61a4: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1f61a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1f61a8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1f61a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1f61ac: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1f61acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1f61b0: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1f61b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f61b4: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x1f61b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x1f61b8: 0xc6000294  lwc1        $f0, 0x294($s0)
    ctx->pc = 0x1f61b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 660)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f61bc: 0xe7a00084  swc1        $f0, 0x84($sp)
    ctx->pc = 0x1f61bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x1f61c0: 0xc6000298  lwc1        $f0, 0x298($s0)
    ctx->pc = 0x1f61c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 664)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f61c4: 0xe7a00088  swc1        $f0, 0x88($sp)
    ctx->pc = 0x1f61c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x1f61c8: 0xc046094  jal         func_118250
    ctx->pc = 0x1F61C8u;
    SET_GPR_U32(ctx, 31, 0x1F61D0u);
    ctx->pc = 0x1F61CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F61C8u;
    // 0x1f61cc: 0xafa2008c  sw          $v0, 0x8C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1F61C8u, 0x1F61D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F61D0u;
label_1f61d0:
    // 0x1f61d0: 0x26060190  addiu       $a2, $s0, 0x190
    ctx->pc = 0x1f61d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 400));
    // 0x1f61d4: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x1f61d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1f61d8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1f61d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1f61dc:
    // 0x1f61dc: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x1f61dcu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1f61e0: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1f61e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1f61e4: 0x78c20010  lq          $v0, 0x10($a2)
    ctx->pc = 0x1f61e4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1f61e8: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1f61e8u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x1f61ec: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1f61ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x1f61f0: 0x7ca20010  sq          $v0, 0x10($a1)
    ctx->pc = 0x1f61f0u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 2));
    // 0x1f61f4: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F61F4u;
    {
        const bool branch_taken_0x1f61f4 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x1F61F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F61F4u;
        // 0x1f61f8: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f61f4) {
            ctx->pc = 0x1F61DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f61dc;
        }
    }
    ctx->pc = 0x1F61FCu;
    // 0x1f61fc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1f61fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6200: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1f6200u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f6204:
    // 0x1f6204: 0x27d1021  addu        $v0, $s3, $sp
    ctx->pc = 0x1f6204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 29)));
    // 0x1f6208: 0x26060290  addiu       $a2, $s0, 0x290
    ctx->pc = 0x1f6208u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1f620c: 0x244400d0  addiu       $a0, $v0, 0xD0
    ctx->pc = 0x1f620cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 208));
    // 0x1f6210: 0xc04604a  jal         func_118128
    ctx->pc = 0x1F6210u;
    SET_GPR_U32(ctx, 31, 0x1F6218u);
    ctx->pc = 0x1F6214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6210u;
    // 0x1f6214: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1F6210u, 0x1F6218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6218u;
label_1f6218:
    // 0x1f6218: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1f6218u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1f621c: 0x2a420008  slti        $v0, $s2, 0x8
    ctx->pc = 0x1f621cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1f6220: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1F6220u;
    {
        const bool branch_taken_0x1f6220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6220u;
        // 0x1f6224: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6220) {
            ctx->pc = 0x1F6204u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f6204;
        }
    }
    ctx->pc = 0x1F6228u;
    // 0x1f6228: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1F6228u;
    SET_GPR_U32(ctx, 31, 0x1F6230u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1F6228u, 0x1F6230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6230u;
label_1f6230:
    // 0x1f6230: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1f6230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1f6234: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1F6234u;
    SET_GPR_U32(ctx, 31, 0x1F623Cu);
    ctx->pc = 0x1F6238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6234u;
    // 0x1f6238: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1F6234u, 0x1F623Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F623Cu;
label_1f623c:
    // 0x1f623c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1f623cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6240: 0x12600016  beqz        $s3, . + 4 + (0x16 << 2)
    ctx->pc = 0x1F6240u;
    {
        const bool branch_taken_0x1f6240 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6240) {
            ctx->pc = 0x1F629Cu;
            goto label_1f629c;
        }
    }
    ctx->pc = 0x1F6248u;
    // 0x1f6248: 0x8e120030  lw          $s2, 0x30($s0)
    ctx->pc = 0x1f6248u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1f624c: 0x26040124  addiu       $a0, $s0, 0x124
    ctx->pc = 0x1f624cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 292));
    // 0x1f6250: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x1f6250u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x1f6254: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1f6254u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1f6258: 0xc051a20  jal         func_146880
    ctx->pc = 0x1F6258u;
    SET_GPR_U32(ctx, 31, 0x1F6260u);
    ctx->pc = 0x1F625Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6258u;
    // 0x1f625c: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146880u, 0x1F6258u, 0x1F6260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6260u;
label_1f6260:
    // 0x1f6260: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1f6260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1f6264: 0x2642ffff  addiu       $v0, $s2, -0x1
    ctx->pc = 0x1f6264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1f6268: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1f6268u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1f626c: 0x121980  sll         $v1, $s2, 6
    ctx->pc = 0x1f626cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 6));
    // 0x1f6270: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1f6270u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6274: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1f6274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f6278: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1f6278u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1f627c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1f627cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6280: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1f6280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1f6284: 0x838821  addu        $s1, $a0, $v1
    ctx->pc = 0x1f6284u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1f6288: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1f6288u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1f628c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f628cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6290: 0xc047c28  jal         func_11F0A0
    ctx->pc = 0x1F6290u;
    SET_GPR_U32(ctx, 31, 0x1F6298u);
    ctx->pc = 0x1F6294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6290u;
    // 0x1f6294: 0x7e0202a0  sq          $v0, 0x2A0($s0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 16), 672), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F0A0u, 0x1F6290u, 0x1F6298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6298u;
label_1f6298:
    // 0x1f6298: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1f6298u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f629c:
    // 0x1f629c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1f629cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f62a0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1f62a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f62a4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1f62a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f62a8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f62a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f62ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f62acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f62b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f62b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f62b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1F62B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F62B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F62B4u;
        // 0x1f62b8: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F62B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F62BCu;
    // 0x1f62bc: 0x0  nop
    ctx->pc = 0x1f62bcu;
    // NOP
    ctx->pc = 0x1f62c0u;
}
