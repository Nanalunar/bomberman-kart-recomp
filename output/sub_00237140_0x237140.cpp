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

// Function: sub_00237140
// Address: 0x237140 - 0x2372b0
void sub_00237140_0x237140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00237140_0x237140");
#endif

    switch (ctx->pc) {
        case 0x2371a4u: goto label_2371a4;
        default: break;
    }

    ctx->pc = 0x237140u;

    // 0x237140: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x237140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x237144: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x237144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x237148: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x237148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23714c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23714cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x237150: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x237150u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x237154: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x237154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x237158: 0x8c500028  lw          $s0, 0x28($v0)
    ctx->pc = 0x237158u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x23715c: 0x8602000a  lh          $v0, 0xA($s0)
    ctx->pc = 0x23715cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x237160: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x237160u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x237164: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x237164u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x237168: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x237168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23716c: 0x8442002c  lh          $v0, 0x2C($v0)
    ctx->pc = 0x23716cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x237170: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x237170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x237174: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x237174u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x237178: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x237178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x23717c: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x23717cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x237180: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x237180u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x237184: 0x8602000c  lh          $v0, 0xC($s0)
    ctx->pc = 0x237184u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x237188: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x237188u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23718c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23718cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x237190: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x237190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x237194: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x237194u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x237198: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x237198u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x23719c: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x23719Cu;
    SET_GPR_U32(ctx, 31, 0x2371A4u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x23719Cu, 0x2371A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2371A4u;
label_2371a4:
    // 0x2371a4: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x2371a4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2371a8: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x2371a8u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x2371ac: 0xa600001e  sh          $zero, 0x1E($s0)
    ctx->pc = 0x2371acu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x2371b0: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x2371b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x2371b4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2371b4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2371b8: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x2371b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2371bc: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2371BCu;
    {
        const bool branch_taken_0x2371bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2371bc) {
            ctx->pc = 0x237200u;
            goto label_237200;
        }
    }
    ctx->pc = 0x2371C4u;
    // 0x2371c4: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x2371c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x2371c8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2371c8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2371cc: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x2371ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2371d0: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2371D0u;
    {
        const bool branch_taken_0x2371d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2371d0) {
            ctx->pc = 0x237200u;
            goto label_237200;
        }
    }
    ctx->pc = 0x2371D8u;
    // 0x2371d8: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x2371d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x2371dc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2371dcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2371e0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2371e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2371e4: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2371E4u;
    {
        const bool branch_taken_0x2371e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2371e4) {
            ctx->pc = 0x237200u;
            goto label_237200;
        }
    }
    ctx->pc = 0x2371ECu;
    // 0x2371ec: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x2371ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x2371f0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2371f0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2371f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2371f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2371f8: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2371F8u;
    {
        const bool branch_taken_0x2371f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2371f8) {
            ctx->pc = 0x237208u;
            goto label_237208;
        }
    }
    ctx->pc = 0x237200u;
label_237200:
    // 0x237200: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x237200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237204: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x237204u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
label_237208:
    // 0x237208: 0x86050022  lh          $a1, 0x22($s0)
    ctx->pc = 0x237208u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x23720c: 0x8604001e  lh          $a0, 0x1E($s0)
    ctx->pc = 0x23720cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x237210: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x237210u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x237214: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x237214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x237218: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x237218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x23721c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x23721cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x237220: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x237220u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x237224: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x237224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x237228: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x237228u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x23722c: 0x8603000a  lh          $v1, 0xA($s0)
    ctx->pc = 0x23722cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x237230: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x237230u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x237234: 0x878393fc  lh          $v1, -0x6C04($gp)
    ctx->pc = 0x237234u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939644)));
    // 0x237238: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x237238u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23723c: 0x2464ff68  addiu       $a0, $v1, -0x98
    ctx->pc = 0x23723cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967144));
    // 0x237240: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x237240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x237244: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x237244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x237248: 0xa464000c  sh          $a0, 0xC($v1)
    ctx->pc = 0x237248u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 4));
    // 0x23724c: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x23724cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x237250: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x237250u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x237254: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x237254u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x237258: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x237258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23725c: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x23725cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x237260: 0x8603000c  lh          $v1, 0xC($s0)
    ctx->pc = 0x237260u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x237264: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x237264u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x237268: 0x878393f8  lh          $v1, -0x6C08($gp)
    ctx->pc = 0x237268u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939640)));
    // 0x23726c: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x23726cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x237270: 0x2464ff98  addiu       $a0, $v1, -0x68
    ctx->pc = 0x237270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967192));
    // 0x237274: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x237274u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x237278: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x237278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23727c: 0xa464000e  sh          $a0, 0xE($v1)
    ctx->pc = 0x23727cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 14), (uint16_t)GPR_U32(ctx, 4));
    // 0x237280: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x237280u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x237284: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x237284u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x237288: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x237288u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23728c: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x23728cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x237290: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x237290u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x237294: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x237294u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x237298: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x237298u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23729c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23729cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2372a0: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x2372a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2372a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2372A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2372A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2372ACu;
    // 0x2372ac: 0x0  nop
    ctx->pc = 0x2372acu;
    // NOP
    ctx->pc = 0x2372b0u;
}
