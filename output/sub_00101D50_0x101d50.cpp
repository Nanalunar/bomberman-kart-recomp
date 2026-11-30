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

// Function: sub_00101D50
// Address: 0x101d50 - 0x101f20
void sub_00101D50_0x101d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101D50_0x101d50");
#endif

    switch (ctx->pc) {
        case 0x101d58u: goto label_101d58;
        case 0x101d60u: goto label_101d60;
        case 0x101d68u: goto label_101d68;
        case 0x101d70u: goto label_101d70;
        case 0x101d78u: goto label_101d78;
        case 0x101d80u: goto label_101d80;
        case 0x101d88u: goto label_101d88;
        case 0x101d90u: goto label_101d90;
        case 0x101d98u: goto label_101d98;
        case 0x101da0u: goto label_101da0;
        case 0x101da8u: goto label_101da8;
        case 0x101db0u: goto label_101db0;
        case 0x101db8u: goto label_101db8;
        case 0x101dc0u: goto label_101dc0;
        case 0x101dc8u: goto label_101dc8;
        case 0x101dd0u: goto label_101dd0;
        case 0x101dd8u: goto label_101dd8;
        case 0x101de0u: goto label_101de0;
        case 0x101de8u: goto label_101de8;
        case 0x101df0u: goto label_101df0;
        case 0x101df8u: goto label_101df8;
        case 0x101e00u: goto label_101e00;
        case 0x101e08u: goto label_101e08;
        case 0x101e10u: goto label_101e10;
        case 0x101e18u: goto label_101e18;
        case 0x101e20u: goto label_101e20;
        case 0x101e28u: goto label_101e28;
        case 0x101e30u: goto label_101e30;
        case 0x101e38u: goto label_101e38;
        case 0x101e40u: goto label_101e40;
        case 0x101e48u: goto label_101e48;
        case 0x101e50u: goto label_101e50;
        case 0x101e58u: goto label_101e58;
        case 0x101e60u: goto label_101e60;
        case 0x101e68u: goto label_101e68;
        case 0x101e70u: goto label_101e70;
        case 0x101e78u: goto label_101e78;
        case 0x101e80u: goto label_101e80;
        case 0x101e88u: goto label_101e88;
        case 0x101e90u: goto label_101e90;
        case 0x101e98u: goto label_101e98;
        case 0x101ea0u: goto label_101ea0;
        case 0x101ea8u: goto label_101ea8;
        case 0x101eb0u: goto label_101eb0;
        case 0x101eb8u: goto label_101eb8;
        case 0x101ec0u: goto label_101ec0;
        case 0x101ec8u: goto label_101ec8;
        case 0x101ed0u: goto label_101ed0;
        case 0x101ed8u: goto label_101ed8;
        case 0x101ee0u: goto label_101ee0;
        case 0x101ee8u: goto label_101ee8;
        case 0x101ef0u: goto label_101ef0;
        case 0x101ef8u: goto label_101ef8;
        case 0x101f00u: goto label_101f00;
        case 0x101f08u: goto label_101f08;
        case 0x101f10u: goto label_101f10;
        case 0x101f18u: goto label_101f18;
        default: break;
    }

    ctx->pc = 0x101d50u;

    // 0x101d50: 0x2403004b  addiu       $v1, $zero, 0x4B
    ctx->pc = 0x101d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x101d54: 0xc  syscall     0
    ctx->pc = 0x101d54u;
    ctx->pc = 0x101D58u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101d58:
    // 0x101d58: 0x3e00008  jr          $ra
    ctx->pc = 0x101D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101D58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101D60u;
label_101d60:
    // 0x101d60: 0x2403004c  addiu       $v1, $zero, 0x4C
    ctx->pc = 0x101d60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x101d64: 0xc  syscall     0
    ctx->pc = 0x101d64u;
    ctx->pc = 0x101D68u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101d68:
    // 0x101d68: 0x3e00008  jr          $ra
    ctx->pc = 0x101D68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101D68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101D70u;
label_101d70:
    // 0x101d70: 0x2403004d  addiu       $v1, $zero, 0x4D
    ctx->pc = 0x101d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x101d74: 0xc  syscall     0
    ctx->pc = 0x101d74u;
    ctx->pc = 0x101D78u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101d78:
    // 0x101d78: 0x3e00008  jr          $ra
    ctx->pc = 0x101D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101D78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101D80u;
label_101d80:
    // 0x101d80: 0x2403004e  addiu       $v1, $zero, 0x4E
    ctx->pc = 0x101d80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x101d84: 0xc  syscall     0
    ctx->pc = 0x101d84u;
    ctx->pc = 0x101D88u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101d88:
    // 0x101d88: 0x3e00008  jr          $ra
    ctx->pc = 0x101D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101D88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101D90u;
