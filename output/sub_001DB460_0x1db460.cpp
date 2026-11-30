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

// Function: sub_001DB460
// Address: 0x1db460 - 0x1db7c0
void sub_001DB460_0x1db460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DB460_0x1db460");
#endif

    switch (ctx->pc) {
        case 0x1db4d8u: goto label_1db4d8;
        case 0x1db4e8u: goto label_1db4e8;
        case 0x1db504u: goto label_1db504;
        case 0x1db514u: goto label_1db514;
        case 0x1db52cu: goto label_1db52c;
        case 0x1db548u: goto label_1db548;
        case 0x1db5d4u: goto label_1db5d4;
        case 0x1db5dcu: goto label_1db5dc;
        case 0x1db5f8u: goto label_1db5f8;
        case 0x1db608u: goto label_1db608;
        case 0x1db610u: goto label_1db610;
        case 0x1db63cu: goto label_1db63c;
        case 0x1db654u: goto label_1db654;
        case 0x1db67cu: goto label_1db67c;
        case 0x1db6e8u: goto label_1db6e8;
        case 0x1db708u: goto label_1db708;
        case 0x1db780u: goto label_1db780;
        default: break;
    }

    ctx->pc = 0x1db460u;

    // 0x1db460: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x1db460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x1db464: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1db464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1db468: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1db468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1db46c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1db46cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1db470: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1db470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1db474: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1db474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1db478: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1db478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1db47c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1db47cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1db480: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1db480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1db484: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1db484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1db488: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1db488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1db48c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1db48cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1db490: 0x8ca202ec  lw          $v0, 0x2EC($a1)
    ctx->pc = 0x1db490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1db494: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x1db494u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x1db498: 0x8cb702f0  lw          $s7, 0x2F0($a1)
    ctx->pc = 0x1db498u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 752)));
    // 0x1db49c: 0x8cb602f4  lw          $s6, 0x2F4($a1)
    ctx->pc = 0x1db49cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 756)));
    // 0x1db4a0: 0x8cb002f8  lw          $s0, 0x2F8($a1)
    ctx->pc = 0x1db4a0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 760)));
    // 0x1db4a4: 0x8cb102fc  lw          $s1, 0x2FC($a1)
    ctx->pc = 0x1db4a4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 764)));
    // 0x1db4a8: 0x8ca20300  lw          $v0, 0x300($a1)
    ctx->pc = 0x1db4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 768)));
    // 0x1db4ac: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x1db4acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x1db4b0: 0x8ca202e8  lw          $v0, 0x2E8($a1)
    ctx->pc = 0x1db4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 744)));
    // 0x1db4b4: 0x2841000a  slti        $at, $v0, 0xA
    ctx->pc = 0x1db4b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x1db4b8: 0x10200059  beqz        $at, . + 4 + (0x59 << 2)
    ctx->pc = 0x1DB4B8u;
    {
        const bool branch_taken_0x1db4b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB4B8u;
        // 0x1db4bc: 0xa0f02d  daddu       $fp, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db4b8) {
            ctx->pc = 0x1DB620u;
            goto label_1db620;
        }
    }
    ctx->pc = 0x1DB4C0u;
    // 0x1db4c0: 0x4400057  bltz        $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x1DB4C0u;
    {
        const bool branch_taken_0x1db4c0 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1db4c0) {
            ctx->pc = 0x1DB620u;
            goto label_1db620;
        }
    }
    ctx->pc = 0x1DB4C8u;
    // 0x1db4c8: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1DB4C8u;
    {
        const bool branch_taken_0x1db4c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1db4c8) {
            ctx->pc = 0x1DB514u;
            goto label_1db514;
        }
    }
    ctx->pc = 0x1DB4D0u;
    // 0x1db4d0: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1DB4D0u;
    SET_GPR_U32(ctx, 31, 0x1DB4D8u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1DB4D0u, 0x1DB4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB4D8u;
label_1db4d8:
    // 0x1db4d8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1db4d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1db4dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1db4dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1db4e0: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1DB4E0u;
    SET_GPR_U32(ctx, 31, 0x1DB4E8u);
    ctx->pc = 0x1DB4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB4E0u;
    // 0x1db4e4: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1DB4E0u, 0x1DB4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB4E8u;
label_1db4e8:
    // 0x1db4e8: 0x304201ff  andi        $v0, $v0, 0x1FF
    ctx->pc = 0x1db4e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x1db4ec: 0x26240010  addiu       $a0, $s1, 0x10
    ctx->pc = 0x1db4ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1db4f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1db4f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1db4f4: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1db4f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1db4f8: 0x468003a0  cvt.s.w     $f14, $f0
    ctx->pc = 0x1db4f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x1db4fc: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DB4FCu;
    SET_GPR_U32(ctx, 31, 0x1DB504u);
    ctx->pc = 0x1DB500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB4FCu;
    // 0x1db500: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DB4FCu, 0x1DB504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB504u;
label_1db504:
    // 0x1db504: 0x26240010  addiu       $a0, $s1, 0x10
    ctx->pc = 0x1db504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1db508: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1db508u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db50c: 0xc04604a  jal         func_118128
    ctx->pc = 0x1DB50Cu;
    SET_GPR_U32(ctx, 31, 0x1DB514u);
    ctx->pc = 0x1DB510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB50Cu;
    // 0x1db510: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1DB50Cu, 0x1DB514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB514u;
label_1db514:
    // 0x1db514: 0x8fc302e8  lw          $v1, 0x2E8($fp)
    ctx->pc = 0x1db514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 744)));
    // 0x1db518: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1db518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1db51c: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DB51Cu;
    {
        const bool branch_taken_0x1db51c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DB520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB51Cu;
        // 0x1db520: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db51c) {
            ctx->pc = 0x1DB544u;
            goto label_1db544;
        }
    }
    ctx->pc = 0x1DB524u;
    // 0x1db524: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1DB524u;
    SET_GPR_U32(ctx, 31, 0x1DB52Cu);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1DB524u, 0x1DB52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB52Cu;
