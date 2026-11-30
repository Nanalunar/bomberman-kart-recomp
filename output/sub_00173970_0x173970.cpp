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

// Function: sub_00173970
// Address: 0x173970 - 0x173b20
void sub_00173970_0x173970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00173970_0x173970");
#endif

    switch (ctx->pc) {
        case 0x17399cu: goto label_17399c;
        case 0x1739bcu: goto label_1739bc;
        case 0x173a6cu: goto label_173a6c;
        default: break;
    }

    ctx->pc = 0x173970u;

    // 0x173970: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x173970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x173974: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x173974u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x173978: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x173978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x17397c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x17397cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x173980: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x173980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x173984: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x173984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x173988: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x173988u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17398c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17398cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x173990: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x173990u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x173994: 0xc05c654  jal         func_171950
    ctx->pc = 0x173994u;
    SET_GPR_U32(ctx, 31, 0x17399Cu);
    ctx->pc = 0x173998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173994u;
    // 0x173998: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171950u, 0x173994u, 0x17399Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17399Cu;
label_17399c:
    // 0x17399c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x17399cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1739a0: 0x12000055  beqz        $s0, . + 4 + (0x55 << 2)
    ctx->pc = 0x1739A0u;
    {
        const bool branch_taken_0x1739a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1739A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1739A0u;
        // 0x1739a4: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1739a0) {
            ctx->pc = 0x173AF8u;
            goto label_173af8;
        }
    }
    ctx->pc = 0x1739A8u;
    // 0x1739a8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1739a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1739ac: 0xa6030358  sh          $v1, 0x358($s0)
    ctx->pc = 0x1739acu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 856), (uint16_t)GPR_U32(ctx, 3));
    // 0x1739b0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1739b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1739b4: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x1739B4u;
    {
        const bool branch_taken_0x1739b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1739B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1739B4u;
        // 0x1739b8: 0xa603035a  sh          $v1, 0x35A($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 858), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1739b4) {
            ctx->pc = 0x173AE0u;
            goto label_173ae0;
        }
    }
    ctx->pc = 0x1739BCu;
label_1739bc:
    // 0x1739bc: 0x8e050300  lw          $a1, 0x300($s0)
    ctx->pc = 0x1739bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 768)));
    // 0x1739c0: 0x3c02c0f0  lui         $v0, 0xC0F0
    ctx->pc = 0x1739c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49392 << 16));
    // 0x1739c4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1739c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1739c8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1739c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1739cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1739ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1739d0: 0xb21021  addu        $v0, $a1, $s2
    ctx->pc = 0x1739d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x1739d4: 0xac400088  sw          $zero, 0x88($v0)
    ctx->pc = 0x1739d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 136), GPR_U32(ctx, 0));
    // 0x1739d8: 0x8e020300  lw          $v0, 0x300($s0)
    ctx->pc = 0x1739d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 768)));
    // 0x1739dc: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1739dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1739e0: 0xa4440084  sh          $a0, 0x84($v0)
    ctx->pc = 0x1739e0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 132), (uint16_t)GPR_U32(ctx, 4));
    // 0x1739e4: 0x8e020300  lw          $v0, 0x300($s0)
    ctx->pc = 0x1739e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 768)));
    // 0x1739e8: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1739e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1739ec: 0xac40008c  sw          $zero, 0x8C($v0)
    ctx->pc = 0x1739ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 140), GPR_U32(ctx, 0));
    // 0x1739f0: 0x8e020300  lw          $v0, 0x300($s0)
    ctx->pc = 0x1739f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 768)));
    // 0x1739f4: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1739f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1739f8: 0xa0430115  sb          $v1, 0x115($v0)
    ctx->pc = 0x1739f8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 277), (uint8_t)GPR_U32(ctx, 3));
    // 0x1739fc: 0x8e020300  lw          $v0, 0x300($s0)
    ctx->pc = 0x1739fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 768)));
    // 0x173a00: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x173a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x173a04: 0xa4400086  sh          $zero, 0x86($v0)
    ctx->pc = 0x173a04u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 134), (uint16_t)GPR_U32(ctx, 0));
    // 0x173a08: 0x8e020300  lw          $v0, 0x300($s0)
    ctx->pc = 0x173a08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 768)));
    // 0x173a0c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x173a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x173a10: 0xac5000d8  sw          $s0, 0xD8($v0)
    ctx->pc = 0x173a10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 216), GPR_U32(ctx, 16));
    // 0x173a14: 0x8e020300  lw          $v0, 0x300($s0)
    ctx->pc = 0x173a14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 768)));
    // 0x173a18: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x173a18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x173a1c: 0xac4000dc  sw          $zero, 0xDC($v0)
    ctx->pc = 0x173a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 220), GPR_U32(ctx, 0));
    // 0x173a20: 0x8e020300  lw          $v0, 0x300($s0)
    ctx->pc = 0x173a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 768)));
    // 0x173a24: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x173a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x173a28: 0xa0400114  sb          $zero, 0x114($v0)
    ctx->pc = 0x173a28u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 276), (uint8_t)GPR_U32(ctx, 0));
    // 0x173a2c: 0x8e020300  lw          $v0, 0x300($s0)
    ctx->pc = 0x173a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 768)));
    // 0x173a30: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x173a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x173a34: 0xa043011a  sb          $v1, 0x11A($v0)
    ctx->pc = 0x173a34u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 282), (uint8_t)GPR_U32(ctx, 3));
    // 0x173a38: 0x8e020300  lw          $v0, 0x300($s0)
    ctx->pc = 0x173a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 768)));
    // 0x173a3c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x173a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x173a40: 0xa44000d4  sh          $zero, 0xD4($v0)
    ctx->pc = 0x173a40u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 212), (uint16_t)GPR_U32(ctx, 0));
    // 0x173a44: 0x8e030300  lw          $v1, 0x300($s0)
    ctx->pc = 0x173a44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 768)));
    // 0x173a48: 0x7a620000  lq          $v0, 0x0($s3)
    ctx->pc = 0x173a48u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x173a4c: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x173a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x173a50: 0x7c6200a0  sq          $v0, 0xA0($v1)
    ctx->pc = 0x173a50u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 160), GPR_VEC(ctx, 2));
    // 0x173a54: 0x8e020300  lw          $v0, 0x300($s0)
    ctx->pc = 0x173a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 768)));
    // 0x173a58: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x173a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x173a5c: 0xc44100a4  lwc1        $f1, 0xA4($v0)
    ctx->pc = 0x173a5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x173a60: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x173a60u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x173a64: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x173A64u;
    SET_GPR_U32(ctx, 31, 0x173A6Cu);
    ctx->pc = 0x173A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173A64u;
    // 0x173a68: 0xe44000a4  swc1        $f0, 0xA4($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 164), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x173A64u, 0x173A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173A6Cu;
