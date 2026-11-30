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

// Function: sub_0017DD70
// Address: 0x17dd70 - 0x17df40
void sub_0017DD70_0x17dd70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017DD70_0x17dd70");
#endif

    switch (ctx->pc) {
        case 0x17ddbcu: goto label_17ddbc;
        case 0x17ddd8u: goto label_17ddd8;
        case 0x17de28u: goto label_17de28;
        case 0x17de68u: goto label_17de68;
        case 0x17de78u: goto label_17de78;
        case 0x17de94u: goto label_17de94;
        case 0x17deacu: goto label_17deac;
        case 0x17deb4u: goto label_17deb4;
        case 0x17ded0u: goto label_17ded0;
        case 0x17ded8u: goto label_17ded8;
        case 0x17def0u: goto label_17def0;
        default: break;
    }

    ctx->pc = 0x17dd70u;

    // 0x17dd70: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x17dd70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x17dd74: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x17dd74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17dd78: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x17dd78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x17dd7c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x17dd7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x17dd80: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x17dd80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x17dd84: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17dd84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17dd88: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x17dd88u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17dd8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17dd8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17dd90: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x17dd90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17dd94: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17dd94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17dd98: 0x26510450  addiu       $s1, $s2, 0x450
    ctx->pc = 0x17dd98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1104));
    // 0x17dd9c: 0x90a3045d  lbu         $v1, 0x45D($a1)
    ctx->pc = 0x17dd9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1117)));
    // 0x17dda0: 0x14620021  bne         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x17DDA0u;
    {
        const bool branch_taken_0x17dda0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x17DDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DDA0u;
        // 0x17dda4: 0x26500270  addiu       $s0, $s2, 0x270 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 624));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17dda0) {
            ctx->pc = 0x17DE28u;
            goto label_17de28;
        }
    }
    ctx->pc = 0x17DDA8u;
    // 0x17dda8: 0x8f829208  lw          $v0, -0x6DF8($gp)
    ctx->pc = 0x17dda8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939144)));
    // 0x17ddac: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17DDACu;
    {
        const bool branch_taken_0x17ddac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17ddac) {
            ctx->pc = 0x17DDBCu;
            goto label_17ddbc;
        }
    }
    ctx->pc = 0x17DDB4u;
    // 0x17ddb4: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x17DDB4u;
    {
        const bool branch_taken_0x17ddb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17DDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DDB4u;
        // 0x17ddb8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ddb4) {
            ctx->pc = 0x17DF14u;
            goto label_17df14;
        }
    }
    ctx->pc = 0x17DDBCu;
label_17ddbc:
    // 0x17ddbc: 0x86430458  lh          $v1, 0x458($s2)
    ctx->pc = 0x17ddbcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 1112)));
    // 0x17ddc0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x17ddc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17ddc4: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x17ddc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x17ddc8: 0x43a021  addu        $s4, $v0, $v1
    ctx->pc = 0x17ddc8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17ddcc: 0x8685001c  lh          $a1, 0x1C($s4)
    ctx->pc = 0x17ddccu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x17ddd0: 0xc045d64  jal         func_117590
    ctx->pc = 0x17DDD0u;
    SET_GPR_U32(ctx, 31, 0x17DDD8u);
    ctx->pc = 0x17DDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DDD0u;
    // 0x17ddd4: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x17DDD0u, 0x17DDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DDD8u;