label_1db52c:
    // 0x1db52c: 0x3043007f  andi        $v1, $v0, 0x7F
    ctx->pc = 0x1db52cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x1db530: 0x8fc202e8  lw          $v0, 0x2E8($fp)
    ctx->pc = 0x1db530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 744)));
    // 0x1db534: 0x2463001f  addiu       $v1, $v1, 0x1F
    ctx->pc = 0x1db534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31));
    // 0x1db538: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1db538u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1db53c: 0xafc202e8  sw          $v0, 0x2E8($fp)
    ctx->pc = 0x1db53cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 744), GPR_U32(ctx, 2));
    // 0x1db540: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1db540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1db544:
    // 0x1db544: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1db544u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1db548:
    // 0x1db548: 0x2c31021  addu        $v0, $s6, $v1
    ctx->pc = 0x1db548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x1db54c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1db54cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1db550: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x1DB550u;
    {
        const bool branch_taken_0x1db550 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1db550) {
            ctx->pc = 0x1DB610u;
            goto label_1db610;
        }
    }
    ctx->pc = 0x1DB558u;
    // 0x1db558: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1db558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1db55c: 0x42900  sll         $a1, $a0, 4
    ctx->pc = 0x1db55cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1db560: 0x7a230010  lq          $v1, 0x10($s1)
    ctx->pc = 0x1db560u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1db564: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1db564u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1db568: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1db568u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1db56c: 0x454021  addu        $t0, $v0, $a1
    ctx->pc = 0x1db56cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1db570: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x1db570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1db574: 0x458821  addu        $s1, $v0, $a1
    ctx->pc = 0x1db574u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1db578: 0x7d030000  sq          $v1, 0x0($t0)
    ctx->pc = 0x1db578u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), GPR_VEC(ctx, 3));
    // 0x1db57c: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x1db57cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1db580: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1db580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1db584: 0x2c51021  addu        $v0, $s6, $a1
    ctx->pc = 0x1db584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 5)));
    // 0x1db588: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x1db588u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1db58c: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x1db58cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
    // 0x1db590: 0x2043021  addu        $a2, $s0, $a0
    ctx->pc = 0x1db590u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1db594: 0x3c024099  lui         $v0, 0x4099
    ctx->pc = 0x1db594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16537 << 16));
    // 0x1db598: 0x2e52021  addu        $a0, $s7, $a1
    ctx->pc = 0x1db598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 5)));
    // 0x1db59c: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x1db59cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x1db5a0: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x1db5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x1db5a4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1db5a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1db5a8: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1db5a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1db5ac: 0xacc00004  sw          $zero, 0x4($a2)
    ctx->pc = 0x1db5acu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 0));
    // 0x1db5b0: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x1db5b0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1db5b4: 0x3c02bc23  lui         $v0, 0xBC23
    ctx->pc = 0x1db5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48163 << 16));
    // 0x1db5b8: 0xa0850001  sb          $a1, 0x1($a0)
    ctx->pc = 0x1db5b8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x1db5bc: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1db5bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1db5c0: 0xa0850002  sb          $a1, 0x2($a0)
    ctx->pc = 0x1db5c0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x1db5c4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1db5c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1db5c8: 0xa0830003  sb          $v1, 0x3($a0)
    ctx->pc = 0x1db5c8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x1db5cc: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DB5CCu;
    SET_GPR_U32(ctx, 31, 0x1DB5D4u);
    ctx->pc = 0x1DB5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB5CCu;
    // 0x1db5d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DB5CCu, 0x1DB5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB5D4u;
