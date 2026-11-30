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

// Function: sub_00127070
// Address: 0x127070 - 0x127720
void sub_00127070_0x127070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00127070_0x127070");
#endif

    switch (ctx->pc) {
        case 0x1270b8u: goto label_1270b8;
        case 0x1270c0u: goto label_1270c0;
        case 0x1270ccu: goto label_1270cc;
        case 0x1270d8u: goto label_1270d8;
        case 0x127100u: goto label_127100;
        case 0x12710cu: goto label_12710c;
        case 0x127114u: goto label_127114;
        case 0x127128u: goto label_127128;
        case 0x127134u: goto label_127134;
        case 0x127140u: goto label_127140;
        case 0x127154u: goto label_127154;
        case 0x127168u: goto label_127168;
        case 0x1271c8u: goto label_1271c8;
        case 0x127220u: goto label_127220;
        case 0x127244u: goto label_127244;
        case 0x1272a0u: goto label_1272a0;
        case 0x1272c0u: goto label_1272c0;
        case 0x1272d4u: goto label_1272d4;
        case 0x127320u: goto label_127320;
        case 0x127340u: goto label_127340;
        case 0x1273a0u: goto label_1273a0;
        case 0x127460u: goto label_127460;
        case 0x1274c8u: goto label_1274c8;
        case 0x127514u: goto label_127514;
        case 0x127540u: goto label_127540;
        case 0x127550u: goto label_127550;
        case 0x127580u: goto label_127580;
        case 0x12759cu: goto label_12759c;
        case 0x1275ccu: goto label_1275cc;
        case 0x1275e0u: goto label_1275e0;
        case 0x127600u: goto label_127600;
        case 0x127608u: goto label_127608;
        case 0x127610u: goto label_127610;
        case 0x1276d8u: goto label_1276d8;
        default: break;
    }

    ctx->pc = 0x127070u;

    // 0x127070: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x127070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x127074: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x127074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x127078: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x127078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x12707c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x12707cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x127080: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x127080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x127084: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x127084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x127088: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x127088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x12708c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x12708cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x127090: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x127090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x127094: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x127094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x127098: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x127098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x12709c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x12709cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1270a0: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x1270a0u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1270a4: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x1270a4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1270a8: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1270a8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1270ac: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1270acu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1270b0: 0xc04e184  jal         func_138610
    ctx->pc = 0x1270B0u;
    SET_GPR_U32(ctx, 31, 0x1270B8u);
    ctx->pc = 0x1270B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1270B0u;
    // 0x1270b4: 0x8c8405d4  lw          $a0, 0x5D4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138610u, 0x1270B0u, 0x1270B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1270B8u;
label_1270b8:
    // 0x1270b8: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x1270B8u;
    SET_GPR_U32(ctx, 31, 0x1270C0u);
    ctx->pc = 0x1270BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1270B8u;
    // 0x1270bc: 0x8ea405d4  lw          $a0, 0x5D4($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x1270B8u, 0x1270C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1270C0u;
label_1270c0:
    // 0x1270c0: 0x8ea405d4  lw          $a0, 0x5D4($s5)
    ctx->pc = 0x1270c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1492)));
    // 0x1270c4: 0xc04e038  jal         func_1380E0
    ctx->pc = 0x1270C4u;
    SET_GPR_U32(ctx, 31, 0x1270CCu);
    ctx->pc = 0x1270C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1270C4u;
    // 0x1270c8: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1380E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1380E0u, 0x1270C4u, 0x1270CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1270CCu;
label_1270cc:
    // 0x1270cc: 0xafa200bc  sw          $v0, 0xBC($sp)
    ctx->pc = 0x1270ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 2));
    // 0x1270d0: 0xc04e25c  jal         func_138970
    ctx->pc = 0x1270D0u;
    SET_GPR_U32(ctx, 31, 0x1270D8u);
    ctx->pc = 0x1270D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1270D0u;
    // 0x1270d4: 0x8ea405d4  lw          $a0, 0x5D4($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138970u, 0x1270D0u, 0x1270D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1270D8u;
label_1270d8:
    // 0x1270d8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1270d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1270dc: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1270DCu;
    {
        const bool branch_taken_0x1270dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1270E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1270DCu;
        // 0x1270e0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1270dc) {
            ctx->pc = 0x127104u;
            goto label_127104;
        }
    }
    ctx->pc = 0x1270E4u;
    // 0x1270e4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1270e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1270e8: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1270E8u;
    {
        const bool branch_taken_0x1270e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1270ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1270E8u;
        // 0x1270ec: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1270e8) {
            ctx->pc = 0x127100u;
            goto label_127100;
        }
    }
    ctx->pc = 0x1270F0u;
    // 0x1270f0: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1270F0u;
    {
        const bool branch_taken_0x1270f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1270f0) {
            ctx->pc = 0x127100u;
            goto label_127100;
        }
    }
    ctx->pc = 0x1270F8u;
    // 0x1270f8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1270F8u;
    {
        const bool branch_taken_0x1270f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1270f8) {
            ctx->pc = 0x127114u;
            goto label_127114;
        }
    }
    ctx->pc = 0x127100u;
label_127100:
    // 0x127100: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x127100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_127104:
    // 0x127104: 0xc049b1c  jal         func_126C70
    ctx->pc = 0x127104u;
    SET_GPR_U32(ctx, 31, 0x12710Cu);
    ctx->pc = 0x126C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126C70u, 0x127104u, 0x12710Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12710Cu;
label_12710c:
    // 0x12710c: 0x10000173  b           . + 4 + (0x173 << 2)
    ctx->pc = 0x12710Cu;
    {
        const bool branch_taken_0x12710c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12710Cu;
        // 0x127110: 0xdfbf00a0  ld          $ra, 0xA0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12710c) {
            ctx->pc = 0x1276DCu;
            goto label_1276dc;
        }
    }
    ctx->pc = 0x127114u;
