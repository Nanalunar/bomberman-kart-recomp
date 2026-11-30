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

// Function: sub_001E41E0
// Address: 0x1e41e0 - 0x1e4240
void sub_001E41E0_0x1e41e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E41E0_0x1e41e0");
#endif

    switch (ctx->pc) {
        case 0x1e41f8u: goto label_1e41f8;
        case 0x1e4200u: goto label_1e4200;
        case 0x1e4208u: goto label_1e4208;
        case 0x1e4210u: goto label_1e4210;
        case 0x1e4218u: goto label_1e4218;
        case 0x1e4224u: goto label_1e4224;
        default: break;
    }

    ctx->pc = 0x1e41e0u;

    // 0x1e41e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e41e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e41e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e41e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e41e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e41e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e41ec: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1e41ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e41f0: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x1E41F0u;
    SET_GPR_U32(ctx, 31, 0x1E41F8u);
    ctx->pc = 0x1E41F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E41F0u;
    // 0x1e41f4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x1E41F0u, 0x1E41F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E41F8u;
label_1e41f8:
    // 0x1e41f8: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x1E41F8u;
    SET_GPR_U32(ctx, 31, 0x1E4200u);
    ctx->pc = 0x1E41FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E41F8u;
    // 0x1e41fc: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x1E41F8u, 0x1E4200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4200u;
label_1e4200:
    // 0x1e4200: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x1E4200u;
    SET_GPR_U32(ctx, 31, 0x1E4208u);
    ctx->pc = 0x1E4204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4200u;
    // 0x1e4204: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x1E4200u, 0x1E4208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4208u;
label_1e4208:
    // 0x1e4208: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x1E4208u;
    SET_GPR_U32(ctx, 31, 0x1E4210u);
    ctx->pc = 0x1E420Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4208u;
    // 0x1e420c: 0x3c041013  lui         $a0, 0x1013 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4115 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x1E4208u, 0x1E4210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4210u;
label_1e4210:
    // 0x1e4210: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1E4210u;
    SET_GPR_U32(ctx, 31, 0x1E4218u);
    ctx->pc = 0x1E4214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4210u;
    // 0x1e4214: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1E4210u, 0x1E4218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4218u;
label_1e4218:
    // 0x1e4218: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x1e4218u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x1e421c: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1E421Cu;
    SET_GPR_U32(ctx, 31, 0x1E4224u);
    ctx->pc = 0x1E4220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E421Cu;
    // 0x1e4220: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1E421Cu, 0x1E4224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4224u;
label_1e4224:
    // 0x1e4224: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x1e4224u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x1e4228: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e4228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e422c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e422cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e4230: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e4230u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e4234: 0x3e00008  jr          $ra
    ctx->pc = 0x1E4234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E4238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4234u;
        // 0x1e4238: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E4234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E423Cu;
    // 0x1e423c: 0x0  nop
    ctx->pc = 0x1e423cu;
    // NOP
    ctx->pc = 0x1e4240u;
}
