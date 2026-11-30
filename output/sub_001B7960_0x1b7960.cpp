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

// Function: sub_001B7960
// Address: 0x1b7960 - 0x1b7b20
void sub_001B7960_0x1b7960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7960_0x1b7960");
#endif

    switch (ctx->pc) {
        case 0x1b7994u: goto label_1b7994;
        case 0x1b79acu: goto label_1b79ac;
        case 0x1b79c4u: goto label_1b79c4;
        case 0x1b79d0u: goto label_1b79d0;
        case 0x1b79e4u: goto label_1b79e4;
        case 0x1b7a00u: goto label_1b7a00;
        case 0x1b7a08u: goto label_1b7a08;
        case 0x1b7a1cu: goto label_1b7a1c;
        case 0x1b7a30u: goto label_1b7a30;
        case 0x1b7a60u: goto label_1b7a60;
        case 0x1b7a70u: goto label_1b7a70;
        case 0x1b7a84u: goto label_1b7a84;
        case 0x1b7aacu: goto label_1b7aac;
        case 0x1b7af0u: goto label_1b7af0;
        default: break;
    }

    ctx->pc = 0x1b7960u;

    // 0x1b7960: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x1b7960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x1b7964: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1b7964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1b7968: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1b7968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1b796c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1b796cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1b7970: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1b7970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1b7974: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1b7974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1b7978: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b7978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b797c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1b797cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7980: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b7980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b7984: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1b7984u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7988: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b7988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b798c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b798cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7990: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1b7990u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1b7994:
    // 0x1b7994: 0x27d1821  addu        $v1, $s3, $sp
    ctx->pc = 0x1b7994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 29)));
    // 0x1b7998: 0x2131021  addu        $v0, $s0, $s3
    ctx->pc = 0x1b7998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x1b799c: 0x24640100  addiu       $a0, $v1, 0x100
    ctx->pc = 0x1b799cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
    // 0x1b79a0: 0x24450190  addiu       $a1, $v0, 0x190
    ctx->pc = 0x1b79a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 400));
    // 0x1b79a4: 0xc04604a  jal         func_118128
    ctx->pc = 0x1B79A4u;
    SET_GPR_U32(ctx, 31, 0x1B79ACu);
    ctx->pc = 0x1B79A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B79A4u;
    // 0x1b79a8: 0x26060290  addiu       $a2, $s0, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1B79A4u, 0x1B79ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B79ACu;
label_1b79ac:
    // 0x1b79ac: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1b79acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1b79b0: 0x2a420008  slti        $v0, $s2, 0x8
    ctx->pc = 0x1b79b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1b79b4: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1B79B4u;
    {
        const bool branch_taken_0x1b79b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B79B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B79B4u;
        // 0x1b79b8: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b79b4) {
            ctx->pc = 0x1B7994u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b7994;
        }
    }
    ctx->pc = 0x1B79BCu;
    // 0x1b79bc: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1B79BCu;
    SET_GPR_U32(ctx, 31, 0x1B79C4u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1B79BCu, 0x1B79C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B79C4u;
label_1b79c4:
    // 0x1b79c4: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x1b79c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1b79c8: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1B79C8u;
    SET_GPR_U32(ctx, 31, 0x1B79D0u);
    ctx->pc = 0x1B79CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B79C8u;
    // 0x1b79cc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1B79C8u, 0x1B79D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B79D0u;
label_1b79d0:
    // 0x1b79d0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1b79d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b79d4: 0x16800003  bnez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B79D4u;
    {
        const bool branch_taken_0x1b79d4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b79d4) {
            ctx->pc = 0x1B79E4u;
            goto label_1b79e4;
        }
    }
    ctx->pc = 0x1B79DCu;
    // 0x1b79dc: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x1B79DCu;
    {
        const bool branch_taken_0x1b79dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B79E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B79DCu;
        // 0x1b79e0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b79dc) {
            ctx->pc = 0x1B7AF0u;
            goto label_1b7af0;
        }
    }
    ctx->pc = 0x1B79E4u;