label_127114:
    // 0x127114: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x127114u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x127118: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x127118u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12711c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x12711cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x127120: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x127120u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x127124: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x127124u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_127128:
    // 0x127128: 0x2b09821  addu        $s3, $s5, $s0
    ctx->pc = 0x127128u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x12712c: 0xc04a2c8  jal         func_128B20
    ctx->pc = 0x12712Cu;
    SET_GPR_U32(ctx, 31, 0x127134u);
    ctx->pc = 0x127130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12712Cu;
    // 0x127130: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B20u, 0x12712Cu, 0x127134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127134u;
label_127134:
    // 0x127134: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x127134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x127138: 0xc04a3c8  jal         func_128F20
    ctx->pc = 0x127138u;
    SET_GPR_U32(ctx, 31, 0x127140u);
    ctx->pc = 0x12713Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127138u;
    // 0x12713c: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128F20u, 0x127138u, 0x127140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127140u;
label_127140:
    // 0x127140: 0x2b1a021  addu        $s4, $s5, $s1
    ctx->pc = 0x127140u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x127144: 0xe6800570  swc1        $f0, 0x570($s4)
    ctx->pc = 0x127144u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 1392), bits); }
    // 0x127148: 0x8ea405d4  lw          $a0, 0x5D4($s5)
    ctx->pc = 0x127148u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1492)));
    // 0x12714c: 0xc04df98  jal         func_137E60
    ctx->pc = 0x12714Cu;
    SET_GPR_U32(ctx, 31, 0x127154u);
    ctx->pc = 0x127150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12714Cu;
    // 0x127150: 0x26970570  addiu       $s7, $s4, 0x570 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 20), 1392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E60u, 0x12714Cu, 0x127154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127154u;
label_127154:
    // 0x127154: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x127154u;
    {
        const bool branch_taken_0x127154 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x127158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127154u;
        // 0x127158: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127154) {
            ctx->pc = 0x127168u;
            goto label_127168;
        }
    }
    ctx->pc = 0x12715Cu;
    // 0x12715c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x12715cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x127160: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x127160u;
    {
        const bool branch_taken_0x127160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127160u;
        // 0x127164: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x127160) {
            ctx->pc = 0x127180u;
            goto label_127180;
        }
    }
    ctx->pc = 0x127168u;
label_127168:
    // 0x127168: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x127168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x12716c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x12716cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x127170: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x127170u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x127174: 0x0  nop
    ctx->pc = 0x127174u;
    // NOP
    // 0x127178: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x127178u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x12717c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x12717cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_127180:
    // 0x127180: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x127180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x127184: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x127184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x127188: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x127188u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12718c: 0xc6e20000  lwc1        $f2, 0x0($s7)
    ctx->pc = 0x12718cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x127190: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x127190u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x127194: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x127194u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127198: 0x0  nop
    ctx->pc = 0x127198u;
    // NOP
    // 0x12719c: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x12719Cu;
    {
        const bool branch_taken_0x12719c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1271A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12719Cu;
        // 0x1271a0: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12719c) {
            ctx->pc = 0x1271C8u;
            goto label_1271c8;
        }
    }
    ctx->pc = 0x1271A4u;
    // 0x1271a4: 0x8e630120  lw          $v1, 0x120($s3)
    ctx->pc = 0x1271a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 288)));
    // 0x1271a8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1271a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1271ac: 0x26640120  addiu       $a0, $s3, 0x120
    ctx->pc = 0x1271acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 288));
    // 0x1271b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1271b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1271b4: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1271B4u;
    {
        const bool branch_taken_0x1271b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1271B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1271B4u;
        // 0x1271b8: 0x4600ad40  add.s       $f21, $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1271b4) {
            ctx->pc = 0x1271C0u;
            goto label_1271c0;
        }
    }
    ctx->pc = 0x1271BCu;
    // 0x1271bc: 0xa6620132  sh          $v0, 0x132($s3)
    ctx->pc = 0x1271bcu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 306), (uint16_t)GPR_U32(ctx, 2));
label_1271c0:
    // 0x1271c0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1271C0u;
    {
        const bool branch_taken_0x1271c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1271C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1271C0u;
        // 0x1271c4: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1271c0) {
            ctx->pc = 0x127228u;
            goto label_127228;
        }
    }
    ctx->pc = 0x1271C8u;
label_1271c8:
    // 0x1271c8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1271c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1271cc: 0xc6810560  lwc1        $f1, 0x560($s4)
    ctx->pc = 0x1271ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 1376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1271d0: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1271d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1271d4: 0x0  nop
    ctx->pc = 0x1271d4u;
    // NOP
    // 0x1271d8: 0x46011801  sub.s       $f0, $f3, $f1
    ctx->pc = 0x1271d8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x1271dc: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x1271dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1271e0: 0x0  nop
    ctx->pc = 0x1271e0u;
    // NOP
    // 0x1271e4: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x1271E4u;
    {
        const bool branch_taken_0x1271e4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1271E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1271E4u;
        // 0x1271e8: 0x26840560  addiu       $a0, $s4, 0x560 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1376));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1271e4) {
            ctx->pc = 0x127220u;
            goto label_127220;
        }
    }
    ctx->pc = 0x1271ECu;
    // 0x1271ec: 0x8e630124  lw          $v1, 0x124($s3)
    ctx->pc = 0x1271ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 292)));
    // 0x1271f0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1271f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1271f4: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1271F4u;
    {
        const bool branch_taken_0x1271f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1271F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1271F4u;
        // 0x1271f8: 0x46020800  add.s       $f0, $f1, $f2 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1271f4) {
            ctx->pc = 0x127220u;
            goto label_127220;
        }
    }
    ctx->pc = 0x1271FCu;
    // 0x1271fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1271fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x127200: 0x26650120  addiu       $a1, $s3, 0x120
    ctx->pc = 0x127200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 288));
    // 0x127204: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x127204u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x127208: 0x8e630120  lw          $v1, 0x120($s3)
    ctx->pc = 0x127208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 288)));
    // 0x12720c: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x12720Cu;
    {
        const bool branch_taken_0x12720c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x127210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12720Cu;
        // 0x127210: 0x4603ad40  add.s       $f21, $f21, $f3 (Delay Slot)
        ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12720c) {
            ctx->pc = 0x127218u;
            goto label_127218;
        }
    }
    ctx->pc = 0x127214u;
    // 0x127214: 0xa6620132  sh          $v0, 0x132($s3)
    ctx->pc = 0x127214u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 306), (uint16_t)GPR_U32(ctx, 2));