label_17ddd8:
    // 0x17ddd8: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x17ddd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17dddc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17dddcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17dde0: 0xe7a00090  swc1        $f0, 0x90($sp)
    ctx->pc = 0x17dde0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x17dde4: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x17dde4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17dde8: 0xe7a00094  swc1        $f0, 0x94($sp)
    ctx->pc = 0x17dde8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
    // 0x17ddec: 0xc6800008  lwc1        $f0, 0x8($s4)
    ctx->pc = 0x17ddecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17ddf0: 0xe7a00098  swc1        $f0, 0x98($sp)
    ctx->pc = 0x17ddf0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x17ddf4: 0xafa2009c  sw          $v0, 0x9C($sp)
    ctx->pc = 0x17ddf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
    // 0x17ddf8: 0xc6430228  lwc1        $f3, 0x228($s2)
    ctx->pc = 0x17ddf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x17ddfc: 0xc642022c  lwc1        $f2, 0x22C($s2)
    ctx->pc = 0x17ddfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x17de00: 0xc6810010  lwc1        $f1, 0x10($s4)
    ctx->pc = 0x17de00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17de04: 0xc6800014  lwc1        $f0, 0x14($s4)
    ctx->pc = 0x17de04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17de08: 0x46021880  add.s       $f2, $f3, $f2
    ctx->pc = 0x17de08u;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x17de0c: 0xe6400244  swc1        $f0, 0x244($s2)
    ctx->pc = 0x17de0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 580), bits); }
    // 0x17de10: 0xae400254  sw          $zero, 0x254($s2)
    ctx->pc = 0x17de10u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 596), GPR_U32(ctx, 0));
    // 0x17de14: 0x8e820018  lw          $v0, 0x18($s4)
    ctx->pc = 0x17de14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x17de18: 0x440000f  bltz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x17DE18u;
    {
        const bool branch_taken_0x17de18 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x17DE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DE18u;
        // 0x17de1c: 0x46020b02  mul.s       $f12, $f1, $f2 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17de18) {
            ctx->pc = 0x17DE58u;
            goto label_17de58;
        }
    }
    ctx->pc = 0x17DE20u;
    // 0x17de20: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x17DE20u;
    {
        const bool branch_taken_0x17de20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17DE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DE20u;
        // 0x17de24: 0xae420210  sw          $v0, 0x210($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17de20) {
            ctx->pc = 0x17DE58u;
            goto label_17de58;
        }
    }
    ctx->pc = 0x17DE28u;
label_17de28:
    // 0x17de28: 0x7a450100  lq          $a1, 0x100($s2)
    ctx->pc = 0x17de28u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 18), 256)));
    // 0x17de2c: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x17de2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x17de30: 0x7a440110  lq          $a0, 0x110($s2)
    ctx->pc = 0x17de30u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 18), 272)));
    // 0x17de34: 0x7a430120  lq          $v1, 0x120($s2)
    ctx->pc = 0x17de34u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 18), 288)));
    // 0x17de38: 0x7a420130  lq          $v0, 0x130($s2)
    ctx->pc = 0x17de38u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 304)));
    // 0x17de3c: 0x7cc50000  sq          $a1, 0x0($a2)
    ctx->pc = 0x17de3cu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 5));
    // 0x17de40: 0x7cc40010  sq          $a0, 0x10($a2)
    ctx->pc = 0x17de40u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 16), GPR_VEC(ctx, 4));
    // 0x17de44: 0x7cc30020  sq          $v1, 0x20($a2)
    ctx->pc = 0x17de44u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 32), GPR_VEC(ctx, 3));
    // 0x17de48: 0x7cc20030  sq          $v0, 0x30($a2)
    ctx->pc = 0x17de48u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 48), GPR_VEC(ctx, 2));
    // 0x17de4c: 0xc6410228  lwc1        $f1, 0x228($s2)
    ctx->pc = 0x17de4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17de50: 0xc640022c  lwc1        $f0, 0x22C($s2)
    ctx->pc = 0x17de50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17de54: 0x46000b00  add.s       $f12, $f1, $f0
    ctx->pc = 0x17de54u;
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_17de58:
    // 0x17de58: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x17de58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x17de5c: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x17de5cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x17de60: 0xc0460e2  jal         func_118388
    ctx->pc = 0x17DE60u;
    SET_GPR_U32(ctx, 31, 0x17DE68u);
    ctx->pc = 0x17DE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DE60u;
    // 0x17de64: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118388u, 0x17DE60u, 0x17DE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DE68u;
label_17de68:
    // 0x17de68: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x17de68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17de6c: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x17de6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x17de70: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x17DE70u;
    SET_GPR_U32(ctx, 31, 0x17DE78u);
    ctx->pc = 0x17DE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DE70u;
    // 0x17de74: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x17DE70u, 0x17DE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DE78u;
