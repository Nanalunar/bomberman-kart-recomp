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

// Function: sub_001145F8
// Address: 0x1145f8 - 0x1146f8
void sub_001145F8_0x1145f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001145F8_0x1145f8");
#endif

    switch (ctx->pc) {
        case 0x1146d0u: goto label_1146d0;
        default: break;
    }

    ctx->pc = 0x1145f8u;

    // 0x1145f8: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x1145f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x1145fc: 0x3c066c04  lui         $a2, 0x6C04
    ctx->pc = 0x1145fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)27652 << 16));
    // 0x114600: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x114600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x114604: 0x34420101  ori         $v0, $v0, 0x101
    ctx->pc = 0x114604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)257);
    // 0x114608: 0x34c68000  ori         $a2, $a2, 0x8000
    ctx->pc = 0x114608u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32768);
    // 0x11460c: 0xa0830003  sb          $v1, 0x3($a0)
    ctx->pc = 0x11460cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x114610: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x114610u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x114614: 0x24830010  addiu       $v1, $a0, 0x10
    ctx->pc = 0x114614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x114618: 0xac86000c  sw          $a2, 0xC($a0)
    ctx->pc = 0x114618u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 6));
    // 0x11461c: 0x24670010  addiu       $a3, $v1, 0x10
    ctx->pc = 0x11461cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x114620: 0xa0800002  sb          $zero, 0x2($a0)
    ctx->pc = 0x114620u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x114624: 0x24680020  addiu       $t0, $v1, 0x20
    ctx->pc = 0x114624u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x114628: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x114628u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x11462c: 0x246a0030  addiu       $t2, $v1, 0x30
    ctx->pc = 0x11462cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
    // 0x114630: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x114630u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x114634: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x114634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x114638: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x114638u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x11463c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x11463cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x114640: 0xe4600010  swc1        $f0, 0x10($v1)
    ctx->pc = 0x114640u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
    // 0x114644: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x114644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x114648: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x114648u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    // 0x11464c: 0x24090006  addiu       $t1, $zero, 0x6
    ctx->pc = 0x11464cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x114650: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x114650u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x114654: 0x24660040  addiu       $a2, $v1, 0x40
    ctx->pc = 0x114654u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
    // 0x114658: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x114658u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x11465c: 0x246c0044  addiu       $t4, $v1, 0x44
    ctx->pc = 0x11465cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 3), 68));
    // 0x114660: 0xe4e00004  swc1        $f0, 0x4($a3)
    ctx->pc = 0x114660u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
    // 0x114664: 0x240b0014  addiu       $t3, $zero, 0x14
    ctx->pc = 0x114664u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x114668: 0xa4690040  sh          $t1, 0x40($v1)
    ctx->pc = 0x114668u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 64), (uint16_t)GPR_U32(ctx, 9));
    // 0x11466c: 0x3182000f  andi        $v0, $t4, 0xF
    ctx->pc = 0x11466cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)15);
    // 0x114670: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x114670u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x114674: 0xe4e2000c  swc1        $f2, 0xC($a3)
    ctx->pc = 0x114674u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 12), bits); }
    // 0x114678: 0xe4e00008  swc1        $f0, 0x8($a3)
    ctx->pc = 0x114678u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 8), bits); }
    // 0x11467c: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x11467cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x114680: 0xc4a00010  lwc1        $f0, 0x10($a1)
    ctx->pc = 0x114680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x114684: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x114684u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x114688: 0xe4600020  swc1        $f0, 0x20($v1)
    ctx->pc = 0x114688u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 32), bits); }
    // 0x11468c: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x11468cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x114690: 0xc4a00014  lwc1        $f0, 0x14($a1)
    ctx->pc = 0x114690u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x114694: 0xe5000004  swc1        $f0, 0x4($t0)
    ctx->pc = 0x114694u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 4), bits); }
    // 0x114698: 0xc4a10018  lwc1        $f1, 0x18($a1)
    ctx->pc = 0x114698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11469c: 0xe502000c  swc1        $f2, 0xC($t0)
    ctx->pc = 0x11469cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 12), bits); }
    // 0x1146a0: 0xe5010008  swc1        $f1, 0x8($t0)
    ctx->pc = 0x1146a0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 8), bits); }
    // 0x1146a4: 0xc4a00020  lwc1        $f0, 0x20($a1)
    ctx->pc = 0x1146a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1146a8: 0xe4600030  swc1        $f0, 0x30($v1)
    ctx->pc = 0x1146a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 48), bits); }
    // 0x1146ac: 0xc4a10024  lwc1        $f1, 0x24($a1)
    ctx->pc = 0x1146acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1146b0: 0xe5410004  swc1        $f1, 0x4($t2)
    ctx->pc = 0x1146b0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 4), bits); }
    // 0x1146b4: 0xc4a00028  lwc1        $f0, 0x28($a1)
    ctx->pc = 0x1146b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1146b8: 0xe542000c  swc1        $f2, 0xC($t2)
    ctx->pc = 0x1146b8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 12), bits); }
    // 0x1146bc: 0xe5400008  swc1        $f0, 0x8($t2)
    ctx->pc = 0x1146bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 8), bits); }
    // 0x1146c0: 0xa0c00002  sb          $zero, 0x2($a2)
    ctx->pc = 0x1146c0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x1146c4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1146C4u;
    {
        const bool branch_taken_0x1146c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1146C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1146C4u;
        // 0x1146c8: 0xa0cb0003  sb          $t3, 0x3($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 3), (uint8_t)GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1146c4) {
            ctx->pc = 0x1146ECu;
            goto label_1146ec;
        }
    }
    ctx->pc = 0x1146CCu;
    // 0x1146cc: 0x0  nop
    ctx->pc = 0x1146ccu;
    // NOP
label_1146d0:
    // 0x1146d0: 0xa1800000  sb          $zero, 0x0($t4)
    ctx->pc = 0x1146d0u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1146d4: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1146d4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1146d8: 0x3182000f  andi        $v0, $t4, 0xF
    ctx->pc = 0x1146d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)15);
    // 0x1146dc: 0x0  nop
    ctx->pc = 0x1146dcu;
    // NOP
    // 0x1146e0: 0x0  nop
    ctx->pc = 0x1146e0u;
    // NOP
    // 0x1146e4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1146E4u;
    {
        const bool branch_taken_0x1146e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1146e4) {
            ctx->pc = 0x1146D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1146d0;
        }
    }
    ctx->pc = 0x1146ECu;
label_1146ec:
    // 0x1146ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1146ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1146F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1146ECu;
        // 0x1146f0: 0x180102d  daddu       $v0, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1146ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1146F4u;
    // 0x1146f4: 0x0  nop
    ctx->pc = 0x1146f4u;
    // NOP
    ctx->pc = 0x1146f8u;
}