label_127218:
    // 0x127218: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x127218u;
    {
        const bool branch_taken_0x127218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12721Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127218u;
        // 0x12721c: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127218) {
            ctx->pc = 0x127228u;
            goto label_127228;
        }
    }
    ctx->pc = 0x127220u;
label_127220:
    // 0x127220: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x127220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x127224: 0xae620120  sw          $v0, 0x120($s3)
    ctx->pc = 0x127224u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 288), GPR_U32(ctx, 2));
label_127228:
    // 0x127228: 0x8ea405d4  lw          $a0, 0x5D4($s5)
    ctx->pc = 0x127228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1492)));
    // 0x12722c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x12722cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x127230: 0x2b21021  addu        $v0, $s5, $s2
    ctx->pc = 0x127230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x127234: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x127234u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x127238: 0x266600b0  addiu       $a2, $s3, 0xB0
    ctx->pc = 0x127238u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 176));
    // 0x12723c: 0xc04e1c4  jal         func_138710
    ctx->pc = 0x12723Cu;
    SET_GPR_U32(ctx, 31, 0x127244u);
    ctx->pc = 0x127240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12723Cu;
    // 0x127240: 0x24450500  addiu       $a1, $v0, 0x500 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138710u, 0x12723Cu, 0x127244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127244u;
label_127244:
    // 0x127244: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x127244u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x127248: 0x26100140  addiu       $s0, $s0, 0x140
    ctx->pc = 0x127248u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 320));
    // 0x12724c: 0x2ac20004  slti        $v0, $s6, 0x4
    ctx->pc = 0x12724cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x127250: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x127250u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x127254: 0x1440ffb4  bnez        $v0, . + 4 + (-0x4C << 2)
    ctx->pc = 0x127254u;
    {
        const bool branch_taken_0x127254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x127258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127254u;
        // 0x127258: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127254) {
            ctx->pc = 0x127128u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_127128;
        }
    }
    ctx->pc = 0x12725Cu;
    // 0x12725c: 0x4480b800  mtc1        $zero, $f23
    ctx->pc = 0x12725cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x127260: 0x0  nop
    ctx->pc = 0x127260u;
    // NOP
    // 0x127264: 0x4617a836  c.le.s      $f21, $f23
    ctx->pc = 0x127264u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127268: 0x0  nop
    ctx->pc = 0x127268u;
    // NOP
    // 0x12726c: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x12726Cu;
    {
        const bool branch_taken_0x12726c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x127270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12726Cu;
        // 0x127270: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12726c) {
            ctx->pc = 0x12728Cu;
            goto label_12728c;
        }
    }
    ctx->pc = 0x127274u;
    // 0x127274: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x127274u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x127278: 0x0  nop
    ctx->pc = 0x127278u;
    // NOP
    // 0x12727c: 0x461505c3  div.s       $f23, $f0, $f21
    ctx->pc = 0x12727cu;
    { if (ctx->f[21] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[23] = FPU_DIV_S(ctx->f[0], ctx->f[21]); }
    // 0x127280: 0x0  nop
    ctx->pc = 0x127280u;
    // NOP
    // 0x127284: 0x0  nop
    ctx->pc = 0x127284u;
    // NOP
    // 0x127288: 0x0  nop
    ctx->pc = 0x127288u;
    // NOP
label_12728c:
    // 0x12728c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x12728cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x127290: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x127290u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x127294: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x127294u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x127298: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x127298u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12729c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x12729cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1272a0:
    // 0x1272a0: 0x2b11821  addu        $v1, $s5, $s1
    ctx->pc = 0x1272a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x1272a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1272a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1272a8: 0x8c630120  lw          $v1, 0x120($v1)
    ctx->pc = 0x1272a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 288)));
    // 0x1272ac: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1272ACu;
    {
        const bool branch_taken_0x1272ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1272B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1272ACu;
        // 0x1272b0: 0x3c033f80  lui         $v1, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1272ac) {
            ctx->pc = 0x1272C0u;
            goto label_1272c0;
        }
    }
    ctx->pc = 0x1272B4u;
    // 0x1272b4: 0x2b21021  addu        $v0, $s5, $s2
    ctx->pc = 0x1272b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x1272b8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1272B8u;
    {
        const bool branch_taken_0x1272b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1272BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1272B8u;
        // 0x1272bc: 0xac430560  sw          $v1, 0x560($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 1376), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1272b8) {
            ctx->pc = 0x1272F8u;
            goto label_1272f8;
        }
    }
    ctx->pc = 0x1272C0u;
label_1272c0:
    // 0x1272c0: 0x8fa600bc  lw          $a2, 0xBC($sp)
    ctx->pc = 0x1272c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x1272c4: 0x2b31021  addu        $v0, $s5, $s3
    ctx->pc = 0x1272c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    // 0x1272c8: 0x24440500  addiu       $a0, $v0, 0x500
    ctx->pc = 0x1272c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1280));
    // 0x1272cc: 0xc04611a  jal         func_118468
    ctx->pc = 0x1272CCu;
    SET_GPR_U32(ctx, 31, 0x1272D4u);
    ctx->pc = 0x1272D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1272CCu;
    // 0x1272d0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118468u, 0x1272CCu, 0x1272D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1272D4u;
