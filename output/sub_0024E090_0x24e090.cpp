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

// Function: sub_0024E090
// Address: 0x24e090 - 0x24e1e0
void sub_0024E090_0x24e090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024E090_0x24e090");
#endif

    switch (ctx->pc) {
        case 0x24e120u: goto label_24e120;
        case 0x24e17cu: goto label_24e17c;
        case 0x24e190u: goto label_24e190;
        case 0x24e1a4u: goto label_24e1a4;
        case 0x24e1b8u: goto label_24e1b8;
        default: break;
    }

    ctx->pc = 0x24e090u;

    // 0x24e090: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x24e090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x24e094: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x24e094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x24e098: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x24e098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x24e09c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24e09cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24e0a0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24e0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24e0a4: 0xafa50050  sw          $a1, 0x50($sp)
    ctx->pc = 0x24e0a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 5));
    // 0x24e0a8: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x24e0a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24e0ac: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x24e0acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24e0b0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24e0b0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24e0b4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x24e0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x24e0b8: 0x31103  sra         $v0, $v1, 4
    ctx->pc = 0x24e0b8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 4));
    // 0x24e0bc: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x24E0BCu;
    {
        const bool branch_taken_0x24e0bc = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x24e0bc) {
            ctx->pc = 0x24E0CCu;
            goto label_24e0cc;
        }
    }
    ctx->pc = 0x24E0C4u;
    // 0x24e0c4: 0x2462000f  addiu       $v0, $v1, 0xF
    ctx->pc = 0x24e0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
    // 0x24e0c8: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x24e0c8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_24e0cc:
    // 0x24e0cc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24e0ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24e0d0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24e0d0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24e0d4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x24e0d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24e0d8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x24e0d8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x24e0dc: 0x87a20052  lh          $v0, 0x52($sp)
    ctx->pc = 0x24e0dcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 82)));
    // 0x24e0e0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x24e0e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24e0e4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24e0e4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24e0e8: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x24e0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x24e0ec: 0x31103  sra         $v0, $v1, 4
    ctx->pc = 0x24e0ecu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 4));
    // 0x24e0f0: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x24E0F0u;
    {
        const bool branch_taken_0x24e0f0 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x24e0f0) {
            ctx->pc = 0x24E100u;
            goto label_24e100;
        }
    }
    ctx->pc = 0x24E0F8u;
    // 0x24e0f8: 0x2462000f  addiu       $v0, $v1, 0xF
    ctx->pc = 0x24e0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
    // 0x24e0fc: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x24e0fcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_24e100:
    // 0x24e100: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24e100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24e104: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24e104u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24e108: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x24e108u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24e10c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x24e10cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x24e110: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24e110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e114: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24e114u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e118: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x24E118u;
    SET_GPR_U32(ctx, 31, 0x24E120u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x24E118u, 0x24E120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E120u;
label_24e120:
    // 0x24e120: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x24e120u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24e124: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x24e124u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24e128: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x24e128u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x24e12c: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x24e12cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x24e130: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x24E130u;
    {
        const bool branch_taken_0x24e130 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24e130) {
            ctx->pc = 0x24E1B8u;
            goto label_24e1b8;
        }
    }
    ctx->pc = 0x24E138u;
    // 0x24e138: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x24e138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x24e13c: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x24E13Cu;
    {
        const bool branch_taken_0x24e13c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24e13c) {
            ctx->pc = 0x24E1B8u;
            goto label_24e1b8;
        }
    }
    ctx->pc = 0x24E144u;
    // 0x24e144: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x24e144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x24e148: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x24E148u;
    {
        const bool branch_taken_0x24e148 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24e148) {
            ctx->pc = 0x24E1B8u;
            goto label_24e1b8;
        }
    }
    ctx->pc = 0x24E150u;
    // 0x24e150: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24e150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24e154: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x24E154u;
    {
        const bool branch_taken_0x24e154 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24e154) {
            ctx->pc = 0x24E1B8u;
            goto label_24e1b8;
        }
    }
    ctx->pc = 0x24E15Cu;
    // 0x24e15c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x24e15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x24e160: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x24E160u;
    {
        const bool branch_taken_0x24e160 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24e160) {
            ctx->pc = 0x24E1B8u;
            goto label_24e1b8;
        }
    }
    ctx->pc = 0x24E168u;
    // 0x24e168: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x24e168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x24e16c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24E16Cu;
    {
        const bool branch_taken_0x24e16c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24e16c) {
            ctx->pc = 0x24E17Cu;
            goto label_24e17c;
        }
    }
    ctx->pc = 0x24E174u;
    // 0x24e174: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x24E174u;
    {
        const bool branch_taken_0x24e174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24e174) {
            ctx->pc = 0x24E1B8u;
            goto label_24e1b8;
        }
    }
    ctx->pc = 0x24E17Cu;
label_24e17c:
    // 0x24e17c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24e17cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e180: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24e180u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e184: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24e184u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e188: 0xc08e580  jal         func_239600
    ctx->pc = 0x24E188u;
    SET_GPR_U32(ctx, 31, 0x24E190u);
    ctx->pc = 0x239600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239600u, 0x24E188u, 0x24E190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E190u;
label_24e190:
    // 0x24e190: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24e190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e194: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24e194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e198: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x24e198u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x24e19c: 0xc08671c  jal         func_219C70
    ctx->pc = 0x24E19Cu;
    SET_GPR_U32(ctx, 31, 0x24E1A4u);
    ctx->pc = 0x219C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219C70u, 0x24E19Cu, 0x24E1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E1A4u;
label_24e1a4:
    // 0x24e1a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24e1a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e1a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24e1a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e1ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24e1acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e1b0: 0xc08a48c  jal         func_229230
    ctx->pc = 0x24E1B0u;
    SET_GPR_U32(ctx, 31, 0x24E1B8u);
    ctx->pc = 0x229230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229230u, 0x24E1B0u, 0x24E1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E1B8u;
label_24e1b8:
    // 0x24e1b8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x24e1b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e1bc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x24e1bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24e1c0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x24e1c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24e1c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24e1c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24e1c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24e1c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24e1cc: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x24e1ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x24e1d0: 0x3e00008  jr          $ra
    ctx->pc = 0x24E1D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E1D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E1D8u;
    // 0x24e1d8: 0x0  nop
    ctx->pc = 0x24e1d8u;
    // NOP
    // 0x24e1dc: 0x0  nop
    ctx->pc = 0x24e1dcu;
    // NOP
    ctx->pc = 0x24e1e0u;
}