label_1b79e4:
    // 0x1b79e4: 0x8e120030  lw          $s2, 0x30($s0)
    ctx->pc = 0x1b79e4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1b79e8: 0x8e130038  lw          $s3, 0x38($s0)
    ctx->pc = 0x1b79e8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x1b79ec: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x1b79ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x1b79f0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1b79f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b79f4: 0x8e050034  lw          $a1, 0x34($s0)
    ctx->pc = 0x1b79f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x1b79f8: 0xc045ce6  jal         func_117398
    ctx->pc = 0x1B79F8u;
    SET_GPR_U32(ctx, 31, 0x1B7A00u);
    ctx->pc = 0x1B79FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B79F8u;
    // 0x1b79fc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117398u, 0x1B79F8u, 0x1B7A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7A00u;
label_1b7a00:
    // 0x1b7a00: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1B7A00u;
    SET_GPR_U32(ctx, 31, 0x1B7A08u);
    ctx->pc = 0x1B7A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7A00u;
    // 0x1b7a04: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1B7A00u, 0x1B7A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7A08u;
label_1b7a08:
    // 0x1b7a08: 0xc60c02d0  lwc1        $f12, 0x2D0($s0)
    ctx->pc = 0x1b7a08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 720)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1b7a0c: 0xc60d02d4  lwc1        $f13, 0x2D4($s0)
    ctx->pc = 0x1b7a0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 724)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1b7a10: 0xc60e02d8  lwc1        $f14, 0x2D8($s0)
    ctx->pc = 0x1b7a10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 728)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1b7a14: 0xc0460e2  jal         func_118388
    ctx->pc = 0x1B7A14u;
    SET_GPR_U32(ctx, 31, 0x1B7A1Cu);
    ctx->pc = 0x1B7A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7A14u;
    // 0x1b7a18: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118388u, 0x1B7A14u, 0x1B7A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7A1Cu;
label_1b7a1c:
    // 0x1b7a1c: 0x8605027c  lh          $a1, 0x27C($s0)
    ctx->pc = 0x1b7a1cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 636)));
    // 0x1b7a20: 0x86060280  lh          $a2, 0x280($s0)
    ctx->pc = 0x1b7a20u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 640)));
    // 0x1b7a24: 0x86070284  lh          $a3, 0x284($s0)
    ctx->pc = 0x1b7a24u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 644)));
    // 0x1b7a28: 0xc045e42  jal         func_117908
    ctx->pc = 0x1B7A28u;
    SET_GPR_U32(ctx, 31, 0x1B7A30u);
    ctx->pc = 0x1B7A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7A28u;
    // 0x1b7a2c: 0x27a400c0  addiu       $a0, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117908u, 0x1B7A28u, 0x1B7A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7A30u;
label_1b7a30:
    // 0x1b7a30: 0xc6000290  lwc1        $f0, 0x290($s0)
    ctx->pc = 0x1b7a30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 656)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b7a34: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1b7a34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1b7a38: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1b7a38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1b7a3c: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x1b7a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1b7a40: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1b7a40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7a44: 0xe7a000f0  swc1        $f0, 0xF0($sp)
    ctx->pc = 0x1b7a44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x1b7a48: 0xc6000294  lwc1        $f0, 0x294($s0)
    ctx->pc = 0x1b7a48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 660)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b7a4c: 0xe7a000f4  swc1        $f0, 0xF4($sp)
    ctx->pc = 0x1b7a4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 244), bits); }
    // 0x1b7a50: 0xc6000298  lwc1        $f0, 0x298($s0)
    ctx->pc = 0x1b7a50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 664)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b7a54: 0xe7a000f8  swc1        $f0, 0xF8($sp)
    ctx->pc = 0x1b7a54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    // 0x1b7a58: 0xc046094  jal         func_118250
    ctx->pc = 0x1B7A58u;
    SET_GPR_U32(ctx, 31, 0x1B7A60u);
    ctx->pc = 0x1B7A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7A58u;
    // 0x1b7a5c: 0xafa200fc  sw          $v0, 0xFC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1B7A58u, 0x1B7A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7A60u;
label_1b7a60:
    // 0x1b7a60: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1b7a60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b7a64: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x1b7a64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1b7a68: 0xc046094  jal         func_118250
    ctx->pc = 0x1B7A68u;
    SET_GPR_U32(ctx, 31, 0x1B7A70u);
    ctx->pc = 0x1B7A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7A68u;
    // 0x1b7a6c: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1B7A68u, 0x1B7A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7A70u;
