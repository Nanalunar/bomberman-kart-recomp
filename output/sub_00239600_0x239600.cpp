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

// Function: sub_00239600
// Address: 0x239600 - 0x2396f0
void sub_00239600_0x239600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00239600_0x239600");
#endif

    switch (ctx->pc) {
        case 0x239628u: goto label_239628;
        case 0x23963cu: goto label_23963c;
        case 0x239650u: goto label_239650;
        case 0x239674u: goto label_239674;
        case 0x2396acu: goto label_2396ac;
        case 0x2396d0u: goto label_2396d0;
        default: break;
    }

    ctx->pc = 0x239600u;

    // 0x239600: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x239600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x239604: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x239604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x239608: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x239608u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x23960c: 0xa7a50020  sh          $a1, 0x20($sp)
    ctx->pc = 0x23960cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 5));
    // 0x239610: 0xa3a60030  sb          $a2, 0x30($sp)
    ctx->pc = 0x239610u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 6));
    // 0x239614: 0x87a40010  lh          $a0, 0x10($sp)
    ctx->pc = 0x239614u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x239618: 0x87a50020  lh          $a1, 0x20($sp)
    ctx->pc = 0x239618u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23961c: 0x93a60030  lbu         $a2, 0x30($sp)
    ctx->pc = 0x23961cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x239620: 0xc08dc0c  jal         func_237030
    ctx->pc = 0x239620u;
    SET_GPR_U32(ctx, 31, 0x239628u);
    ctx->pc = 0x237030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237030u, 0x239620u, 0x239628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239628u;
label_239628:
    // 0x239628: 0x87a40010  lh          $a0, 0x10($sp)
    ctx->pc = 0x239628u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23962c: 0x87a50020  lh          $a1, 0x20($sp)
    ctx->pc = 0x23962cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x239630: 0x93a60030  lbu         $a2, 0x30($sp)
    ctx->pc = 0x239630u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x239634: 0xc08e478  jal         func_2391E0
    ctx->pc = 0x239634u;
    SET_GPR_U32(ctx, 31, 0x23963Cu);
    ctx->pc = 0x2391E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2391E0u, 0x239634u, 0x23963Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23963Cu;
label_23963c:
    // 0x23963c: 0x87a40010  lh          $a0, 0x10($sp)
    ctx->pc = 0x23963cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x239640: 0x87a50020  lh          $a1, 0x20($sp)
    ctx->pc = 0x239640u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x239644: 0x93a60030  lbu         $a2, 0x30($sp)
    ctx->pc = 0x239644u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x239648: 0xc08671c  jal         func_219C70
    ctx->pc = 0x239648u;
    SET_GPR_U32(ctx, 31, 0x239650u);
    ctx->pc = 0x219C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219C70u, 0x239648u, 0x239650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239650u;
label_239650:
    // 0x239650: 0x87a20010  lh          $v0, 0x10($sp)
    ctx->pc = 0x239650u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x239654: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x239654u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x239658: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x239658u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23965c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23965cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x239660: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x239660u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x239664: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x239664u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x239668: 0x87a50020  lh          $a1, 0x20($sp)
    ctx->pc = 0x239668u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23966c: 0xc08e568  jal         func_2395A0
    ctx->pc = 0x23966Cu;
    SET_GPR_U32(ctx, 31, 0x239674u);
    ctx->pc = 0x2395A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2395A0u, 0x23966Cu, 0x239674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239674u;
label_239674:
    // 0x239674: 0x87a20010  lh          $v0, 0x10($sp)
    ctx->pc = 0x239674u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x239678: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x239678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23967c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23967cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x239680: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x239680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x239684: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x239684u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x239688: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x239688u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23968c: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x23968cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x239690: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x239690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x239694: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x239694u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x239698: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x239698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23969c: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x23969cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2396a0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2396a0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2396a4: 0xc08e568  jal         func_2395A0
    ctx->pc = 0x2396A4u;
    SET_GPR_U32(ctx, 31, 0x2396ACu);
    ctx->pc = 0x2395A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2395A0u, 0x2396A4u, 0x2396ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2396ACu;
label_2396ac:
    // 0x2396ac: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x2396acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2396b0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2396b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2396b4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2396b4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2396b8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2396b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2396bc: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x2396bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2396c0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2396c0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2396c4: 0x87a40010  lh          $a0, 0x10($sp)
    ctx->pc = 0x2396c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2396c8: 0xc08e568  jal         func_2395A0
    ctx->pc = 0x2396C8u;
    SET_GPR_U32(ctx, 31, 0x2396D0u);
    ctx->pc = 0x2395A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2395A0u, 0x2396C8u, 0x2396D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2396D0u;
label_2396d0:
    // 0x2396d0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2396d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2396d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2396d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2396d8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x2396d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2396dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2396DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2396DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2396E4u;
    // 0x2396e4: 0x0  nop
    ctx->pc = 0x2396e4u;
    // NOP
    // 0x2396e8: 0x0  nop
    ctx->pc = 0x2396e8u;
    // NOP
    // 0x2396ec: 0x0  nop
    ctx->pc = 0x2396ecu;
    // NOP
    ctx->pc = 0x2396f0u;
}
