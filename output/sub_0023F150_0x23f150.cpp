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

// Function: sub_0023F150
// Address: 0x23f150 - 0x23f260
void sub_0023F150_0x23f150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023F150_0x23f150");
#endif

    switch (ctx->pc) {
        case 0x23f170u: goto label_23f170;
        case 0x23f1ccu: goto label_23f1cc;
        default: break;
    }

    ctx->pc = 0x23f150u;

    // 0x23f150: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23f150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23f154: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23f154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23f158: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23f158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23f15c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23f15cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23f160: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x23f160u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23f164: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x23f164u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f168: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x23F168u;
    {
        const bool branch_taken_0x23f168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f168) {
            ctx->pc = 0x23F224u;
            goto label_23f224;
        }
    }
    ctx->pc = 0x23F170u;
label_23f170:
    // 0x23f170: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x23f170u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x23f174: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23f174u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23f178: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x23f178u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23f17c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23f17cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23f180: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x23f180u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x23f184: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x23f184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x23f188: 0x24423a00  addiu       $v0, $v0, 0x3A00
    ctx->pc = 0x23f188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14848));
    // 0x23f18c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23f18cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23f190: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x23f190u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23f194: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x23f194u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23f198: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x23F198u;
    {
        const bool branch_taken_0x23f198 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23f198) {
            ctx->pc = 0x23F214u;
            goto label_23f214;
        }
    }
    ctx->pc = 0x23F1A0u;
    // 0x23f1a0: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x23f1a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x23f1a4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23f1a4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23f1a8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x23f1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23f1ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23f1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23f1b0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x23f1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x23f1b4: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x23f1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x23f1b8: 0x24423a00  addiu       $v0, $v0, 0x3A00
    ctx->pc = 0x23f1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14848));
    // 0x23f1bc: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x23f1bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23f1c0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x23f1c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f1c4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x23F1C4u;
    {
        const bool branch_taken_0x23f1c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f1c4) {
            ctx->pc = 0x23F1F4u;
            goto label_23f1f4;
        }
    }
    ctx->pc = 0x23F1CCu;
label_23f1cc:
    // 0x23f1cc: 0x0  nop
    ctx->pc = 0x23f1ccu;
    // NOP
    // 0x23f1d0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x23f1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23f1d4: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x23f1d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f1d8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23f1d8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23f1dc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23f1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23f1e0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x23f1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x23f1e4: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x23f1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    // 0x23f1e8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x23f1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x23f1ec: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x23f1ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23f1f0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x23f1f0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_23f1f4:
    // 0x23f1f4: 0x0  nop
    ctx->pc = 0x23f1f4u;
    // NOP
    // 0x23f1f8: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x23f1f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f1fc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23f1fcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23f200: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x23f200u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x23f204: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x23F204u;
    {
        const bool branch_taken_0x23f204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23f204) {
            ctx->pc = 0x23F1CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23f1cc;
        }
    }
    ctx->pc = 0x23F20Cu;
    // 0x23f20c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x23F20Cu;
    {
        const bool branch_taken_0x23f20c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f20c) {
            ctx->pc = 0x23F23Cu;
            goto label_23f23c;
        }
    }
    ctx->pc = 0x23F214u;
label_23f214:
    // 0x23f214: 0x0  nop
    ctx->pc = 0x23f214u;
    // NOP
    // 0x23f218: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x23f218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x23f21c: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x23f21cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23f220: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x23f220u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_23f224:
    // 0x23f224: 0x0  nop
    ctx->pc = 0x23f224u;
    // NOP
    // 0x23f228: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x23f228u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x23f22c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23f22cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23f230: 0x28420064  slti        $v0, $v0, 0x64
    ctx->pc = 0x23f230u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x23f234: 0x1440ffce  bnez        $v0, . + 4 + (-0x32 << 2)
    ctx->pc = 0x23F234u;
    {
        const bool branch_taken_0x23f234 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23f234) {
            ctx->pc = 0x23F170u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23f170;
        }
    }
    ctx->pc = 0x23F23Cu;
label_23f23c:
    // 0x23f23c: 0x0  nop
    ctx->pc = 0x23f23cu;
    // NOP
    // 0x23f240: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x23f240u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f244: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23f244u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f248: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23f248u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23f24c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23f24cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23f250: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x23f250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x23f254: 0x3e00008  jr          $ra
    ctx->pc = 0x23F254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F25Cu;
    // 0x23f25c: 0x0  nop
    ctx->pc = 0x23f25cu;
    // NOP
    ctx->pc = 0x23f260u;
}