label_1272d4:
    // 0x1272d4: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x1272d4u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
    // 0x1272d8: 0x2b21021  addu        $v0, $s5, $s2
    ctx->pc = 0x1272d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x1272dc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1272dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1272e0: 0x0  nop
    ctx->pc = 0x1272e0u;
    // NOP
    // 0x1272e4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1272e4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1272e8: 0x0  nop
    ctx->pc = 0x1272e8u;
    // NOP
    // 0x1272ec: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1272ECu;
    {
        const bool branch_taken_0x1272ec = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1272F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1272ECu;
        // 0x1272f0: 0xe4410540  swc1        $f1, 0x540($v0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 1344), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1272ec) {
            ctx->pc = 0x1272F8u;
            goto label_1272f8;
        }
    }
    ctx->pc = 0x1272F4u;
    // 0x1272f4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1272f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1272f8:
    // 0x1272f8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1272f8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1272fc: 0x2a820004  slti        $v0, $s4, 0x4
    ctx->pc = 0x1272fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x127300: 0x26310140  addiu       $s1, $s1, 0x140
    ctx->pc = 0x127300u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 320));
    // 0x127304: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x127304u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x127308: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x127308u;
    {
        const bool branch_taken_0x127308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12730Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127308u;
        // 0x12730c: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127308) {
            ctx->pc = 0x1272A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1272a0;
        }
    }
    ctx->pc = 0x127310u;
    // 0x127310: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x127310u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x127314: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x127314u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x127318: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x127318u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12731c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x12731cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_127320:
    // 0x127320: 0x2b7f021  addu        $fp, $s5, $s7
    ctx->pc = 0x127320u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 23)));
    // 0x127324: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x127324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x127328: 0x8fc30120  lw          $v1, 0x120($fp)
    ctx->pc = 0x127328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 288)));
    // 0x12732c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x12732Cu;
    {
        const bool branch_taken_0x12732c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x127330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12732Cu;
        // 0x127330: 0x3c033f80  lui         $v1, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12732c) {
            ctx->pc = 0x127340u;
            goto label_127340;
        }
    }
    ctx->pc = 0x127334u;
    // 0x127334: 0x2b11021  addu        $v0, $s5, $s1
    ctx->pc = 0x127334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x127338: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x127338u;
    {
        const bool branch_taken_0x127338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12733Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127338u;
        // 0x12733c: 0xac430560  sw          $v1, 0x560($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 1376), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127338) {
            ctx->pc = 0x127554u;
            goto label_127554;
        }
    }
    ctx->pc = 0x127340u;
label_127340:
    // 0x127340: 0x2b19021  addu        $s2, $s5, $s1
    ctx->pc = 0x127340u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x127344: 0xc6440540  lwc1        $f4, 0x540($s2)
    ctx->pc = 0x127344u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 1344)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x127348: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x127348u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x12734c: 0x0  nop
    ctx->pc = 0x12734cu;
    // NOP
    // 0x127350: 0x46012036  c.le.s      $f4, $f1
    ctx->pc = 0x127350u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127354: 0x0  nop
    ctx->pc = 0x127354u;
    // NOP
    // 0x127358: 0x4501007e  bc1t        . + 4 + (0x7E << 2)
    ctx->pc = 0x127358u;
    {
        const bool branch_taken_0x127358 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x12735Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127358u;
        // 0x12735c: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127358) {
            ctx->pc = 0x127554u;
            goto label_127554;
        }
    }
    ctx->pc = 0x127360u;
    // 0x127360: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x127360u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x127364: 0x0  nop
    ctx->pc = 0x127364u;
    // NOP
    // 0x127368: 0x46040541  sub.s       $f21, $f0, $f4
    ctx->pc = 0x127368u;
    ctx->f[21] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x12736c: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x12736cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127370: 0x0  nop
    ctx->pc = 0x127370u;
    // NOP
    // 0x127374: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x127374u;
    {
        const bool branch_taken_0x127374 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x127374) {
            ctx->pc = 0x127384u;
            goto label_127384;
        }
    }
    ctx->pc = 0x12737Cu;
    // 0x12737c: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x12737Cu;
    {
        const bool branch_taken_0x12737c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12737Cu;
        // 0x127380: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12737c) {
            ctx->pc = 0x127550u;
            goto label_127550;
        }
    }
    ctx->pc = 0x127384u;
label_127384:
    // 0x127384: 0x0  nop
    ctx->pc = 0x127384u;
    // NOP
    // 0x127388: 0x4601a834  c.lt.s      $f21, $f1
    ctx->pc = 0x127388u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12738c: 0x0  nop
    ctx->pc = 0x12738cu;
    // NOP
    // 0x127390: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x127390u;
    {
        const bool branch_taken_0x127390 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x127394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127390u;
        // 0x127394: 0x4600a946  mov.s       $f5, $f21 (Delay Slot)
        ctx->f[5] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x127390) {
            ctx->pc = 0x1273A0u;
            goto label_1273a0;
        }
    }
    ctx->pc = 0x127398u;
    // 0x127398: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x127398u;
    {
        const bool branch_taken_0x127398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12739Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127398u;
        // 0x12739c: 0x46000d46  mov.s       $f21, $f1 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x127398) {
            ctx->pc = 0x1273A4u;
            goto label_1273a4;
        }
    }
    ctx->pc = 0x1273A0u;
label_1273a0:
    // 0x1273a0: 0x46000946  mov.s       $f5, $f1
    ctx->pc = 0x1273a0u;
    ctx->f[5] = FPU_MOV_S(ctx->f[1]);
