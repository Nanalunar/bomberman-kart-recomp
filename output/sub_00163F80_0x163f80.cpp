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

// Function: sub_00163F80
// Address: 0x163f80 - 0x164030
void sub_00163F80_0x163f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163F80_0x163f80");
#endif

    switch (ctx->pc) {
        case 0x163f98u: goto label_163f98;
        case 0x163fa4u: goto label_163fa4;
        case 0x163fb4u: goto label_163fb4;
        case 0x163fbcu: goto label_163fbc;
        case 0x163fd8u: goto label_163fd8;
        case 0x163ff0u: goto label_163ff0;
        case 0x163ffcu: goto label_163ffc;
        case 0x164010u: goto label_164010;
        default: break;
    }

    ctx->pc = 0x163f80u;

    // 0x163f80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x163f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x163f84: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x163f84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x163f88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x163f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x163f8c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x163f8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163f90: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x163F90u;
    SET_GPR_U32(ctx, 31, 0x163F98u);
    ctx->pc = 0x163F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163F90u;
    // 0x163f94: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x163F90u, 0x163F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163F98u;
label_163f98:
    // 0x163f98: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x163f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163f9c: 0xc047600  jal         func_11D800
    ctx->pc = 0x163F9Cu;
    SET_GPR_U32(ctx, 31, 0x163FA4u);
    ctx->pc = 0x163FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163F9Cu;
    // 0x163fa0: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x163F9Cu, 0x163FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163FA4u;
label_163fa4:
    // 0x163fa4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x163fa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163fa8: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x163fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x163fac: 0xc04760c  jal         func_11D830
    ctx->pc = 0x163FACu;
    SET_GPR_U32(ctx, 31, 0x163FB4u);
    ctx->pc = 0x163FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163FACu;
    // 0x163fb0: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x163FACu, 0x163FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163FB4u;
label_163fb4:
    // 0x163fb4: 0xc046650  jal         func_119940
    ctx->pc = 0x163FB4u;
    SET_GPR_U32(ctx, 31, 0x163FBCu);
    ctx->pc = 0x163FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163FB4u;
    // 0x163fb8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x163FB4u, 0x163FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163FBCu;
label_163fbc:
    // 0x163fbc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x163fbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x163fc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x163fc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163fc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x163fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x163fc8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x163fc8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x163fcc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x163fccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x163fd0: 0xc047618  jal         func_11D860
    ctx->pc = 0x163FD0u;
    SET_GPR_U32(ctx, 31, 0x163FD8u);
    ctx->pc = 0x163FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163FD0u;
    // 0x163fd4: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x163FD0u, 0x163FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163FD8u;
label_163fd8:
    // 0x163fd8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x163fd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163fdc: 0x26250db8  addiu       $a1, $s1, 0xDB8
    ctx->pc = 0x163fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 3512));
    // 0x163fe0: 0x26260dbc  addiu       $a2, $s1, 0xDBC
    ctx->pc = 0x163fe0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 3516));
    // 0x163fe4: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x163fe4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x163fe8: 0xc050af4  jal         func_142BD0
    ctx->pc = 0x163FE8u;
    SET_GPR_U32(ctx, 31, 0x163FF0u);
    ctx->pc = 0x163FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163FE8u;
    // 0x163fec: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142BD0u, 0x163FE8u, 0x163FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163FF0u;
label_163ff0:
    // 0x163ff0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x163ff0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163ff4: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x163FF4u;
    SET_GPR_U32(ctx, 31, 0x163FFCu);
    ctx->pc = 0x163FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163FF4u;
    // 0x163ff8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x163FF4u, 0x163FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163FFCu;
label_163ffc:
    // 0x163ffc: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x163ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x164000: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x164000u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x164004: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x164004u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164008: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x164008u;
    SET_GPR_U32(ctx, 31, 0x164010u);
    ctx->pc = 0x16400Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164008u;
    // 0x16400c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x164008u, 0x164010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164010u;
label_164010:
    // 0x164010: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x164010u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164014: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x164014u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x164018: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x164018u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16401c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16401cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x164020: 0x3e00008  jr          $ra
    ctx->pc = 0x164020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x164024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164020u;
        // 0x164024: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x164020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x164028u;
    // 0x164028: 0x0  nop
    ctx->pc = 0x164028u;
    // NOP
    // 0x16402c: 0x0  nop
    ctx->pc = 0x16402cu;
    // NOP
    ctx->pc = 0x164030u;
}