label_173a6c:
    // 0x173a6c: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x173a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x173a70: 0x22b00  sll         $a1, $v0, 12
    ctx->pc = 0x173a70u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    // 0x173a74: 0x34630005  ori         $v1, $v1, 0x5
    ctx->pc = 0x173a74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x173a78: 0x650019  multu       $v1, $a1
    ctx->pc = 0x173a78u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 3) * (uint64_t)GPR_U32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x173a7c: 0x0  nop
    ctx->pc = 0x173a7cu;
    // NOP
    // 0x173a80: 0x0  nop
    ctx->pc = 0x173a80u;
    // NOP
    // 0x173a84: 0x2010  mfhi        $a0
    ctx->pc = 0x173a84u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x173a88: 0xa41823  subu        $v1, $a1, $a0
    ctx->pc = 0x173a88u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x173a8c: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x173a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x173a90: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x173a90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x173a94: 0x31b82  srl         $v1, $v1, 14
    ctx->pc = 0x173a94u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 14));
    // 0x173a98: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x173a98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x173a9c: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x173A9Cu;
    {
        const bool branch_taken_0x173a9c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x173AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173A9Cu;
        // 0x173aa0: 0x30660fff  andi        $a2, $v1, 0xFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4095);
        ctx->in_delay_slot = false;
        if (branch_taken_0x173a9c) {
            ctx->pc = 0x173AB0u;
            goto label_173ab0;
        }
    }
    ctx->pc = 0x173AA4u;
    // 0x173aa4: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x173AA4u;
    {
        const bool branch_taken_0x173aa4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x173aa4) {
            ctx->pc = 0x173AB0u;
            goto label_173ab0;
        }
    }
    ctx->pc = 0x173AACu;
    // 0x173aac: 0x24c6f000  addiu       $a2, $a2, -0x1000
    ctx->pc = 0x173aacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294963200));
label_173ab0:
    // 0x173ab0: 0x8e050300  lw          $a1, 0x300($s0)
    ctx->pc = 0x173ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 768)));
    // 0x173ab4: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x173ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x173ab8: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x173ab8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x173abc: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x173abcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x173ac0: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x173ac0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x173ac4: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x173ac4u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x173ac8: 0xb21821  addu        $v1, $a1, $s2
    ctx->pc = 0x173ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x173acc: 0xa466011e  sh          $a2, 0x11E($v1)
    ctx->pc = 0x173accu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 286), (uint16_t)GPR_U32(ctx, 6));
    // 0x173ad0: 0x8e030300  lw          $v1, 0x300($s0)
    ctx->pc = 0x173ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 768)));
    // 0x173ad4: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x173ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x173ad8: 0xa4640120  sh          $a0, 0x120($v1)
    ctx->pc = 0x173ad8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 288), (uint16_t)GPR_U32(ctx, 4));
    // 0x173adc: 0x26520130  addiu       $s2, $s2, 0x130
    ctx->pc = 0x173adcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 304));
label_173ae0:
    // 0x173ae0: 0x8e030308  lw          $v1, 0x308($s0)
    ctx->pc = 0x173ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 776)));
    // 0x173ae4: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x173ae4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x173ae8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x173ae8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x173aec: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x173aecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x173af0: 0x1460ffb2  bnez        $v1, . + 4 + (-0x4E << 2)
    ctx->pc = 0x173AF0u;
    {
        const bool branch_taken_0x173af0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x173af0) {
            ctx->pc = 0x1739BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1739bc;
        }
    }
    ctx->pc = 0x173AF8u;
label_173af8:
    // 0x173af8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x173af8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x173afc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x173afcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x173b00: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x173b00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x173b04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x173b04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x173b08: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x173b08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173b0c: 0x3e00008  jr          $ra
    ctx->pc = 0x173B0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173B0Cu;
        // 0x173b10: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173B0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173B14u;
    // 0x173b14: 0x0  nop
    ctx->pc = 0x173b14u;
    // NOP
    // 0x173b18: 0x0  nop
    ctx->pc = 0x173b18u;
    // NOP
    // 0x173b1c: 0x0  nop
    ctx->pc = 0x173b1cu;
    // NOP
    ctx->pc = 0x173b20u;
}