label_1273a4:
    // 0x1273a4: 0x0  nop
    ctx->pc = 0x1273a4u;
    // NOP
    // 0x1273a8: 0x3c033e99  lui         $v1, 0x3E99
    ctx->pc = 0x1273a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16025 << 16));
    // 0x1273ac: 0xc6430560  lwc1        $f3, 0x560($s2)
    ctx->pc = 0x1273acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 1376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1273b0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1273b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1273b4: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x1273b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x1273b8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1273b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1273bc: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1273bcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1273c0: 0x4601a841  sub.s       $f1, $f21, $f1
    ctx->pc = 0x1273c0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[21], ctx->f[1]);
    // 0x1273c4: 0x461518c1  sub.s       $f3, $f3, $f21
    ctx->pc = 0x1273c4u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[21]);
    // 0x1273c8: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x1273c8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x1273cc: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x1273ccu;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x1273d0: 0x46020d81  sub.s       $f22, $f1, $f2
    ctx->pc = 0x1273d0u;
    ctx->f[22] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x1273d4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1273d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1273d8: 0x0  nop
    ctx->pc = 0x1273d8u;
    // NOP
    // 0x1273dc: 0x4600b036  c.le.s      $f22, $f0
    ctx->pc = 0x1273dcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1273e0: 0x0  nop
    ctx->pc = 0x1273e0u;
    // NOP
    // 0x1273e4: 0x4501005a  bc1t        . + 4 + (0x5A << 2)
    ctx->pc = 0x1273E4u;
    {
        const bool branch_taken_0x1273e4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1273E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1273E4u;
        // 0x1273e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1273e4) {
            ctx->pc = 0x127550u;
            goto label_127550;
        }
    }
    ctx->pc = 0x1273ECu;
    // 0x1273ec: 0x12020023  beq         $s0, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1273ECu;
    {
        const bool branch_taken_0x1273ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x1273ec) {
            ctx->pc = 0x12747Cu;
            goto label_12747c;
        }
    }
    ctx->pc = 0x1273F4u;
    // 0x1273f4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1273f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1273f8: 0x12020019  beq         $s0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1273F8u;
    {
        const bool branch_taken_0x1273f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1273FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1273F8u;
        // 0x1273fc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1273f8) {
            ctx->pc = 0x127460u;
            goto label_127460;
        }
    }
    ctx->pc = 0x127400u;
    // 0x127400: 0x1202000e  beq         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x127400u;
    {
        const bool branch_taken_0x127400 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x127400) {
            ctx->pc = 0x12743Cu;
            goto label_12743c;
        }
    }
    ctx->pc = 0x127408u;
    // 0x127408: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x127408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x12740c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12740Cu;
    {
        const bool branch_taken_0x12740c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x12740c) {
            ctx->pc = 0x12741Cu;
            goto label_12741c;
        }
    }
    ctx->pc = 0x127414u;
    // 0x127414: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x127414u;
    {
        const bool branch_taken_0x127414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x127414) {
            ctx->pc = 0x127498u;
            goto label_127498;
        }
    }
    ctx->pc = 0x12741Cu;
label_12741c:
    // 0x12741c: 0x0  nop
    ctx->pc = 0x12741cu;
    // NOP
    // 0x127420: 0x3c02bf4c  lui         $v0, 0xBF4C
    ctx->pc = 0x127420u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48972 << 16));
    // 0x127424: 0x3443cccd  ori         $v1, $v0, 0xCCCD
    ctx->pc = 0x127424u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x127428: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x127428u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12742c: 0x3c023e80  lui         $v0, 0x3E80
    ctx->pc = 0x12742cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16000 << 16));
    // 0x127430: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x127430u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x127434: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x127434u;
    {
        const bool branch_taken_0x127434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127434u;
        // 0x127438: 0x4600b582  mul.s       $f22, $f22, $f0 (Delay Slot)
        ctx->f[22] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x127434) {
            ctx->pc = 0x127498u;
            goto label_127498;
        }
    }
    ctx->pc = 0x12743Cu;
label_12743c:
    // 0x12743c: 0x0  nop
    ctx->pc = 0x12743cu;
    // NOP
    // 0x127440: 0x3c02bf19  lui         $v0, 0xBF19
    ctx->pc = 0x127440u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48921 << 16));
    // 0x127444: 0x3443999a  ori         $v1, $v0, 0x999A
    ctx->pc = 0x127444u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x127448: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x127448u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12744c: 0x3c023eaa  lui         $v0, 0x3EAA
    ctx->pc = 0x12744cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16042 << 16));
    // 0x127450: 0x3442aaab  ori         $v0, $v0, 0xAAAB
    ctx->pc = 0x127450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x127454: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x127454u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x127458: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x127458u;
    {
        const bool branch_taken_0x127458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12745Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127458u;
        // 0x12745c: 0x4600b582  mul.s       $f22, $f22, $f0 (Delay Slot)
        ctx->f[22] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x127458) {
            ctx->pc = 0x127498u;
            goto label_127498;
        }
    }
    ctx->pc = 0x127460u;
label_127460:
    // 0x127460: 0x3c02be99  lui         $v0, 0xBE99
    ctx->pc = 0x127460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48793 << 16));
    // 0x127464: 0x3443999a  ori         $v1, $v0, 0x999A
    ctx->pc = 0x127464u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x127468: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x127468u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12746c: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x12746cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x127470: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x127470u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x127474: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x127474u;
    {
        const bool branch_taken_0x127474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127474u;
        // 0x127478: 0x4600b582  mul.s       $f22, $f22, $f0 (Delay Slot)
        ctx->f[22] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x127474) {
            ctx->pc = 0x127498u;
            goto label_127498;
        }
    }
    ctx->pc = 0x12747Cu;
