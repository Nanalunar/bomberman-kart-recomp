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

// Function: sub_0024DB60
// Address: 0x24db60 - 0x24dbe0
void sub_0024DB60_0x24db60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024DB60_0x24db60");
#endif

    switch (ctx->pc) {
        case 0x24dbbcu: goto label_24dbbc;
        default: break;
    }

    ctx->pc = 0x24db60u;

    // 0x24db60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24db60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24db64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24db64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24db68: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x24db68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x24db6c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x24db6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24db70: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x24db70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24db74: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x24db74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x24db78: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x24DB78u;
    {
        const bool branch_taken_0x24db78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x24db78) {
            ctx->pc = 0x24DBC8u;
            goto label_24dbc8;
        }
    }
    ctx->pc = 0x24DB80u;
    // 0x24db80: 0x878295e8  lh          $v0, -0x6A18($gp)
    ctx->pc = 0x24db80u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940136)));
    // 0x24db84: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x24db84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x24db88: 0xa78295e8  sh          $v0, -0x6A18($gp)
    ctx->pc = 0x24db88u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940136), (uint16_t)GPR_U32(ctx, 2));
    // 0x24db8c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x24db8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24db90: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x24db90u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x24db94: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x24db94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24db98: 0xa0400001  sb          $zero, 0x1($v0)
    ctx->pc = 0x24db98u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x24db9c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x24db9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24dba0: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x24dba0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x24dba4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x24dba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24dba8: 0xa0400003  sb          $zero, 0x3($v0)
    ctx->pc = 0x24dba8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x24dbac: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x24dbacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24dbb0: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x24dbb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x24dbb4: 0xc086830  jal         func_21A0C0
    ctx->pc = 0x24DBB4u;
    SET_GPR_U32(ctx, 31, 0x24DBBCu);
    ctx->pc = 0x21A0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A0C0u, 0x24DBB4u, 0x24DBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DBBCu;
label_24dbbc:
    // 0x24dbbc: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x24dbbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24dbc0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x24dbc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24dbc4: 0xac64000c  sw          $a0, 0xC($v1)
    ctx->pc = 0x24dbc4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 4));
label_24dbc8:
    // 0x24dbc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24dbc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24dbcc: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x24dbccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x24dbd0: 0x3e00008  jr          $ra
    ctx->pc = 0x24DBD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DBD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24DBD8u;
    // 0x24dbd8: 0x0  nop
    ctx->pc = 0x24dbd8u;
    // NOP
    // 0x24dbdc: 0x0  nop
    ctx->pc = 0x24dbdcu;
    // NOP
    ctx->pc = 0x24dbe0u;
}