label_1db5d4:
    // 0x1db5d4: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1DB5D4u;
    SET_GPR_U32(ctx, 31, 0x1DB5DCu);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1DB5D4u, 0x1DB5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB5DCu;
label_1db5dc:
    // 0x1db5dc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1db5dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1db5e0: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1db5e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1db5e4: 0x2442ff80  addiu       $v0, $v0, -0x80
    ctx->pc = 0x1db5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967168));
    // 0x1db5e8: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1db5e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1db5ec: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x1db5ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1db5f0: 0xc045d64  jal         func_117590
    ctx->pc = 0x1DB5F0u;
    SET_GPR_U32(ctx, 31, 0x1DB5F8u);
    ctx->pc = 0x1DB5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB5F0u;
    // 0x1db5f4: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1DB5F0u, 0x1DB5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB5F8u;
label_1db5f8:
    // 0x1db5f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1db5f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db5fc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1db5fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db600: 0xc0460c2  jal         func_118308
    ctx->pc = 0x1DB600u;
    SET_GPR_U32(ctx, 31, 0x1DB608u);
    ctx->pc = 0x1DB604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB600u;
    // 0x1db604: 0x27a600d0  addiu       $a2, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x1DB600u, 0x1DB608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB608u;
label_1db608:
    // 0x1db608: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DB608u;
    {
        const bool branch_taken_0x1db608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1db608) {
            ctx->pc = 0x1DB620u;
            goto label_1db620;
        }
    }
    ctx->pc = 0x1DB610u;
label_1db610:
    // 0x1db610: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1db610u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1db614: 0x28820037  slti        $v0, $a0, 0x37
    ctx->pc = 0x1db614u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)55) ? 1 : 0);
    // 0x1db618: 0x1440ffcb  bnez        $v0, . + 4 + (-0x35 << 2)
    ctx->pc = 0x1DB618u;
    {
        const bool branch_taken_0x1db618 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB618u;
        // 0x1db61c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db618) {
            ctx->pc = 0x1DB548u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1db548;
        }
    }
    ctx->pc = 0x1DB620u;
