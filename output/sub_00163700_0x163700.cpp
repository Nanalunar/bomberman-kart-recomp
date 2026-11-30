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

// Function: sub_00163700
// Address: 0x163700 - 0x1637a0
void sub_00163700_0x163700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163700_0x163700");
#endif

    switch (ctx->pc) {
        case 0x163740u: goto label_163740;
        case 0x163758u: goto label_163758;
        case 0x163770u: goto label_163770;
        case 0x163788u: goto label_163788;
        default: break;
    }

    ctx->pc = 0x163700u;

    // 0x163700: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x163700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x163704: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x163704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x163708: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x163708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16370c: 0x24423400  addiu       $v0, $v0, 0x3400
    ctx->pc = 0x16370cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13312));
    // 0x163710: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x163710u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x163714: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x163714u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x163718: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x163718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x16371c: 0x2442d890  addiu       $v0, $v0, -0x2770
    ctx->pc = 0x16371cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957200));
    // 0x163720: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x163720u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x163724: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x163724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x163728: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x163728u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x16372c: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x16372cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x163730: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x163730u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x163734: 0x27820000  addiu       $v0, $gp, 0x0
    ctx->pc = 0x163734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 0));
    // 0x163738: 0xc0406a8  jal         func_101AA0
    ctx->pc = 0x163738u;
    SET_GPR_U32(ctx, 31, 0x163740u);
    ctx->pc = 0x16373Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163738u;
    // 0x16373c: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101AA0u, 0x163738u, 0x163740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163740u;
label_163740:
    // 0x163740: 0xaf8291b0  sw          $v0, -0x6E50($gp)
    ctx->pc = 0x163740u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939056), GPR_U32(ctx, 2));
    // 0x163744: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x163744u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x163748: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x163748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x16374c: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x16374cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x163750: 0xc040728  jal         func_101CA0
    ctx->pc = 0x163750u;
    SET_GPR_U32(ctx, 31, 0x163758u);
    ctx->pc = 0x163754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163750u;
    // 0x163754: 0xafa20044  sw          $v0, 0x44($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CA0u, 0x163750u, 0x163758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163758u;
label_163758:
    // 0x163758: 0xaf8291a8  sw          $v0, -0x6E58($gp)
    ctx->pc = 0x163758u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939048), GPR_U32(ctx, 2));
    // 0x16375c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x16375cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x163760: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x163760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x163764: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x163764u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x163768: 0xc040728  jal         func_101CA0
    ctx->pc = 0x163768u;
    SET_GPR_U32(ctx, 31, 0x163770u);
    ctx->pc = 0x16376Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163768u;
    // 0x16376c: 0xafa20064  sw          $v0, 0x64($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CA0u, 0x163768u, 0x163770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163770u;
label_163770:
    // 0x163770: 0xaf8291a4  sw          $v0, -0x6E5C($gp)
    ctx->pc = 0x163770u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939044), GPR_U32(ctx, 2));
    // 0x163774: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x163774u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x163778: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x163778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x16377c: 0xafa00088  sw          $zero, 0x88($sp)
    ctx->pc = 0x16377cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
    // 0x163780: 0xc040728  jal         func_101CA0
    ctx->pc = 0x163780u;
    SET_GPR_U32(ctx, 31, 0x163788u);
    ctx->pc = 0x163784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163780u;
    // 0x163784: 0xafa20084  sw          $v0, 0x84($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CA0u, 0x163780u, 0x163788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163788u;
label_163788:
    // 0x163788: 0xaf8291a0  sw          $v0, -0x6E60($gp)
    ctx->pc = 0x163788u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939040), GPR_U32(ctx, 2));
    // 0x16378c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16378cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163790: 0x3e00008  jr          $ra
    ctx->pc = 0x163790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x163794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163790u;
        // 0x163794: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x163798u;
    // 0x163798: 0x0  nop
    ctx->pc = 0x163798u;
    // NOP
    // 0x16379c: 0x0  nop
    ctx->pc = 0x16379cu;
    // NOP
    ctx->pc = 0x1637a0u;
}
