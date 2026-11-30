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

// Function: sub_002061C0
// Address: 0x2061c0 - 0x206270
void sub_002061C0_0x2061c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002061C0_0x2061c0");
#endif

    switch (ctx->pc) {
        case 0x2061d0u: goto label_2061d0;
        case 0x2061e0u: goto label_2061e0;
        case 0x2061f8u: goto label_2061f8;
        case 0x206200u: goto label_206200;
        case 0x20620cu: goto label_20620c;
        case 0x206218u: goto label_206218;
        case 0x206224u: goto label_206224;
        case 0x206230u: goto label_206230;
        case 0x20623cu: goto label_20623c;
        case 0x206248u: goto label_206248;
        case 0x206258u: goto label_206258;
        default: break;
    }

    ctx->pc = 0x2061c0u;

    // 0x2061c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2061c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2061c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2061c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2061c8: 0xc04fe0c  jal         func_13F830
    ctx->pc = 0x2061C8u;
    SET_GPR_U32(ctx, 31, 0x2061D0u);
    ctx->pc = 0x13F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F830u, 0x2061C8u, 0x2061D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2061D0u;
label_2061d0:
    // 0x2061d0: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x2061D0u;
    {
        const bool branch_taken_0x2061d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2061d0) {
            ctx->pc = 0x206258u;
            goto label_206258;
        }
    }
    ctx->pc = 0x2061D8u;
    // 0x2061d8: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x2061D8u;
    SET_GPR_U32(ctx, 31, 0x2061E0u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x2061D8u, 0x2061E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2061E0u;
label_2061e0:
    // 0x2061e0: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x2061e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x2061e4: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x2061e4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x2061e8: 0x8c22ea94  lw          $v0, -0x156C($at)
    ctx->pc = 0x2061e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294961812)));
    // 0x2061ec: 0xaf828e80  sw          $v0, -0x7180($gp)
    ctx->pc = 0x2061ecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938240), GPR_U32(ctx, 2));
    // 0x2061f0: 0xc082200  jal         func_208800
    ctx->pc = 0x2061F0u;
    SET_GPR_U32(ctx, 31, 0x2061F8u);
    ctx->pc = 0x208800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208800u, 0x2061F0u, 0x2061F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2061F8u;
label_2061f8:
    // 0x2061f8: 0xc082244  jal         func_208910
    ctx->pc = 0x2061F8u;
    SET_GPR_U32(ctx, 31, 0x206200u);
    ctx->pc = 0x208910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208910u, 0x2061F8u, 0x206200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206200u;
label_206200:
    // 0x206200: 0x3c040007  lui         $a0, 0x7
    ctx->pc = 0x206200u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)7 << 16));
    // 0x206204: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x206204u;
    SET_GPR_U32(ctx, 31, 0x20620Cu);
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x206204u, 0x20620Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20620Cu;
label_20620c:
    // 0x20620c: 0x3c040008  lui         $a0, 0x8
    ctx->pc = 0x20620cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8 << 16));
    // 0x206210: 0xc059914  jal         func_166450
    ctx->pc = 0x206210u;
    SET_GPR_U32(ctx, 31, 0x206218u);
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x206210u, 0x206218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206218u;
label_206218:
    // 0x206218: 0x3c040009  lui         $a0, 0x9
    ctx->pc = 0x206218u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)9 << 16));
    // 0x20621c: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x20621Cu;
    SET_GPR_U32(ctx, 31, 0x206224u);
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x20621Cu, 0x206224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206224u;
label_206224:
    // 0x206224: 0x3c04000a  lui         $a0, 0xA
    ctx->pc = 0x206224u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)10 << 16));
    // 0x206228: 0xc059914  jal         func_166450
    ctx->pc = 0x206228u;
    SET_GPR_U32(ctx, 31, 0x206230u);
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x206228u, 0x206230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206230u;
label_206230:
    // 0x206230: 0x3c04000b  lui         $a0, 0xB
    ctx->pc = 0x206230u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)11 << 16));
    // 0x206234: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x206234u;
    SET_GPR_U32(ctx, 31, 0x20623Cu);
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x206234u, 0x20623Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20623Cu;
label_20623c:
    // 0x20623c: 0x3c04000c  lui         $a0, 0xC
    ctx->pc = 0x20623cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12 << 16));
    // 0x206240: 0xc059914  jal         func_166450
    ctx->pc = 0x206240u;
    SET_GPR_U32(ctx, 31, 0x206248u);
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x206240u, 0x206248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206248u;
label_206248:
    // 0x206248: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x206248u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x20624c: 0x24846270  addiu       $a0, $a0, 0x6270
    ctx->pc = 0x20624cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25200));
    // 0x206250: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x206250u;
    SET_GPR_U32(ctx, 31, 0x206258u);
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x206250u, 0x206258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206258u;
label_206258:
    // 0x206258: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x206258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20625c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x20625cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x206260: 0x3e00008  jr          $ra
    ctx->pc = 0x206260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x206260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x206268u;
    // 0x206268: 0x0  nop
    ctx->pc = 0x206268u;
    // NOP
    // 0x20626c: 0x0  nop
    ctx->pc = 0x20626cu;
    // NOP
    ctx->pc = 0x206270u;
}