label_1db620:
    // 0x1db620: 0x8fc202e8  lw          $v0, 0x2E8($fp)
    ctx->pc = 0x1db620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 744)));
    // 0x1db624: 0x2841000a  slti        $at, $v0, 0xA
    ctx->pc = 0x1db624u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x1db628: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DB628u;
    {
        const bool branch_taken_0x1db628 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1db628) {
            ctx->pc = 0x1DB63Cu;
            goto label_1db63c;
        }
    }
    ctx->pc = 0x1DB630u;
    // 0x1db630: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1db630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1db634: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1DB634u;
    {
        const bool branch_taken_0x1db634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB634u;
        // 0x1db638: 0xafc202e8  sw          $v0, 0x2E8($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 744), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db634) {
            ctx->pc = 0x1DB644u;
            goto label_1db644;
        }
    }
    ctx->pc = 0x1DB63Cu;
label_1db63c:
    // 0x1db63c: 0x2402ff81  addiu       $v0, $zero, -0x7F
    ctx->pc = 0x1db63cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
    // 0x1db640: 0xafc202e8  sw          $v0, 0x2E8($fp)
    ctx->pc = 0x1db640u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 744), GPR_U32(ctx, 2));
label_1db644:
    // 0x1db644: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1db644u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db648: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1db648u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db64c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1db64cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db650: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1db650u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1db654:
    // 0x1db654: 0x2d1a021  addu        $s4, $s6, $s1
    ctx->pc = 0x1db654u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 17)));
    // 0x1db658: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x1db658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1db65c: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x1DB65Cu;
    {
        const bool branch_taken_0x1db65c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1db65c) {
            ctx->pc = 0x1DB758u;
            goto label_1db758;
        }
    }
    ctx->pc = 0x1DB664u;
    // 0x1db664: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1db664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1db668: 0x522021  addu        $a0, $v0, $s2
    ctx->pc = 0x1db668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1db66c: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x1db66cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1db670: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1db670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db674: 0xc04604a  jal         func_118128
    ctx->pc = 0x1DB674u;
    SET_GPR_U32(ctx, 31, 0x1DB67Cu);
    ctx->pc = 0x1DB678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB674u;
    // 0x1db678: 0x523021  addu        $a2, $v0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1DB674u, 0x1DB67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB67Cu;
label_1db67c:
    // 0x1db67c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x1db67cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1db680: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1db680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1db684: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x1db684u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x1db688: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x1db688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1db68c: 0x28410060  slti        $at, $v0, 0x60
    ctx->pc = 0x1db68cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)96) ? 1 : 0);
    // 0x1db690: 0x10200015  beqz        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x1DB690u;
    {
        const bool branch_taken_0x1db690 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB690u;
        // 0x1db694: 0x2131821  addu        $v1, $s0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db690) {
            ctx->pc = 0x1DB6E8u;
            goto label_1db6e8;
        }
    }
    ctx->pc = 0x1DB698u;
    // 0x1db698: 0x3c023ecc  lui         $v0, 0x3ECC
    ctx->pc = 0x1db698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16076 << 16));
    // 0x1db69c: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1db69cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1db6a0: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1db6a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1db6a4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1db6a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1db6a8: 0x2f11021  addu        $v0, $s7, $s1
    ctx->pc = 0x1db6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 17)));
    // 0x1db6ac: 0x24440003  addiu       $a0, $v0, 0x3
    ctx->pc = 0x1db6acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x1db6b0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1db6b0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1db6b4: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1db6b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1db6b8: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1db6b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1db6bc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1db6bcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1db6c0: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x1db6c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x1db6c4: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x1db6c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1db6c8: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1DB6C8u;
    {
        const bool branch_taken_0x1db6c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1db6c8) {
            ctx->pc = 0x1DB758u;
            goto label_1db758;
        }
    }
    ctx->pc = 0x1DB6D0u;
    // 0x1db6d0: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x1db6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1db6d4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1db6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1db6d8: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x1db6d8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
    // 0x1db6dc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1db6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1db6e0: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1DB6E0u;
    {
        const bool branch_taken_0x1db6e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB6E0u;
        // 0x1db6e4: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db6e0) {
            ctx->pc = 0x1DB758u;
            goto label_1db758;
        }
    }
    ctx->pc = 0x1DB6E8u;