label_101d90:
    // 0x101d90: 0x2403004f  addiu       $v1, $zero, 0x4F
    ctx->pc = 0x101d90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x101d94: 0xc  syscall     0
    ctx->pc = 0x101d94u;
    ctx->pc = 0x101D98u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101d98:
    // 0x101d98: 0x3e00008  jr          $ra
    ctx->pc = 0x101D98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101D98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101DA0u;
label_101da0:
    // 0x101da0: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x101da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x101da4: 0xc  syscall     0
    ctx->pc = 0x101da4u;
    ctx->pc = 0x101DA8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101da8:
    // 0x101da8: 0x3e00008  jr          $ra
    ctx->pc = 0x101DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101DA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101DB0u;
label_101db0:
    // 0x101db0: 0x24030051  addiu       $v1, $zero, 0x51
    ctx->pc = 0x101db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x101db4: 0xc  syscall     0
    ctx->pc = 0x101db4u;
    ctx->pc = 0x101DB8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101db8:
    // 0x101db8: 0x3e00008  jr          $ra
    ctx->pc = 0x101DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101DB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101DC0u;
label_101dc0:
    // 0x101dc0: 0x24030052  addiu       $v1, $zero, 0x52
    ctx->pc = 0x101dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x101dc4: 0xc  syscall     0
    ctx->pc = 0x101dc4u;
    ctx->pc = 0x101DC8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101dc8:
    // 0x101dc8: 0x3e00008  jr          $ra
    ctx->pc = 0x101DC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101DC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101DD0u;
label_101dd0:
    // 0x101dd0: 0x2403ffad  addiu       $v1, $zero, -0x53
    ctx->pc = 0x101dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967213));
    // 0x101dd4: 0xc  syscall     0
    ctx->pc = 0x101dd4u;
    ctx->pc = 0x101DD8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101dd8:
    // 0x101dd8: 0x3e00008  jr          $ra
    ctx->pc = 0x101DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101DE0u;
label_101de0:
    // 0x101de0: 0x24030054  addiu       $v1, $zero, 0x54
    ctx->pc = 0x101de0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x101de4: 0xc  syscall     0
    ctx->pc = 0x101de4u;
    ctx->pc = 0x101DE8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101de8:
    // 0x101de8: 0x3e00008  jr          $ra
    ctx->pc = 0x101DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101DE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101DF0u;
label_101df0:
    // 0x101df0: 0x2403ffab  addiu       $v1, $zero, -0x55
    ctx->pc = 0x101df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967211));
    // 0x101df4: 0xc  syscall     0
    ctx->pc = 0x101df4u;
    ctx->pc = 0x101DF8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101df8:
    // 0x101df8: 0x3e00008  jr          $ra
    ctx->pc = 0x101DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101DF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101E00u;
label_101e00:
    // 0x101e00: 0x24030056  addiu       $v1, $zero, 0x56
    ctx->pc = 0x101e00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x101e04: 0xc  syscall     0
    ctx->pc = 0x101e04u;
    ctx->pc = 0x101E08u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101e08:
    // 0x101e08: 0x3e00008  jr          $ra
    ctx->pc = 0x101E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101E08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101E10u;
label_101e10:
    // 0x101e10: 0x24030057  addiu       $v1, $zero, 0x57
    ctx->pc = 0x101e10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    // 0x101e14: 0xc  syscall     0
    ctx->pc = 0x101e14u;
    ctx->pc = 0x101E18u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101e18:
    // 0x101e18: 0x3e00008  jr          $ra
    ctx->pc = 0x101E18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101E18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101E20u;
label_101e20:
    // 0x101e20: 0x2403ffa8  addiu       $v1, $zero, -0x58
    ctx->pc = 0x101e20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967208));
    // 0x101e24: 0xc  syscall     0
    ctx->pc = 0x101e24u;
    ctx->pc = 0x101E28u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101e28:
    // 0x101e28: 0x3e00008  jr          $ra
    ctx->pc = 0x101E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101E28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101E30u;
label_101e30:
    // 0x101e30: 0x24030059  addiu       $v1, $zero, 0x59
    ctx->pc = 0x101e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    // 0x101e34: 0xc  syscall     0
    ctx->pc = 0x101e34u;
    ctx->pc = 0x101E38u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101e38:
    // 0x101e38: 0x3e00008  jr          $ra
    ctx->pc = 0x101E38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101E38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101E40u;
label_101e40:
    // 0x101e40: 0x2403ffa6  addiu       $v1, $zero, -0x5A
    ctx->pc = 0x101e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967206));
    // 0x101e44: 0xc  syscall     0
    ctx->pc = 0x101e44u;
    ctx->pc = 0x101E48u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101e48:
    // 0x101e48: 0x3e00008  jr          $ra
    ctx->pc = 0x101E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101E48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101E50u;
label_101e50:
    // 0x101e50: 0x2403005b  addiu       $v1, $zero, 0x5B
    ctx->pc = 0x101e50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x101e54: 0xc  syscall     0
    ctx->pc = 0x101e54u;
    ctx->pc = 0x101E58u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101e58:
    // 0x101e58: 0x3e00008  jr          $ra
    ctx->pc = 0x101E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101E60u;
