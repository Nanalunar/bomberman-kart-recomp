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

// Function: sub_0020F760
// Address: 0x20f760 - 0x20f870
void sub_0020F760_0x20f760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020F760_0x20f760");
#endif

    switch (ctx->pc) {
        case 0x20f78cu: goto label_20f78c;
        case 0x20f848u: goto label_20f848;
        default: break;
    }

    ctx->pc = 0x20f760u;

    // 0x20f760: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x20f760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x20f764: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x20f764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x20f768: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20f768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20f76c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x20f76cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x20f770: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x20f770u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20f774: 0x9063046f  lbu         $v1, 0x46F($v1)
    ctx->pc = 0x20f774u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1135)));
    // 0x20f778: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20f778u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20f77c: 0x14600035  bnez        $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x20F77Cu;
    {
        const bool branch_taken_0x20f77c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f77c) {
            ctx->pc = 0x20F854u;
            goto label_20f854;
        }
    }
    ctx->pc = 0x20F784u;
    // 0x20f784: 0xc082698  jal         func_209A60
    ctx->pc = 0x20F784u;
    SET_GPR_U32(ctx, 31, 0x20F78Cu);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x20F784u, 0x20F78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F78Cu;
label_20f78c:
    // 0x20f78c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x20f78cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20f790: 0xac62042c  sw          $v0, 0x42C($v1)
    ctx->pc = 0x20f790u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 1068), GPR_U32(ctx, 2));
    // 0x20f794: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x20f794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20f798: 0x8c50042c  lw          $s0, 0x42C($v0)
    ctx->pc = 0x20f798u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1068)));
    // 0x20f79c: 0x3c020800  lui         $v0, 0x800
    ctx->pc = 0x20f79cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2048 << 16));
    // 0x20f7a0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x20f7a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x20f7a4: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x20f7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20f7a8: 0x9442043c  lhu         $v0, 0x43C($v0)
    ctx->pc = 0x20f7a8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 1084)));
    // 0x20f7ac: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x20f7acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x20f7b0: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x20f7b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x20f7b4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x20f7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20f7b8: 0x41843  sra         $v1, $a0, 1
    ctx->pc = 0x20f7b8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
    // 0x20f7bc: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20F7BCu;
    {
        const bool branch_taken_0x20f7bc = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x20f7bc) {
            ctx->pc = 0x20F7CCu;
            goto label_20f7cc;
        }
    }
    ctx->pc = 0x20F7C4u;
    // 0x20f7c4: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x20f7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x20f7c8: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x20f7c8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_20f7cc:
    // 0x20f7cc: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x20f7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20f7d0: 0x84420438  lh          $v0, 0x438($v0)
    ctx->pc = 0x20f7d0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 1080)));
    // 0x20f7d4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x20f7d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20f7d8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x20f7d8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x20f7dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20f7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20f7e0: 0x2442ff58  addiu       $v0, $v0, -0xA8
    ctx->pc = 0x20f7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967128));
    // 0x20f7e4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x20f7e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20f7e8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x20f7e8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x20f7ec: 0xa6020004  sh          $v0, 0x4($s0)
    ctx->pc = 0x20f7ecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x20f7f0: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x20f7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20f7f4: 0x8443043a  lh          $v1, 0x43A($v0)
    ctx->pc = 0x20f7f4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 1082)));
    // 0x20f7f8: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x20f7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20f7fc: 0x9442043e  lhu         $v0, 0x43E($v0)
    ctx->pc = 0x20f7fcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 1086)));
    // 0x20f800: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x20f800u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20f804: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x20f804u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x20f808: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x20f808u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x20f80c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x20f80cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20f810: 0x2442ff77  addiu       $v0, $v0, -0x89
    ctx->pc = 0x20f810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967159));
    // 0x20f814: 0xa6020006  sh          $v0, 0x6($s0)
    ctx->pc = 0x20f814u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x20f818: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x20f818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20f81c: 0x8442044c  lh          $v0, 0x44C($v0)
    ctx->pc = 0x20f81cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 1100)));
    // 0x20f820: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x20f820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x20f824: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x20f824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x20f828: 0xa6020008  sh          $v0, 0x8($s0)
    ctx->pc = 0x20f828u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x20f82c: 0xa2000064  sb          $zero, 0x64($s0)
    ctx->pc = 0x20f82cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 100), (uint8_t)GPR_U32(ctx, 0));
    // 0x20f830: 0xa2000065  sb          $zero, 0x65($s0)
    ctx->pc = 0x20f830u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 101), (uint8_t)GPR_U32(ctx, 0));
    // 0x20f834: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x20f834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20f838: 0x8c44042c  lw          $a0, 0x42C($v0)
    ctx->pc = 0x20f838u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1068)));
    // 0x20f83c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x20f83cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20f840: 0xc082898  jal         func_20A260
    ctx->pc = 0x20F840u;
    SET_GPR_U32(ctx, 31, 0x20F848u);
    ctx->pc = 0x20A260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A260u, 0x20F840u, 0x20F848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F848u;
label_20f848:
    // 0x20f848: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x20f848u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20f84c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x20f84cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20f850: 0xa064046f  sb          $a0, 0x46F($v1)
    ctx->pc = 0x20f850u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1135), (uint8_t)GPR_U32(ctx, 4));
label_20f854:
    // 0x20f854: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20f854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20f858: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20f858u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20f85c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x20f85cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x20f860: 0x3e00008  jr          $ra
    ctx->pc = 0x20F860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20F860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20F868u;
    // 0x20f868: 0x0  nop
    ctx->pc = 0x20f868u;
    // NOP
    // 0x20f86c: 0x0  nop
    ctx->pc = 0x20f86cu;
    // NOP
    ctx->pc = 0x20f870u;
}
