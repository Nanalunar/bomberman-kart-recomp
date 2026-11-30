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

// Function: sub_0023BDB0
// Address: 0x23bdb0 - 0x23beb0
void sub_0023BDB0_0x23bdb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023BDB0_0x23bdb0");
#endif

    switch (ctx->pc) {
        case 0x23bdd0u: goto label_23bdd0;
        case 0x23be08u: goto label_23be08;
        default: break;
    }

    ctx->pc = 0x23bdb0u;

    // 0x23bdb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23bdb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23bdb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23bdb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23bdb8: 0x3c040029  lui         $a0, 0x29
    ctx->pc = 0x23bdb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)41 << 16));
    // 0x23bdbc: 0x2484c990  addiu       $a0, $a0, -0x3670
    ctx->pc = 0x23bdbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953360));
    // 0x23bdc0: 0x878593e4  lh          $a1, -0x6C1C($gp)
    ctx->pc = 0x23bdc0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x23bdc4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23bdc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23bdc8: 0xc08ee3c  jal         func_23B8F0
    ctx->pc = 0x23BDC8u;
    SET_GPR_U32(ctx, 31, 0x23BDD0u);
    ctx->pc = 0x23B8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B8F0u, 0x23BDC8u, 0x23BDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BDD0u;
label_23bdd0:
    // 0x23bdd0: 0x878393e4  lh          $v1, -0x6C1C($gp)
    ctx->pc = 0x23bdd0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x23bdd4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23bdd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23bdd8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23bdd8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23bddc: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x23bddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23bde0: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x23BDE0u;
    {
        const bool branch_taken_0x23bde0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23bde0) {
            ctx->pc = 0x23BE08u;
            goto label_23be08;
        }
    }
    ctx->pc = 0x23BDE8u;
    // 0x23bde8: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x23bde8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x23bdec: 0x1083002c  beq         $a0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x23BDECu;
    {
        const bool branch_taken_0x23bdec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23bdec) {
            ctx->pc = 0x23BEA0u;
            goto label_23bea0;
        }
    }
    ctx->pc = 0x23BDF4u;
    // 0x23bdf4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x23bdf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23bdf8: 0x10830029  beq         $a0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x23BDF8u;
    {
        const bool branch_taken_0x23bdf8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23bdf8) {
            ctx->pc = 0x23BEA0u;
            goto label_23bea0;
        }
    }
    ctx->pc = 0x23BE00u;
    // 0x23be00: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x23BE00u;
    {
        const bool branch_taken_0x23be00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23be00) {
            ctx->pc = 0x23BEA0u;
            goto label_23bea0;
        }
    }
    ctx->pc = 0x23BE08u;
label_23be08:
    // 0x23be08: 0x938394cc  lbu         $v1, -0x6B34($gp)
    ctx->pc = 0x23be08u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939852)));
    // 0x23be0c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x23be0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x23be10: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x23be10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x23be14: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x23BE14u;
    {
        const bool branch_taken_0x23be14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23be14) {
            ctx->pc = 0x23BE30u;
            goto label_23be30;
        }
    }
    ctx->pc = 0x23BE1Cu;
    // 0x23be1c: 0x938394cd  lbu         $v1, -0x6B33($gp)
    ctx->pc = 0x23be1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939853)));
    // 0x23be20: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x23be20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x23be24: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x23be24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x23be28: 0x1483000a  bne         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x23BE28u;
    {
        const bool branch_taken_0x23be28 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23be28) {
            ctx->pc = 0x23BE54u;
            goto label_23be54;
        }
    }
    ctx->pc = 0x23BE30u;
label_23be30:
    // 0x23be30: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23be30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23be34: 0x842349aa  lh          $v1, 0x49AA($at)
    ctx->pc = 0x23be34u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x2949AAu));
    // 0x23be38: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23be38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23be3c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23be3cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23be40: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x23BE40u;
    {
        const bool branch_taken_0x23be40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23be40) {
            ctx->pc = 0x23BE54u;
            goto label_23be54;
        }
    }
    ctx->pc = 0x23BE48u;
    // 0x23be48: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x23be48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23be4c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23be4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23be50: 0xa42349aa  sh          $v1, 0x49AA($at)
    ctx->pc = 0x23be50u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x2949AAu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949AAu, _value); } while (0);
label_23be54:
    // 0x23be54: 0x938394ce  lbu         $v1, -0x6B32($gp)
    ctx->pc = 0x23be54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939854)));
    // 0x23be58: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x23be58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x23be5c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x23be5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x23be60: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x23BE60u;
    {
        const bool branch_taken_0x23be60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23be60) {
            ctx->pc = 0x23BE7Cu;
            goto label_23be7c;
        }
    }
    ctx->pc = 0x23BE68u;
    // 0x23be68: 0x938394cf  lbu         $v1, -0x6B31($gp)
    ctx->pc = 0x23be68u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939855)));
    // 0x23be6c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x23be6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x23be70: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x23be70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x23be74: 0x1483000a  bne         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x23BE74u;
    {
        const bool branch_taken_0x23be74 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23be74) {
            ctx->pc = 0x23BEA0u;
            goto label_23bea0;
        }
    }
    ctx->pc = 0x23BE7Cu;
label_23be7c:
    // 0x23be7c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23be7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23be80: 0x842349ac  lh          $v1, 0x49AC($at)
    ctx->pc = 0x23be80u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x2949ACu));
    // 0x23be84: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23be84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23be88: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23be88u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23be8c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x23BE8Cu;
    {
        const bool branch_taken_0x23be8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23be8c) {
            ctx->pc = 0x23BEA0u;
            goto label_23bea0;
        }
    }
    ctx->pc = 0x23BE94u;
    // 0x23be94: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x23be94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23be98: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23be98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23be9c: 0xa42349ac  sh          $v1, 0x49AC($at)
    ctx->pc = 0x23be9cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x2949ACu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949ACu, _value); } while (0);
label_23bea0:
    // 0x23bea0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23bea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23bea4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x23bea4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23bea8: 0x3e00008  jr          $ra
    ctx->pc = 0x23BEA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BEA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23BEB0u;
}