label_101e60:
    // 0x101e60: 0x2403005c  addiu       $v1, $zero, 0x5C
    ctx->pc = 0x101e60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x101e64: 0xc  syscall     0
    ctx->pc = 0x101e64u;
    ctx->pc = 0x101E68u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101e68:
    // 0x101e68: 0x3e00008  jr          $ra
    ctx->pc = 0x101E68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101E68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101E70u;
label_101e70:
    // 0x101e70: 0x2403ffa4  addiu       $v1, $zero, -0x5C
    ctx->pc = 0x101e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967204));
    // 0x101e74: 0xc  syscall     0
    ctx->pc = 0x101e74u;
    ctx->pc = 0x101E78u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101e78:
    // 0x101e78: 0x3e00008  jr          $ra
    ctx->pc = 0x101E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101E78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101E80u;
label_101e80:
    // 0x101e80: 0x2403005d  addiu       $v1, $zero, 0x5D
    ctx->pc = 0x101e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
    // 0x101e84: 0xc  syscall     0
    ctx->pc = 0x101e84u;
    ctx->pc = 0x101E88u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101e88:
    // 0x101e88: 0x3e00008  jr          $ra
    ctx->pc = 0x101E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101E88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101E90u;
label_101e90:
    // 0x101e90: 0x2403ffa3  addiu       $v1, $zero, -0x5D
    ctx->pc = 0x101e90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967203));
    // 0x101e94: 0xc  syscall     0
    ctx->pc = 0x101e94u;
    ctx->pc = 0x101E98u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101e98:
    // 0x101e98: 0x3e00008  jr          $ra
    ctx->pc = 0x101E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101E98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101EA0u;
label_101ea0:
    // 0x101ea0: 0x2403005e  addiu       $v1, $zero, 0x5E
    ctx->pc = 0x101ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    // 0x101ea4: 0xc  syscall     0
    ctx->pc = 0x101ea4u;
    ctx->pc = 0x101EA8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101ea8:
    // 0x101ea8: 0x3e00008  jr          $ra
    ctx->pc = 0x101EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101EA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101EB0u;
label_101eb0:
    // 0x101eb0: 0x2403ffa2  addiu       $v1, $zero, -0x5E
    ctx->pc = 0x101eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967202));
    // 0x101eb4: 0xc  syscall     0
    ctx->pc = 0x101eb4u;
    ctx->pc = 0x101EB8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101eb8:
    // 0x101eb8: 0x3e00008  jr          $ra
    ctx->pc = 0x101EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101EB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101EC0u;
label_101ec0:
    // 0x101ec0: 0x2403005f  addiu       $v1, $zero, 0x5F
    ctx->pc = 0x101ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x101ec4: 0xc  syscall     0
    ctx->pc = 0x101ec4u;
    ctx->pc = 0x101EC8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101ec8:
    // 0x101ec8: 0x3e00008  jr          $ra
    ctx->pc = 0x101EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101EC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101ED0u;
label_101ed0:
    // 0x101ed0: 0x2403ffa1  addiu       $v1, $zero, -0x5F
    ctx->pc = 0x101ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967201));
    // 0x101ed4: 0xc  syscall     0
    ctx->pc = 0x101ed4u;
    ctx->pc = 0x101ED8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101ed8:
    // 0x101ed8: 0x3e00008  jr          $ra
    ctx->pc = 0x101ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101ED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101EE0u;
label_101ee0:
    // 0x101ee0: 0x24030060  addiu       $v1, $zero, 0x60
    ctx->pc = 0x101ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x101ee4: 0xc  syscall     0
    ctx->pc = 0x101ee4u;
    ctx->pc = 0x101EE8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101ee8:
    // 0x101ee8: 0x3e00008  jr          $ra
    ctx->pc = 0x101EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101EF0u;
label_101ef0:
    // 0x101ef0: 0x24030061  addiu       $v1, $zero, 0x61
    ctx->pc = 0x101ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x101ef4: 0xc  syscall     0
    ctx->pc = 0x101ef4u;
    ctx->pc = 0x101EF8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101ef8:
    // 0x101ef8: 0x3e00008  jr          $ra
    ctx->pc = 0x101EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101EF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101F00u;
label_101f00:
    // 0x101f00: 0x24030062  addiu       $v1, $zero, 0x62
    ctx->pc = 0x101f00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x101f04: 0xc  syscall     0
    ctx->pc = 0x101f04u;
    ctx->pc = 0x101F08u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101f08:
    // 0x101f08: 0x3e00008  jr          $ra
    ctx->pc = 0x101F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101F08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101F10u;
label_101f10:
    // 0x101f10: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x101f10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x101f14: 0xc  syscall     0
    ctx->pc = 0x101f14u;
    ctx->pc = 0x101F18u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101f18:
    // 0x101f18: 0x3e00008  jr          $ra
    ctx->pc = 0x101F18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101F18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101F20u;
}
