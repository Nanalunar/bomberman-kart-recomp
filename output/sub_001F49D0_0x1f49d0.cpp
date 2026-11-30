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

// Function: sub_001F49D0
// Address: 0x1f49d0 - 0x1f4b40
void sub_001F49D0_0x1f49d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F49D0_0x1f49d0");
#endif

    switch (ctx->pc) {
        case 0x1f49f0u: goto label_1f49f0;
        case 0x1f4a00u: goto label_1f4a00;
        case 0x1f4a08u: goto label_1f4a08;
        case 0x1f4a1cu: goto label_1f4a1c;
        case 0x1f4a50u: goto label_1f4a50;
        case 0x1f4a68u: goto label_1f4a68;
        case 0x1f4a84u: goto label_1f4a84;
        case 0x1f4a94u: goto label_1f4a94;
        case 0x1f4aa0u: goto label_1f4aa0;
        case 0x1f4ab0u: goto label_1f4ab0;
        case 0x1f4b18u: goto label_1f4b18;
        case 0x1f4b28u: goto label_1f4b28;
        default: break;
    }

    ctx->pc = 0x1f49d0u;

    // 0x1f49d0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1f49d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1f49d4: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x1f49d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1f49d8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1f49d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1f49dc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f49dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f49e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f49e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f49e4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f49e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f49e8: 0xc050f84  jal         func_143E10
    ctx->pc = 0x1F49E8u;
    SET_GPR_U32(ctx, 31, 0x1F49F0u);
    ctx->pc = 0x1F49ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F49E8u;
    // 0x1f49ec: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x1F49E8u, 0x1F49F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F49F0u;
label_1f49f0:
    // 0x1f49f0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F49F0u;
    {
        const bool branch_taken_0x1f49f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F49F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F49F0u;
        // 0x1f49f4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f49f0) {
            ctx->pc = 0x1F4A04u;
            goto label_1f4a04;
        }
    }
    ctx->pc = 0x1F49F8u;
    // 0x1f49f8: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1F49F8u;
    SET_GPR_U32(ctx, 31, 0x1F4A00u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1F49F8u, 0x1F4A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4A00u;
label_1f4a00:
    // 0x1f4a00: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1f4a00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f4a04:
    // 0x1f4a04: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1f4a04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f4a08:
    // 0x1f4a08: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x1f4a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x1f4a0c: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x1f4a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1f4a10: 0x24440f50  addiu       $a0, $v0, 0xF50
    ctx->pc = 0x1f4a10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 3920));
    // 0x1f4a14: 0xc0518c4  jal         func_146310
    ctx->pc = 0x1F4A14u;
    SET_GPR_U32(ctx, 31, 0x1F4A1Cu);
    ctx->pc = 0x1F4A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4A14u;
    // 0x1f4a18: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146310u, 0x1F4A14u, 0x1F4A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4A1Cu;
label_1f4a1c:
    // 0x1f4a1c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1f4a1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1f4a20: 0x1a20fff9  blez        $s1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F4A20u;
    {
        const bool branch_taken_0x1f4a20 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x1F4A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4A20u;
        // 0x1f4a24: 0x2652005c  addiu       $s2, $s2, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 92));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4a20) {
            ctx->pc = 0x1F4A08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4a08;
        }
    }
    ctx->pc = 0x1F4A28u;
    // 0x1f4a28: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1f4a28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1f4a2c: 0x3c024220  lui         $v0, 0x4220
    ctx->pc = 0x1f4a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16928 << 16));
    // 0x1f4a30: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1f4a30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1f4a34: 0x3c0341a0  lui         $v1, 0x41A0
    ctx->pc = 0x1f4a34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16800 << 16));
    // 0x1f4a38: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1f4a38u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f4a3c: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1f4a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1f4a40: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x1f4a40u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1f4a44: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x1f4a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1f4a48: 0xc046384  jal         func_118E10
    ctx->pc = 0x1F4A48u;
    SET_GPR_U32(ctx, 31, 0x1F4A50u);
    ctx->pc = 0x1F4A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4A48u;
    // 0x1f4a4c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1F4A48u, 0x1F4A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4A50u;
label_1f4a50:
    // 0x1f4a50: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1f4a50u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f4a54: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1f4a54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1f4a58: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1f4a58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1f4a5c: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1f4a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1f4a60: 0xc046384  jal         func_118E10
    ctx->pc = 0x1F4A60u;
    SET_GPR_U32(ctx, 31, 0x1F4A68u);
    ctx->pc = 0x1F4A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4A60u;
    // 0x1f4a64: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1F4A60u, 0x1F4A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4A68u;
label_1f4a68:
    // 0x1f4a68: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1f4a68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1f4a6c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1f4a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1f4a70: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1f4a70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1f4a74: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1f4a74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1f4a78: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x1f4a78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1f4a7c: 0xc045d64  jal         func_117590
    ctx->pc = 0x1F4A7Cu;
    SET_GPR_U32(ctx, 31, 0x1F4A84u);
    ctx->pc = 0x1F4A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4A7Cu;
    // 0x1f4a80: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1F4A7Cu, 0x1F4A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4A84u;