label_17de78:
    // 0x17de78: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x17de78u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17de7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x17de7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17de80: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x17de80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17de84: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x17de84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17de88: 0x26470230  addiu       $a3, $s2, 0x230
    ctx->pc = 0x17de88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 560));
    // 0x17de8c: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x17DE8Cu;
    SET_GPR_U32(ctx, 31, 0x17DE94u);
    ctx->pc = 0x17DE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DE8Cu;
    // 0x17de90: 0x26480238  addiu       $t0, $s2, 0x238 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x17DE8Cu, 0x17DE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DE94u;
label_17de94:
    // 0x17de94: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x17de94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17de98: 0x26470230  addiu       $a3, $s2, 0x230
    ctx->pc = 0x17de98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 560));
    // 0x17de9c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x17de9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17dea0: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x17dea0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17dea4: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x17DEA4u;
    SET_GPR_U32(ctx, 31, 0x17DEACu);
    ctx->pc = 0x17DEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DEA4u;
    // 0x17dea8: 0x26480248  addiu       $t0, $s2, 0x248 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x17DEA4u, 0x17DEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DEACu;
label_17deac:
    // 0x17deac: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x17DEACu;
    SET_GPR_U32(ctx, 31, 0x17DEB4u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x17DEACu, 0x17DEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DEB4u;
label_17deb4:
    // 0x17deb4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x17deb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17deb8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x17deb8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17debc: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x17debcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x17dec0: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x17dec0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x17dec4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x17dec4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17dec8: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x17DEC8u;
    SET_GPR_U32(ctx, 31, 0x17DED0u);
    ctx->pc = 0x17DECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DEC8u;
    // 0x17decc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x17DEC8u, 0x17DED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DED0u;
label_17ded0:
    // 0x17ded0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x17DED0u;
    {
        const bool branch_taken_0x17ded0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17DED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DED0u;
        // 0x17ded4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ded0) {
            ctx->pc = 0x17DF00u;
            goto label_17df00;
        }
    }
    ctx->pc = 0x17DED8u;
label_17ded8:
    // 0x17ded8: 0x96030024  lhu         $v1, 0x24($s0)
    ctx->pc = 0x17ded8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x17dedc: 0x18600004  blez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x17DEDCu;
    {
        const bool branch_taken_0x17dedc = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x17DEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DEDCu;
        // 0x17dee0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17dedc) {
            ctx->pc = 0x17DEF0u;
            goto label_17def0;
        }
    }
    ctx->pc = 0x17DEE4u;
    // 0x17dee4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x17dee4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17dee8: 0xc0628c8  jal         func_18A320
    ctx->pc = 0x17DEE8u;
    SET_GPR_U32(ctx, 31, 0x17DEF0u);
    ctx->pc = 0x17DEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DEE8u;
    // 0x17deec: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A320u, 0x17DEE8u, 0x17DEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DEF0u;
label_17def0:
    // 0x17def0: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x17def0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x17def4: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x17def4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x17def8: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x17def8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x17defc: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x17defcu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_17df00:
    // 0x17df00: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x17df00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x17df04: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17df04u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17df08: 0x2863000a  slti        $v1, $v1, 0xA
    ctx->pc = 0x17df08u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x17df0c: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x17DF0Cu;
    {
        const bool branch_taken_0x17df0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x17df0c) {
            ctx->pc = 0x17DED8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17ded8;
        }
    }
    ctx->pc = 0x17DF14u;
label_17df14:
    // 0x17df14: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x17df14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x17df18: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x17df18u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x17df1c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x17df1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17df20: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17df20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17df24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17df24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17df28: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17df28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17df2c: 0x3e00008  jr          $ra
    ctx->pc = 0x17DF2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17DF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DF2Cu;
        // 0x17df30: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17DF2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17DF34u;
    // 0x17df34: 0x0  nop
    ctx->pc = 0x17df34u;
    // NOP
    // 0x17df38: 0x0  nop
    ctx->pc = 0x17df38u;
    // NOP
    // 0x17df3c: 0x0  nop
    ctx->pc = 0x17df3cu;
    // NOP
    ctx->pc = 0x17df40u;
}