label_12747c:
    // 0x12747c: 0x0  nop
    ctx->pc = 0x12747cu;
    // NOP
    // 0x127480: 0x3c02bdcc  lui         $v0, 0xBDCC
    ctx->pc = 0x127480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48588 << 16));
    // 0x127484: 0x3443cccd  ori         $v1, $v0, 0xCCCD
    ctx->pc = 0x127484u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x127488: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x127488u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12748c: 0x3c023f40  lui         $v0, 0x3F40
    ctx->pc = 0x12748cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16192 << 16));
    // 0x127490: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x127490u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x127494: 0x4600b582  mul.s       $f22, $f22, $f0
    ctx->pc = 0x127494u;
    ctx->f[22] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
label_127498:
    // 0x127498: 0x3c023e19  lui         $v0, 0x3E19
    ctx->pc = 0x127498u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15897 << 16));
    // 0x12749c: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x12749cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x1274a0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1274a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1274a4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1274a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1274a8: 0x0  nop
    ctx->pc = 0x1274a8u;
    // NOP
    // 0x1274ac: 0x46050842  mul.s       $f1, $f1, $f5
    ctx->pc = 0x1274acu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x1274b0: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x1274b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1274b4: 0x0  nop
    ctx->pc = 0x1274b4u;
    // NOP
    // 0x1274b8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1274B8u;
    {
        const bool branch_taken_0x1274b8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1274BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1274B8u;
        // 0x1274bc: 0x4601b580  add.s       $f22, $f22, $f1 (Delay Slot)
        ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1274b8) {
            ctx->pc = 0x1274C8u;
            goto label_1274c8;
        }
    }
    ctx->pc = 0x1274C0u;
    // 0x1274c0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1274C0u;
    {
        const bool branch_taken_0x1274c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1274C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1274C0u;
        // 0x1274c4: 0x46002007  neg.s       $f0, $f4 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[4]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1274c0) {
            ctx->pc = 0x1274CCu;
            goto label_1274cc;
        }
    }
    ctx->pc = 0x1274C8u;
label_1274c8:
    // 0x1274c8: 0x46002006  mov.s       $f0, $f4
    ctx->pc = 0x1274c8u;
    ctx->f[0] = FPU_MOV_S(ctx->f[4]);
label_1274cc:
    // 0x1274cc: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1274ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1274d0: 0x4600b036  c.le.s      $f22, $f0
    ctx->pc = 0x1274d0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1274d4: 0x0  nop
    ctx->pc = 0x1274d4u;
    // NOP
    // 0x1274d8: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x1274D8u;
    {
        const bool branch_taken_0x1274d8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1274d8) {
            ctx->pc = 0x127500u;
            goto label_127500;
        }
    }
    ctx->pc = 0x1274E0u;
    // 0x1274e0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1274e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1274e4: 0x0  nop
    ctx->pc = 0x1274e4u;
    // NOP
    // 0x1274e8: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x1274e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1274ec: 0x0  nop
    ctx->pc = 0x1274ecu;
    // NOP
    // 0x1274f0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1274F0u;
    {
        const bool branch_taken_0x1274f0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1274f0) {
            ctx->pc = 0x1274FCu;
            goto label_1274fc;
        }
    }
    ctx->pc = 0x1274F8u;
    // 0x1274f8: 0x46002107  neg.s       $f4, $f4
    ctx->pc = 0x1274f8u;
    ctx->f[4] = FPU_NEG_S(ctx->f[4]);
label_1274fc:
    // 0x1274fc: 0x4604a582  mul.s       $f22, $f20, $f4
    ctx->pc = 0x1274fcu;
    ctx->f[22] = FPU_MUL_S(ctx->f[20], ctx->f[4]);
label_127500:
    // 0x127500: 0x2b61021  addu        $v0, $s5, $s6
    ctx->pc = 0x127500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 22)));
    // 0x127504: 0x24530500  addiu       $s3, $v0, 0x500
    ctx->pc = 0x127504u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 1280));
    // 0x127508: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x127508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12750c: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x12750Cu;
    SET_GPR_U32(ctx, 31, 0x127514u);
    ctx->pc = 0x127510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12750Cu;
    // 0x127510: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x12750Cu, 0x127514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127514u;
label_127514:
    // 0x127514: 0x3c02322b  lui         $v0, 0x322B
    ctx->pc = 0x127514u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12843 << 16));
    // 0x127518: 0x3442cc77  ori         $v0, $v0, 0xCC77
    ctx->pc = 0x127518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52343);
    // 0x12751c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x12751cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x127520: 0x0  nop
    ctx->pc = 0x127520u;
    // NOP
    // 0x127524: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x127524u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127528: 0x0  nop
    ctx->pc = 0x127528u;
    // NOP
    // 0x12752c: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x12752Cu;
    {
        const bool branch_taken_0x12752c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x127530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12752Cu;
        // 0x127530: 0x4614b302  mul.s       $f12, $f22, $f20 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[22], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12752c) {
            ctx->pc = 0x127550u;
            goto label_127550;
        }
    }
    ctx->pc = 0x127534u;
    // 0x127534: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x127534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x127538: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x127538u;
    SET_GPR_U32(ctx, 31, 0x127540u);
    ctx->pc = 0x12753Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127538u;
    // 0x12753c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x127538u, 0x127540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127540u;
label_127540:
    // 0x127540: 0x8ea405d4  lw          $a0, 0x5D4($s5)
    ctx->pc = 0x127540u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1492)));
    // 0x127544: 0x27c500b0  addiu       $a1, $fp, 0xB0
    ctx->pc = 0x127544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 176));
    // 0x127548: 0xc04e194  jal         func_138650
    ctx->pc = 0x127548u;
    SET_GPR_U32(ctx, 31, 0x127550u);
    ctx->pc = 0x12754Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127548u;
    // 0x12754c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138650u, 0x127548u, 0x127550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127550u;
label_127550:
    // 0x127550: 0xe6550560  swc1        $f21, 0x560($s2)
    ctx->pc = 0x127550u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 1376), bits); }