label_1f4a84:
    // 0x1f4a84: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1f4a84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1f4a88: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x1f4a88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1f4a8c: 0xc0460c2  jal         func_118308
    ctx->pc = 0x1F4A8Cu;
    SET_GPR_U32(ctx, 31, 0x1F4A94u);
    ctx->pc = 0x1F4A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4A8Cu;
    // 0x1f4a90: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x1F4A8Cu, 0x1F4A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4A94u;
label_1f4a94:
    // 0x1f4a94: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1f4a94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1f4a98: 0xc046102  jal         func_118408
    ctx->pc = 0x1F4A98u;
    SET_GPR_U32(ctx, 31, 0x1F4AA0u);
    ctx->pc = 0x1F4A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4A98u;
    // 0x1f4a9c: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x1F4A98u, 0x1F4AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4AA0u;
label_1f4aa0:
    // 0x1f4aa0: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1f4aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1f4aa4: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1f4aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1f4aa8: 0xc045f1c  jal         func_117C70
    ctx->pc = 0x1F4AA8u;
    SET_GPR_U32(ctx, 31, 0x1F4AB0u);
    ctx->pc = 0x1F4AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4AA8u;
    // 0x1f4aac: 0x27a60090  addiu       $a2, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C70u, 0x1F4AA8u, 0x1F4AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4AB0u;
label_1f4ab0:
    // 0x1f4ab0: 0xc7a40080  lwc1        $f4, 0x80($sp)
    ctx->pc = 0x1f4ab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1f4ab4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1f4ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1f4ab8: 0xc6030040  lwc1        $f3, 0x40($s0)
    ctx->pc = 0x1f4ab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f4abc: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1f4abcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f4ac0: 0xc6020030  lwc1        $f2, 0x30($s0)
    ctx->pc = 0x1f4ac0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f4ac4: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1f4ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1f4ac8: 0xc7a10084  lwc1        $f1, 0x84($sp)
    ctx->pc = 0x1f4ac8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f4acc: 0xc7a00088  lwc1        $f0, 0x88($sp)
    ctx->pc = 0x1f4accu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f4ad0: 0x46002107  neg.s       $f4, $f4
    ctx->pc = 0x1f4ad0u;
    ctx->f[4] = FPU_NEG_S(ctx->f[4]);
    // 0x1f4ad4: 0x460320c0  add.s       $f3, $f4, $f3
    ctx->pc = 0x1f4ad4u;
    ctx->f[3] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
    // 0x1f4ad8: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x1f4ad8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x1f4adc: 0xe7a20070  swc1        $f2, 0x70($sp)
    ctx->pc = 0x1f4adcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x1f4ae0: 0x460008c7  neg.s       $f3, $f1
    ctx->pc = 0x1f4ae0u;
    ctx->f[3] = FPU_NEG_S(ctx->f[1]);
    // 0x1f4ae4: 0xc6010044  lwc1        $f1, 0x44($s0)
    ctx->pc = 0x1f4ae4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f4ae8: 0x46000087  neg.s       $f2, $f0
    ctx->pc = 0x1f4ae8u;
    ctx->f[2] = FPU_NEG_S(ctx->f[0]);
    // 0x1f4aec: 0xc6000034  lwc1        $f0, 0x34($s0)
    ctx->pc = 0x1f4aecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f4af0: 0x46011840  add.s       $f1, $f3, $f1
    ctx->pc = 0x1f4af0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[3], ctx->f[1]);
    // 0x1f4af4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1f4af4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1f4af8: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x1f4af8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x1f4afc: 0xc6010048  lwc1        $f1, 0x48($s0)
    ctx->pc = 0x1f4afcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f4b00: 0xc6000038  lwc1        $f0, 0x38($s0)
    ctx->pc = 0x1f4b00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f4b04: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x1f4b04u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1f4b08: 0xafa2007c  sw          $v0, 0x7C($sp)
    ctx->pc = 0x1f4b08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 2));
    // 0x1f4b0c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1f4b0cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1f4b10: 0xc046950  jal         func_11A540
    ctx->pc = 0x1F4B10u;
    SET_GPR_U32(ctx, 31, 0x1F4B18u);
    ctx->pc = 0x1F4B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4B10u;
    // 0x1f4b14: 0xe7a00078  swc1        $f0, 0x78($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A540u, 0x1F4B10u, 0x1F4B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4B18u;
label_1f4b18:
    // 0x1f4b18: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f4b18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f4b1c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1f4b1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4b20: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1F4B20u;
    SET_GPR_U32(ctx, 31, 0x1F4B28u);
    ctx->pc = 0x1F4B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4B20u;
    // 0x1f4b24: 0x24843fe0  addiu       $a0, $a0, 0x3FE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1F4B20u, 0x1F4B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4B28u;
label_1f4b28:
    // 0x1f4b28: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1f4b28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f4b2c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f4b2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f4b30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f4b30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f4b34: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f4b34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f4b38: 0x3e00008  jr          $ra
    ctx->pc = 0x1F4B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F4B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4B38u;
        // 0x1f4b3c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F4B38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F4B40u;
}
