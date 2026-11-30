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

// Function: sub_0020F660
// Address: 0x20f660 - 0x20f760
void sub_0020F660_0x20f660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020F660_0x20f660");
#endif

    switch (ctx->pc) {
        case 0x20f68cu: goto label_20f68c;
        case 0x20f730u: goto label_20f730;
        case 0x20f740u: goto label_20f740;
        default: break;
    }

    ctx->pc = 0x20f660u;

    // 0x20f660: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x20f660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x20f664: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x20f664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x20f668: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20f668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20f66c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x20f66cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x20f670: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x20f670u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20f674: 0x9063046e  lbu         $v1, 0x46E($v1)
    ctx->pc = 0x20f674u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1134)));
    // 0x20f678: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20f678u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20f67c: 0x14600033  bnez        $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x20F67Cu;
    {
        const bool branch_taken_0x20f67c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f67c) {
            ctx->pc = 0x20F74Cu;
            goto label_20f74c;
        }
    }
    ctx->pc = 0x20F684u;
    // 0x20f684: 0xc082698  jal         func_209A60
    ctx->pc = 0x20F684u;
    SET_GPR_U32(ctx, 31, 0x20F68Cu);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x20F684u, 0x20F68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F68Cu;
label_20f68c:
    // 0x20f68c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x20f68cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20f690: 0xac620428  sw          $v0, 0x428($v1)
    ctx->pc = 0x20f690u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 1064), GPR_U32(ctx, 2));
    // 0x20f694: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x20f694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20f698: 0x8c500428  lw          $s0, 0x428($v0)
    ctx->pc = 0x20f698u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1064)));
    // 0x20f69c: 0x3c020800  lui         $v0, 0x800
    ctx->pc = 0x20f69cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2048 << 16));
    // 0x20f6a0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x20f6a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x20f6a4: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x20f6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20f6a8: 0x9442043c  lhu         $v0, 0x43C($v0)
    ctx->pc = 0x20f6a8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 1084)));
    // 0x20f6ac: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x20f6acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x20f6b0: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x20f6b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x20f6b4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x20f6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20f6b8: 0x41843  sra         $v1, $a0, 1
    ctx->pc = 0x20f6b8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
    // 0x20f6bc: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20F6BCu;
    {
        const bool branch_taken_0x20f6bc = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x20f6bc) {
            ctx->pc = 0x20F6CCu;
            goto label_20f6cc;
        }
    }
    ctx->pc = 0x20F6C4u;
    // 0x20f6c4: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x20f6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x20f6c8: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x20f6c8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_20f6cc:
    // 0x20f6cc: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x20f6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20f6d0: 0x84420438  lh          $v0, 0x438($v0)
    ctx->pc = 0x20f6d0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 1080)));
    // 0x20f6d4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x20f6d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20f6d8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x20f6d8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x20f6dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20f6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20f6e0: 0x2442ff58  addiu       $v0, $v0, -0xA8
    ctx->pc = 0x20f6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967128));
    // 0x20f6e4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x20f6e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20f6e8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x20f6e8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x20f6ec: 0xa6020004  sh          $v0, 0x4($s0)
    ctx->pc = 0x20f6ecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x20f6f0: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x20f6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20f6f4: 0x8442043a  lh          $v0, 0x43A($v0)
    ctx->pc = 0x20f6f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 1082)));
    // 0x20f6f8: 0x2442ff88  addiu       $v0, $v0, -0x78
    ctx->pc = 0x20f6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967176));
    // 0x20f6fc: 0xa6020006  sh          $v0, 0x6($s0)
    ctx->pc = 0x20f6fcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x20f700: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x20f700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20f704: 0x8442044c  lh          $v0, 0x44C($v0)
    ctx->pc = 0x20f704u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 1100)));
    // 0x20f708: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x20f708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x20f70c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x20f70cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x20f710: 0xa6020008  sh          $v0, 0x8($s0)
    ctx->pc = 0x20f710u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x20f714: 0xa2000064  sb          $zero, 0x64($s0)
    ctx->pc = 0x20f714u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 100), (uint8_t)GPR_U32(ctx, 0));
    // 0x20f718: 0xa2000065  sb          $zero, 0x65($s0)
    ctx->pc = 0x20f718u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 101), (uint8_t)GPR_U32(ctx, 0));
    // 0x20f71c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x20f71cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20f720: 0x8c440428  lw          $a0, 0x428($v0)
    ctx->pc = 0x20f720u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1064)));
    // 0x20f724: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x20f724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20f728: 0xc082898  jal         func_20A260
    ctx->pc = 0x20F728u;
    SET_GPR_U32(ctx, 31, 0x20F730u);
    ctx->pc = 0x20A260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A260u, 0x20F728u, 0x20F730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F730u;
label_20f730:
    // 0x20f730: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x20f730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20f734: 0x8c440428  lw          $a0, 0x428($v0)
    ctx->pc = 0x20f734u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1064)));
    // 0x20f738: 0xc082584  jal         func_209610
    ctx->pc = 0x20F738u;
    SET_GPR_U32(ctx, 31, 0x20F740u);
    ctx->pc = 0x209610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209610u, 0x20F738u, 0x20F740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F740u;
label_20f740:
    // 0x20f740: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x20f740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20f744: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x20f744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20f748: 0xa064046e  sb          $a0, 0x46E($v1)
    ctx->pc = 0x20f748u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1134), (uint8_t)GPR_U32(ctx, 4));
label_20f74c:
    // 0x20f74c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20f74cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20f750: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20f750u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20f754: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x20f754u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x20f758: 0x3e00008  jr          $ra
    ctx->pc = 0x20F758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20F758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20F760u;
}