label_127554:
    // 0x127554: 0x0  nop
    ctx->pc = 0x127554u;
    // NOP
    // 0x127558: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x127558u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x12755c: 0x2a820004  slti        $v0, $s4, 0x4
    ctx->pc = 0x12755cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x127560: 0x26f70140  addiu       $s7, $s7, 0x140
    ctx->pc = 0x127560u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 320));
    // 0x127564: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x127564u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x127568: 0x1440ff6d  bnez        $v0, . + 4 + (-0x93 << 2)
    ctx->pc = 0x127568u;
    {
        const bool branch_taken_0x127568 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12756Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127568u;
        // 0x12756c: 0x26d60010  addiu       $s6, $s6, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127568) {
            ctx->pc = 0x127320u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_127320;
        }
    }
    ctx->pc = 0x127570u;
    // 0x127570: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x127570u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x127574: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x127574u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x127578: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x127578u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12757c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x12757cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_127580:
    // 0x127580: 0x2b69021  addu        $s2, $s5, $s6
    ctx->pc = 0x127580u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 22)));
    // 0x127584: 0x8e420120  lw          $v0, 0x120($s2)
    ctx->pc = 0x127584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 288)));
    // 0x127588: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x127588u;
    {
        const bool branch_taken_0x127588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12758Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127588u;
        // 0x12758c: 0x2b0b821  addu        $s7, $s5, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127588) {
            ctx->pc = 0x1275E0u;
            goto label_1275e0;
        }
    }
    ctx->pc = 0x127590u;
    // 0x127590: 0x26f30500  addiu       $s3, $s7, 0x500
    ctx->pc = 0x127590u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 1280));
    // 0x127594: 0xc046118  jal         func_118460
    ctx->pc = 0x127594u;
    SET_GPR_U32(ctx, 31, 0x12759Cu);
    ctx->pc = 0x127598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127594u;
    // 0x127598: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118460u, 0x127594u, 0x12759Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12759Cu;
label_12759c:
    // 0x12759c: 0x2b11821  addu        $v1, $s5, $s1
    ctx->pc = 0x12759cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x1275a0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1275a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1275a4: 0xc4600570  lwc1        $f0, 0x570($v1)
    ctx->pc = 0x1275a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 1392)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1275a8: 0x46170002  mul.s       $f0, $f0, $f23
    ctx->pc = 0x1275a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[23]);
    // 0x1275ac: 0xe6e00504  swc1        $f0, 0x504($s7)
    ctx->pc = 0x1275acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 1284), bits); }
    // 0x1275b0: 0x8e430124  lw          $v1, 0x124($s2)
    ctx->pc = 0x1275b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 292)));
    // 0x1275b4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1275B4u;
    {
        const bool branch_taken_0x1275b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1275b4) {
            ctx->pc = 0x1275CCu;
            goto label_1275cc;
        }
    }
    ctx->pc = 0x1275BCu;
    // 0x1275bc: 0x8fa600bc  lw          $a2, 0xBC($sp)
    ctx->pc = 0x1275bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x1275c0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1275c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1275c4: 0xc04611a  jal         func_118468
    ctx->pc = 0x1275C4u;
    SET_GPR_U32(ctx, 31, 0x1275CCu);
    ctx->pc = 0x1275C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1275C4u;
    // 0x1275c8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118468u, 0x1275C4u, 0x1275CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1275CCu;
label_1275cc:
    // 0x1275cc: 0x0  nop
    ctx->pc = 0x1275ccu;
    // NOP
    // 0x1275d0: 0x8ea405d4  lw          $a0, 0x5D4($s5)
    ctx->pc = 0x1275d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1492)));
    // 0x1275d4: 0x26450090  addiu       $a1, $s2, 0x90
    ctx->pc = 0x1275d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 144));
    // 0x1275d8: 0xc04e234  jal         func_1388D0
    ctx->pc = 0x1275D8u;
    SET_GPR_U32(ctx, 31, 0x1275E0u);
    ctx->pc = 0x1275DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1275D8u;
    // 0x1275dc: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1388D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1388D0u, 0x1275D8u, 0x1275E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1275E0u;
label_1275e0:
    // 0x1275e0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1275e0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1275e4: 0x2a820004  slti        $v0, $s4, 0x4
    ctx->pc = 0x1275e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1275e8: 0x26d60140  addiu       $s6, $s6, 0x140
    ctx->pc = 0x1275e8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 320));
    // 0x1275ec: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x1275ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1275f0: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x1275F0u;
    {
        const bool branch_taken_0x1275f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1275F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1275F0u;
        // 0x1275f4: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1275f0) {
            ctx->pc = 0x127580u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_127580;
        }
    }
    ctx->pc = 0x1275F8u;
    // 0x1275f8: 0xc04e250  jal         func_138940
    ctx->pc = 0x1275F8u;
    SET_GPR_U32(ctx, 31, 0x127600u);
    ctx->pc = 0x1275FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1275F8u;
    // 0x1275fc: 0x8ea405d4  lw          $a0, 0x5D4($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138940u, 0x1275F8u, 0x127600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127600u;
label_127600:
    // 0x127600: 0xc04e244  jal         func_138910
    ctx->pc = 0x127600u;
    SET_GPR_U32(ctx, 31, 0x127608u);
    ctx->pc = 0x127604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127600u;
    // 0x127604: 0x8ea405d4  lw          $a0, 0x5D4($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138910u, 0x127600u, 0x127608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127608u;
label_127608:
    // 0x127608: 0xc04e1f8  jal         func_1387E0
    ctx->pc = 0x127608u;
    SET_GPR_U32(ctx, 31, 0x127610u);
    ctx->pc = 0x12760Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127608u;
    // 0x12760c: 0x8ea405d4  lw          $a0, 0x5D4($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1387E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1387E0u, 0x127608u, 0x127610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127610u;