label_1b7a70:
    // 0x1b7a70: 0x2a410002  slti        $at, $s2, 0x2
    ctx->pc = 0x1b7a70u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1b7a74: 0x14200013  bnez        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x1B7A74u;
    {
        const bool branch_taken_0x1b7a74 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B7A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7A74u;
        // 0x1b7a78: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7a74) {
            ctx->pc = 0x1B7AC4u;
            goto label_1b7ac4;
        }
    }
    ctx->pc = 0x1B7A7Cu;
    // 0x1b7a7c: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x1b7a7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b7a80: 0x24150040  addiu       $s5, $zero, 0x40
    ctx->pc = 0x1b7a80u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_1b7a84:
    // 0x1b7a84: 0x2711821  addu        $v1, $s3, $s1
    ctx->pc = 0x1b7a84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x1b7a88: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1b7a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1b7a8c: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x1b7a8cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b7a90: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B7A90u;
    {
        const bool branch_taken_0x1b7a90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B7A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7A90u;
        // 0x1b7a94: 0x31180  sll         $v0, $v1, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7a90) {
            ctx->pc = 0x1B7AACu;
            goto label_1b7aac;
        }
    }
    ctx->pc = 0x1B7A98u;
    // 0x1b7a98: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1b7a98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b7a9c: 0x752021  addu        $a0, $v1, $s5
    ctx->pc = 0x1b7a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x1b7aa0: 0x623021  addu        $a2, $v1, $v0
    ctx->pc = 0x1b7aa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1b7aa4: 0xc046094  jal         func_118250
    ctx->pc = 0x1B7AA4u;
    SET_GPR_U32(ctx, 31, 0x1B7AACu);
    ctx->pc = 0x1B7AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7AA4u;
    // 0x1b7aa8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1B7AA4u, 0x1B7AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7AACu;
label_1b7aac:
    // 0x1b7aac: 0x0  nop
    ctx->pc = 0x1b7aacu;
    // NOP
    // 0x1b7ab0: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1b7ab0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x1b7ab4: 0x2d2102a  slt         $v0, $s6, $s2
    ctx->pc = 0x1b7ab4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1b7ab8: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x1b7ab8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x1b7abc: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1B7ABCu;
    {
        const bool branch_taken_0x1b7abc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B7AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7ABCu;
        // 0x1b7ac0: 0x26b50040  addiu       $s5, $s5, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7abc) {
            ctx->pc = 0x1B7A84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b7a84;
        }
    }
    ctx->pc = 0x1B7AC4u;
label_1b7ac4:
    // 0x1b7ac4: 0x0  nop
    ctx->pc = 0x1b7ac4u;
    // NOP
    // 0x1b7ac8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1b7ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b7acc: 0x121980  sll         $v1, $s2, 6
    ctx->pc = 0x1b7accu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 6));
    // 0x1b7ad0: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1b7ad0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7ad4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1b7ad4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7ad8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1b7ad8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1b7adc: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1b7adcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1b7ae0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1b7ae0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7ae4: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x1b7ae4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b7ae8: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1B7AE8u;
    SET_GPR_U32(ctx, 31, 0x1B7AF0u);
    ctx->pc = 0x1B7AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7AE8u;
    // 0x1b7aec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1B7AE8u, 0x1B7AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7AF0u;
label_1b7af0:
    // 0x1b7af0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1b7af0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b7af4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1b7af4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b7af8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1b7af8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b7afc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1b7afcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b7b00: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b7b00u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b7b04: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b7b04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b7b08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b7b08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b7b0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b7b0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b7b10: 0x3e00008  jr          $ra
    ctx->pc = 0x1B7B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7B10u;
        // 0x1b7b14: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7B10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7B18u;
    // 0x1b7b18: 0x0  nop
    ctx->pc = 0x1b7b18u;
    // NOP
    // 0x1b7b1c: 0x0  nop
    ctx->pc = 0x1b7b1cu;
    // NOP
    ctx->pc = 0x1b7b20u;
}
