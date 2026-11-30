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

// Function: sub_0021B140
// Address: 0x21b140 - 0x21b240
void sub_0021B140_0x21b140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021B140_0x21b140");
#endif

    switch (ctx->pc) {
        case 0x21b1b4u: goto label_21b1b4;
        case 0x21b1fcu: goto label_21b1fc;
        default: break;
    }

    ctx->pc = 0x21b140u;

    // 0x21b140: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x21b140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x21b144: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x21b144u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x21b148: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x21b148u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x21b14c: 0xafa60030  sw          $a2, 0x30($sp)
    ctx->pc = 0x21b14cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 6));
    // 0x21b150: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21b150u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21b154: 0x8423ca54  lh          $v1, -0x35AC($at)
    ctx->pc = 0x21b154u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x28CA54u));
    // 0x21b158: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x21b158u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x21b15c: 0xa7a3000a  sh          $v1, 0xA($sp)
    ctx->pc = 0x21b15cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x21b160: 0xa7a00008  sh          $zero, 0x8($sp)
    ctx->pc = 0x21b160u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 0));
    // 0x21b164: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21b164u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21b168: 0x8423ca56  lh          $v1, -0x35AA($at)
    ctx->pc = 0x21b168u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x28CA56u));
    // 0x21b16c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x21b16cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x21b170: 0xa7a3000e  sh          $v1, 0xE($sp)
    ctx->pc = 0x21b170u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x21b174: 0xa7a0000c  sh          $zero, 0xC($sp)
    ctx->pc = 0x21b174u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x21b178: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x21b178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21b17c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x21b17cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x21b180: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x21b180u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21b184: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x21b184u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x21b188: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x21b188u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21b18c: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x21b18cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21b190: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x21b190u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x21b194: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x21B194u;
    {
        const bool branch_taken_0x21b194 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b194) {
            ctx->pc = 0x21B1B4u;
            goto label_21b1b4;
        }
    }
    ctx->pc = 0x21B19Cu;
    // 0x21b19c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x21b19cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21b1a0: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x21b1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21b1a4: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x21b1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x21b1a8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x21b1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x21b1ac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x21B1ACu;
    {
        const bool branch_taken_0x21b1ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b1ac) {
            ctx->pc = 0x21B1D0u;
            goto label_21b1d0;
        }
    }
    ctx->pc = 0x21B1B4u;
label_21b1b4:
    // 0x21b1b4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x21b1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21b1b8: 0x4610005  bgez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x21B1B8u;
    {
        const bool branch_taken_0x21b1b8 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x21b1b8) {
            ctx->pc = 0x21B1D0u;
            goto label_21b1d0;
        }
    }
    ctx->pc = 0x21B1C0u;
    // 0x21b1c0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x21b1c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21b1c4: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x21b1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21b1c8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x21b1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x21b1cc: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x21b1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_21b1d0:
    // 0x21b1d0: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x21b1d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x21b1d4: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x21b1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x21b1d8: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x21b1d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x21b1dc: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x21B1DCu;
    {
        const bool branch_taken_0x21b1dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b1dc) {
            ctx->pc = 0x21B1FCu;
            goto label_21b1fc;
        }
    }
    ctx->pc = 0x21B1E4u;
    // 0x21b1e4: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x21b1e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x21b1e8: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x21b1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x21b1ec: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x21b1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x21b1f0: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x21b1f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x21b1f4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x21B1F4u;
    {
        const bool branch_taken_0x21b1f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b1f4) {
            ctx->pc = 0x21B218u;
            goto label_21b218;
        }
    }
    ctx->pc = 0x21B1FCu;
label_21b1fc:
    // 0x21b1fc: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x21b1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x21b200: 0x4610005  bgez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x21B200u;
    {
        const bool branch_taken_0x21b200 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x21b200) {
            ctx->pc = 0x21B218u;
            goto label_21b218;
        }
    }
    ctx->pc = 0x21B208u;
    // 0x21b208: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x21b208u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x21b20c: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x21b20cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x21b210: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x21b210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x21b214: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x21b214u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
label_21b218:
    // 0x21b218: 0x27a40000  addiu       $a0, $sp, 0x0
    ctx->pc = 0x21b218u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x21b21c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21b21cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21b220: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x21b220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x21b224: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x21b224u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21b228: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x21b228u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x21b22c: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x21b22cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x21b230: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x21b230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x21b234: 0x3e00008  jr          $ra
    ctx->pc = 0x21B234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B23Cu;
    // 0x21b23c: 0x0  nop
    ctx->pc = 0x21b23cu;
    // NOP
    ctx->pc = 0x21b240u;
}