label_127610:
    // 0x127610: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x127610u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x127614: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x127614u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x127618: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x127618u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x12761c: 0x0  nop
    ctx->pc = 0x12761cu;
    // NOP
    // 0x127620: 0x460010c1  sub.s       $f3, $f2, $f0
    ctx->pc = 0x127620u;
    ctx->f[3] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x127624: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x127624u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x127628: 0xe6a30554  swc1        $f3, 0x554($s5)
    ctx->pc = 0x127628u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 1364), bits); }
    // 0x12762c: 0xe6a30550  swc1        $f3, 0x550($s5)
    ctx->pc = 0x12762cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 1360), bits); }
    // 0x127630: 0xe6a0055c  swc1        $f0, 0x55C($s5)
    ctx->pc = 0x127630u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 1372), bits); }
    // 0x127634: 0xe6a00558  swc1        $f0, 0x558($s5)
    ctx->pc = 0x127634u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 1368), bits); }
    // 0x127638: 0xc6a00110  lwc1        $f0, 0x110($s5)
    ctx->pc = 0x127638u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12763c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x12763cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127640: 0x0  nop
    ctx->pc = 0x127640u;
    // NOP
    // 0x127644: 0x45010010  bc1t        . + 4 + (0x10 << 2)
    ctx->pc = 0x127644u;
    {
        const bool branch_taken_0x127644 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x127644) {
            ctx->pc = 0x127688u;
            goto label_127688;
        }
    }
    ctx->pc = 0x12764Cu;
    // 0x12764c: 0xc6a00554  lwc1        $f0, 0x554($s5)
    ctx->pc = 0x12764cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 1364)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127650: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x127650u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127654: 0x0  nop
    ctx->pc = 0x127654u;
    // NOP
    // 0x127658: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x127658u;
    {
        const bool branch_taken_0x127658 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x127658) {
            ctx->pc = 0x127664u;
            goto label_127664;
        }
    }
    ctx->pc = 0x127660u;
    // 0x127660: 0xe6a20554  swc1        $f2, 0x554($s5)
    ctx->pc = 0x127660u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 1364), bits); }
label_127664:
    // 0x127664: 0xc6a10550  lwc1        $f1, 0x550($s5)
    ctx->pc = 0x127664u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 1360)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127668: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x127668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x12766c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x12766cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x127670: 0x0  nop
    ctx->pc = 0x127670u;
    // NOP
    // 0x127674: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x127674u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127678: 0x0  nop
    ctx->pc = 0x127678u;
    // NOP
    // 0x12767c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x12767Cu;
    {
        const bool branch_taken_0x12767c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12767c) {
            ctx->pc = 0x127688u;
            goto label_127688;
        }
    }
    ctx->pc = 0x127684u;
    // 0x127684: 0xe6a00550  swc1        $f0, 0x550($s5)
    ctx->pc = 0x127684u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 1360), bits); }
label_127688:
    // 0x127688: 0xc6a1055c  lwc1        $f1, 0x55C($s5)
    ctx->pc = 0x127688u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 1372)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12768c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x12768cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x127690: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x127690u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x127694: 0x0  nop
    ctx->pc = 0x127694u;
    // NOP
    // 0x127698: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x127698u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12769c: 0x0  nop
    ctx->pc = 0x12769cu;
    // NOP
    // 0x1276a0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1276A0u;
    {
        const bool branch_taken_0x1276a0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1276a0) {
            ctx->pc = 0x1276ACu;
            goto label_1276ac;
        }
    }
    ctx->pc = 0x1276A8u;
    // 0x1276a8: 0xe6a0055c  swc1        $f0, 0x55C($s5)
    ctx->pc = 0x1276a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 1372), bits); }
label_1276ac:
    // 0x1276ac: 0xc6a10558  lwc1        $f1, 0x558($s5)
    ctx->pc = 0x1276acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 1368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1276b0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1276b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1276b4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1276b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1276b8: 0x0  nop
    ctx->pc = 0x1276b8u;
    // NOP
    // 0x1276bc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1276bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1276c0: 0x0  nop
    ctx->pc = 0x1276c0u;
    // NOP
    // 0x1276c4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1276C4u;
    {
        const bool branch_taken_0x1276c4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1276c4) {
            ctx->pc = 0x1276D0u;
            goto label_1276d0;
        }
    }
    ctx->pc = 0x1276CCu;
    // 0x1276cc: 0xe6a00558  swc1        $f0, 0x558($s5)
    ctx->pc = 0x1276ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 1368), bits); }
label_1276d0:
    // 0x1276d0: 0xc04e02c  jal         func_1380B0
    ctx->pc = 0x1276D0u;
    SET_GPR_U32(ctx, 31, 0x1276D8u);
    ctx->pc = 0x1276D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1276D0u;
    // 0x1276d4: 0x8ea405d4  lw          $a0, 0x5D4($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1380B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1380B0u, 0x1276D0u, 0x1276D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1276D8u;
label_1276d8:
    // 0x1276d8: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1276d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_1276dc:
    // 0x1276dc: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x1276dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1276e0: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1276e0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1276e4: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1276e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1276e8: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1276e8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1276ec: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1276ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1276f0: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1276f0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1276f4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1276f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1276f8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1276f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1276fc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1276fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x127700: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x127700u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x127704: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x127704u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x127708: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x127708u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12770c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x12770cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x127710: 0x3e00008  jr          $ra
    ctx->pc = 0x127710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x127714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127710u;
        // 0x127714: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x127710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x127718u;
    // 0x127718: 0x0  nop
    ctx->pc = 0x127718u;
    // NOP
    // 0x12771c: 0x0  nop
    ctx->pc = 0x12771cu;
    // NOP
    ctx->pc = 0x127720u;
}