label_1db6e8:
    // 0x1db6e8: 0x28420200  slti        $v0, $v0, 0x200
    ctx->pc = 0x1db6e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)512) ? 1 : 0);
    // 0x1db6ec: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DB6ECu;
    {
        const bool branch_taken_0x1db6ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1db6ec) {
            ctx->pc = 0x1DB708u;
            goto label_1db708;
        }
    }
    ctx->pc = 0x1DB6F4u;
    // 0x1db6f4: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x1db6f4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
    // 0x1db6f8: 0x2131021  addu        $v0, $s0, $s3
    ctx->pc = 0x1db6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x1db6fc: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1db6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1db700: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1DB700u;
    {
        const bool branch_taken_0x1db700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB700u;
        // 0x1db704: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db700) {
            ctx->pc = 0x1DB758u;
            goto label_1db758;
        }
    }
    ctx->pc = 0x1DB708u;
label_1db708:
    // 0x1db708: 0x2131821  addu        $v1, $s0, $s3
    ctx->pc = 0x1db708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x1db70c: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1db70cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1db710: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1db710u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1db714: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1db714u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1db718: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1db718u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1db71c: 0x2f11021  addu        $v0, $s7, $s1
    ctx->pc = 0x1db71cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 17)));
    // 0x1db720: 0x24440003  addiu       $a0, $v0, 0x3
    ctx->pc = 0x1db720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x1db724: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1db724u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1db728: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1db728u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1db72c: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1db72cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1db730: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1db730u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1db734: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x1db734u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x1db738: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x1db738u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1db73c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DB73Cu;
    {
        const bool branch_taken_0x1db73c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1db73c) {
            ctx->pc = 0x1DB758u;
            goto label_1db758;
        }
    }
    ctx->pc = 0x1DB744u;
    // 0x1db744: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x1db744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1db748: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1db748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1db74c: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x1db74cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
    // 0x1db750: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1db750u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1db754: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x1db754u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_1db758:
    // 0x1db758: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1db758u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1db75c: 0x2aa20037  slti        $v0, $s5, 0x37
    ctx->pc = 0x1db75cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)55) ? 1 : 0);
    // 0x1db760: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1db760u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1db764: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x1db764u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x1db768: 0x1440ffba  bnez        $v0, . + 4 + (-0x46 << 2)
    ctx->pc = 0x1DB768u;
    {
        const bool branch_taken_0x1db768 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB768u;
        // 0x1db76c: 0x26730008  addiu       $s3, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db768) {
            ctx->pc = 0x1DB654u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1db654;
        }
    }
    ctx->pc = 0x1DB770u;
    // 0x1db770: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1db770u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1db774: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x1db774u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db778: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1DB778u;
    SET_GPR_U32(ctx, 31, 0x1DB780u);
    ctx->pc = 0x1DB77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB778u;
    // 0x1db77c: 0x2484b220  addiu       $a0, $a0, -0x4DE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1DB778u, 0x1DB780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB780u;
label_1db780:
    // 0x1db780: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1db780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1db784: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1db784u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1db788: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1db788u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1db78c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1db78cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db790: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1db790u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1db794: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1db794u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1db798: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1db798u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1db79c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1db79cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1db7a0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1db7a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1db7a4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1db7a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1db7a8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1db7a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1db7ac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1db7acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1db7b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1DB7B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DB7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB7B0u;
        // 0x1db7b4: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DB7B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DB7B8u;
    // 0x1db7b8: 0x0  nop
    ctx->pc = 0x1db7b8u;
    // NOP
    // 0x1db7bc: 0x0  nop
    ctx->pc = 0x1db7bcu;
    // NOP
    ctx->pc = 0x1db7c0u;
}
