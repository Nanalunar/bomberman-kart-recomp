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

// Function: sub_001829C0
// Address: 0x1829c0 - 0x182aa0
void sub_001829C0_0x1829c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001829C0_0x1829c0");
#endif

    switch (ctx->pc) {
        case 0x1829d0u: goto label_1829d0;
        case 0x182a04u: goto label_182a04;
        case 0x182a48u: goto label_182a48;
        case 0x182a64u: goto label_182a64;
        default: break;
    }

    ctx->pc = 0x1829c0u;

    // 0x1829c0: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x1829c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1829c4: 0x2405005a  addiu       $a1, $zero, 0x5A
    ctx->pc = 0x1829c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x1829c8: 0x8060a50  j           func_182940
    ctx->pc = 0x1829C8u;
    ctx->pc = 0x1829CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1829C8u;
    // 0x1829cc: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182940u, 0x1829C8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1829D0u;
label_1829d0:
    // 0x1829d0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1829d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1829d4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1829d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1829d8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1829d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1829dc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1829dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1829e0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1829e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1829e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1829e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1829e8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1829e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1829ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1829ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1829f0: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x1829f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1829f4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x1829f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1829f8: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1829f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1829fc: 0xc045d64  jal         func_117590
    ctx->pc = 0x1829FCu;
    SET_GPR_U32(ctx, 31, 0x182A04u);
    ctx->pc = 0x182A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1829FCu;
    // 0x182a00: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1829FCu, 0x182A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182A04u;
label_182a04:
    // 0x182a04: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x182a04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x182a08: 0x13243c  dsll32      $a0, $s3, 16
    ctx->pc = 0x182a08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) << (32 + 16));
    // 0x182a0c: 0x3c060026  lui         $a2, 0x26
    ctx->pc = 0x182a0cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)38 << 16));
    // 0x182a10: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x182a10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x182a14: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x182a14u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x182a18: 0x3209ffff  andi        $t1, $s0, 0xFFFF
    ctx->pc = 0x182a18u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x182a1c: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x182a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x182a20: 0x24c6f4e0  addiu       $a2, $a2, -0xB20
    ctx->pc = 0x182a20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964448));
    // 0x182a24: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x182a24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x182a28: 0x2408005a  addiu       $t0, $zero, 0x5A
    ctx->pc = 0x182a28u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x182a2c: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x182a2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x182a30: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x182a30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x182a34: 0xe7a00084  swc1        $f0, 0x84($sp)
    ctx->pc = 0x182a34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x182a38: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x182a38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x182a3c: 0xe7a00088  swc1        $f0, 0x88($sp)
    ctx->pc = 0x182a3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x182a40: 0xc060984  jal         func_182610
    ctx->pc = 0x182A40u;
    SET_GPR_U32(ctx, 31, 0x182A48u);
    ctx->pc = 0x182A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182A40u;
    // 0x182a44: 0xafa2008c  sw          $v0, 0x8C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182610u, 0x182A40u, 0x182A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182A48u;
label_182a48:
    // 0x182a48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x182a48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182a4c: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x182a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x182a50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x182a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x182a54: 0x24840d80  addiu       $a0, $a0, 0xD80
    ctx->pc = 0x182a54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3456));
    // 0x182a58: 0xa3829210  sb          $v0, -0x6DF0($gp)
    ctx->pc = 0x182a58u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939152), (uint8_t)GPR_U32(ctx, 2));
    // 0x182a5c: 0xc05f208  jal         func_17C820
    ctx->pc = 0x182A5Cu;
    SET_GPR_U32(ctx, 31, 0x182A64u);
    ctx->pc = 0x182A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182A5Cu;
    // 0x182a60: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C820u, 0x182A5Cu, 0x182A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182A64u;
label_182a64:
    // 0x182a64: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x182A64u;
    {
        const bool branch_taken_0x182a64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x182a64) {
            ctx->pc = 0x182A78u;
            goto label_182a78;
        }
    }
    ctx->pc = 0x182A6Cu;
    // 0x182a6c: 0xa6110188  sh          $s1, 0x188($s0)
    ctx->pc = 0x182a6cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 392), (uint16_t)GPR_U32(ctx, 17));
    // 0x182a70: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x182a70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x182a74: 0xa203018a  sb          $v1, 0x18A($s0)
    ctx->pc = 0x182a74u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 394), (uint8_t)GPR_U32(ctx, 3));
label_182a78:
    // 0x182a78: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x182a78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x182a7c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x182a7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x182a80: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x182a80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x182a84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x182a84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x182a88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x182a88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x182a8c: 0x3e00008  jr          $ra
    ctx->pc = 0x182A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x182A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182A8Cu;
        // 0x182a90: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182A94u;
    // 0x182a94: 0x0  nop
    ctx->pc = 0x182a94u;
    // NOP
    // 0x182a98: 0x0  nop
    ctx->pc = 0x182a98u;
    // NOP
    // 0x182a9c: 0x0  nop
    ctx->pc = 0x182a9cu;
    // NOP
    ctx->pc = 0x182aa0u;
}
