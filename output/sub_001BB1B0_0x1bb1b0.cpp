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

// Function: sub_001BB1B0
// Address: 0x1bb1b0 - 0x1bb2d0
void sub_001BB1B0_0x1bb1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB1B0_0x1bb1b0");
#endif

    switch (ctx->pc) {
        case 0x1bb1dcu: goto label_1bb1dc;
        case 0x1bb204u: goto label_1bb204;
        case 0x1bb218u: goto label_1bb218;
        case 0x1bb230u: goto label_1bb230;
        case 0x1bb23cu: goto label_1bb23c;
        case 0x1bb258u: goto label_1bb258;
        case 0x1bb288u: goto label_1bb288;
        case 0x1bb290u: goto label_1bb290;
        case 0x1bb2acu: goto label_1bb2ac;
        default: break;
    }

    ctx->pc = 0x1bb1b0u;

    // 0x1bb1b0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x1bb1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x1bb1b4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1bb1b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1bb1b8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1bb1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1bb1bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1bb1bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1bb1c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1bb1c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1bb1c4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bb1c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bb1c8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1bb1c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb1cc: 0x8ca60198  lw          $a2, 0x198($a1)
    ctx->pc = 0x1bb1ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 408)));
    // 0x1bb1d0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1bb1d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb1d4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1bb1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bb1d8: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1bb1d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_1bb1dc:
    // 0x1bb1dc: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x1bb1dcu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1bb1e0: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1bb1e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1bb1e4: 0x78c20010  lq          $v0, 0x10($a2)
    ctx->pc = 0x1bb1e4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1bb1e8: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1bb1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x1bb1ec: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1bb1ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x1bb1f0: 0x7ca20010  sq          $v0, 0x10($a1)
    ctx->pc = 0x1bb1f0u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 2));
    // 0x1bb1f4: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1BB1F4u;
    {
        const bool branch_taken_0x1bb1f4 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x1BB1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB1F4u;
        // 0x1bb1f8: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb1f4) {
            ctx->pc = 0x1BB1DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bb1dc;
        }
    }
    ctx->pc = 0x1BB1FCu;
    // 0x1bb1fc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1bb1fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb200: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1bb200u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bb204:
    // 0x1bb204: 0x27d1021  addu        $v0, $s3, $sp
    ctx->pc = 0x1bb204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 29)));
    // 0x1bb208: 0x26060070  addiu       $a2, $s0, 0x70
    ctx->pc = 0x1bb208u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x1bb20c: 0x24440090  addiu       $a0, $v0, 0x90
    ctx->pc = 0x1bb20cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x1bb210: 0xc04604a  jal         func_118128
    ctx->pc = 0x1BB210u;
    SET_GPR_U32(ctx, 31, 0x1BB218u);
    ctx->pc = 0x1BB214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB210u;
    // 0x1bb214: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1BB210u, 0x1BB218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB218u;
label_1bb218:
    // 0x1bb218: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1bb218u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1bb21c: 0x2a420008  slti        $v0, $s2, 0x8
    ctx->pc = 0x1bb21cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1bb220: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1BB220u;
    {
        const bool branch_taken_0x1bb220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BB224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB220u;
        // 0x1bb224: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb220) {
            ctx->pc = 0x1BB204u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bb204;
        }
    }
    ctx->pc = 0x1BB228u;
    // 0x1bb228: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1BB228u;
    SET_GPR_U32(ctx, 31, 0x1BB230u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1BB228u, 0x1BB230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB230u;
label_1bb230:
    // 0x1bb230: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1bb230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1bb234: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1BB234u;
    SET_GPR_U32(ctx, 31, 0x1BB23Cu);
    ctx->pc = 0x1BB238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB234u;
    // 0x1bb238: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1BB234u, 0x1BB23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB23Cu;
label_1bb23c:
    // 0x1bb23c: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1BB23Cu;
    {
        const bool branch_taken_0x1bb23c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb23c) {
            ctx->pc = 0x1BB2B0u;
            goto label_1bb2b0;
        }
    }
    ctx->pc = 0x1BB244u;
    // 0x1bb244: 0x86050054  lh          $a1, 0x54($s0)
    ctx->pc = 0x1bb244u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x1bb248: 0x86060058  lh          $a2, 0x58($s0)
    ctx->pc = 0x1bb248u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x1bb24c: 0x8607005c  lh          $a3, 0x5C($s0)
    ctx->pc = 0x1bb24cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x1bb250: 0xc045e42  jal         func_117908
    ctx->pc = 0x1BB250u;
    SET_GPR_U32(ctx, 31, 0x1BB258u);
    ctx->pc = 0x1BB254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB250u;
    // 0x1bb254: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117908u, 0x1BB250u, 0x1BB258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB258u;
label_1bb258:
    // 0x1bb258: 0xc6000070  lwc1        $f0, 0x70($s0)
    ctx->pc = 0x1bb258u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bb25c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1bb25cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1bb260: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1bb260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb264: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x1bb264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1bb268: 0x26060098  addiu       $a2, $s0, 0x98
    ctx->pc = 0x1bb268u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 152));
    // 0x1bb26c: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x1bb26cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x1bb270: 0xc6000074  lwc1        $f0, 0x74($s0)
    ctx->pc = 0x1bb270u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bb274: 0xe7a00084  swc1        $f0, 0x84($sp)
    ctx->pc = 0x1bb274u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x1bb278: 0xc6000078  lwc1        $f0, 0x78($s0)
    ctx->pc = 0x1bb278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bb27c: 0xe7a00088  swc1        $f0, 0x88($sp)
    ctx->pc = 0x1bb27cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x1bb280: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1BB280u;
    SET_GPR_U32(ctx, 31, 0x1BB288u);
    ctx->pc = 0x1BB284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB280u;
    // 0x1bb284: 0xafa2008c  sw          $v0, 0x8C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1BB280u, 0x1BB288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB288u;
label_1bb288:
    // 0x1bb288: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1BB288u;
    SET_GPR_U32(ctx, 31, 0x1BB290u);
    ctx->pc = 0x1BB28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB288u;
    // 0x1bb28c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1BB288u, 0x1BB290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB290u;
label_1bb290:
    // 0x1bb290: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1bb290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb294: 0x26080098  addiu       $t0, $s0, 0x98
    ctx->pc = 0x1bb294u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 152));
    // 0x1bb298: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1bb298u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1bb29c: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1bb29cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1bb2a0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1bb2a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb2a4: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1BB2A4u;
    SET_GPR_U32(ctx, 31, 0x1BB2ACu);
    ctx->pc = 0x1BB2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB2A4u;
    // 0x1bb2a8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1BB2A4u, 0x1BB2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB2ACu;
label_1bb2ac:
    // 0x1bb2ac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1bb2acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bb2b0:
    // 0x1bb2b0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1bb2b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb2b4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1bb2b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1bb2b8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1bb2b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bb2bc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1bb2bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bb2c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1bb2c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bb2c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bb2c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bb2c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB2C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB2C8u;
        // 0x1bb2cc: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB2C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB2D0u;
}
