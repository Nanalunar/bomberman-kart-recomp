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

// Function: sub_001E5AF0
// Address: 0x1e5af0 - 0x1e5d00
void sub_001E5AF0_0x1e5af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E5AF0_0x1e5af0");
#endif

    switch (ctx->pc) {
        case 0x1e5b1cu: goto label_1e5b1c;
        case 0x1e5b28u: goto label_1e5b28;
        case 0x1e5b38u: goto label_1e5b38;
        case 0x1e5b40u: goto label_1e5b40;
        case 0x1e5b5cu: goto label_1e5b5c;
        case 0x1e5b74u: goto label_1e5b74;
        case 0x1e5b80u: goto label_1e5b80;
        case 0x1e5b94u: goto label_1e5b94;
        case 0x1e5bc0u: goto label_1e5bc0;
        case 0x1e5bccu: goto label_1e5bcc;
        case 0x1e5bd4u: goto label_1e5bd4;
        case 0x1e5bf4u: goto label_1e5bf4;
        case 0x1e5c1cu: goto label_1e5c1c;
        case 0x1e5c34u: goto label_1e5c34;
        case 0x1e5c74u: goto label_1e5c74;
        case 0x1e5c94u: goto label_1e5c94;
        case 0x1e5cc0u: goto label_1e5cc0;
        case 0x1e5cd4u: goto label_1e5cd4;
        default: break;
    }

    ctx->pc = 0x1e5af0u;

    // 0x1e5af0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1e5af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1e5af4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1e5af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1e5af8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1e5af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1e5afc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1e5afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1e5b00: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1e5b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1e5b04: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1e5b04u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5b08: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e5b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1e5b0c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e5b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e5b10: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e5b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e5b14: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1E5B14u;
    SET_GPR_U32(ctx, 31, 0x1E5B1Cu);
    ctx->pc = 0x1E5B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5B14u;
    // 0x1e5b18: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1E5B14u, 0x1E5B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5B1Cu;
label_1e5b1c:
    // 0x1e5b1c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e5b1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5b20: 0xc047600  jal         func_11D800
    ctx->pc = 0x1E5B20u;
    SET_GPR_U32(ctx, 31, 0x1E5B28u);
    ctx->pc = 0x1E5B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5B20u;
    // 0x1e5b24: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1E5B20u, 0x1E5B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5B28u;
label_1e5b28:
    // 0x1e5b28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e5b28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5b2c: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1e5b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1e5b30: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1E5B30u;
    SET_GPR_U32(ctx, 31, 0x1E5B38u);
    ctx->pc = 0x1E5B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5B30u;
    // 0x1e5b34: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1E5B30u, 0x1E5B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5B38u;
label_1e5b38:
    // 0x1e5b38: 0xc046650  jal         func_119940
    ctx->pc = 0x1E5B38u;
    SET_GPR_U32(ctx, 31, 0x1E5B40u);
    ctx->pc = 0x1E5B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5B38u;
    // 0x1e5b3c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1E5B38u, 0x1E5B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5B40u;
label_1e5b40:
    // 0x1e5b40: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1e5b40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1e5b44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e5b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5b48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e5b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e5b4c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1e5b4cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1e5b50: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1e5b50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1e5b54: 0xc047618  jal         func_11D860
    ctx->pc = 0x1E5B54u;
    SET_GPR_U32(ctx, 31, 0x1E5B5Cu);
    ctx->pc = 0x1E5B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5B54u;
    // 0x1e5b58: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1E5B54u, 0x1E5B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5B5Cu;
label_1e5b5c:
    // 0x1e5b5c: 0x8ea50050  lw          $a1, 0x50($s5)
    ctx->pc = 0x1e5b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 80)));
    // 0x1e5b60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e5b60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5b64: 0x8ea80054  lw          $t0, 0x54($s5)
    ctx->pc = 0x1e5b64u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e5b68: 0x26a6005c  addiu       $a2, $s5, 0x5C
    ctx->pc = 0x1e5b68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 92));
    // 0x1e5b6c: 0xc050d50  jal         func_143540
    ctx->pc = 0x1E5B6Cu;
    SET_GPR_U32(ctx, 31, 0x1E5B74u);
    ctx->pc = 0x1E5B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5B6Cu;
    // 0x1e5b70: 0x26a7065c  addiu       $a3, $s5, 0x65C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 1628));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143540u, 0x1E5B6Cu, 0x1E5B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5B74u;
label_1e5b74:
    // 0x1e5b74: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1e5b74u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5b78: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1E5B78u;
    SET_GPR_U32(ctx, 31, 0x1E5B80u);
    ctx->pc = 0x1E5B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5B78u;
    // 0x1e5b7c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1E5B78u, 0x1E5B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5B80u;
label_1e5b80:
    // 0x1e5b80: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1e5b80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1e5b84: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1e5b84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1e5b88: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e5b88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5b8c: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1E5B8Cu;
    SET_GPR_U32(ctx, 31, 0x1E5B94u);
    ctx->pc = 0x1E5B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5B8Cu;
    // 0x1e5b90: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1E5B8Cu, 0x1E5B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5B94u;
label_1e5b94:
    // 0x1e5b94: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1e5b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1e5b98: 0x240300f0  addiu       $v1, $zero, 0xF0
    ctx->pc = 0x1e5b98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x1e5b9c: 0xa3a200cb  sb          $v0, 0xCB($sp)
    ctx->pc = 0x1e5b9cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 203), (uint8_t)GPR_U32(ctx, 2));
    // 0x1e5ba0: 0x26a40978  addiu       $a0, $s5, 0x978
    ctx->pc = 0x1e5ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    // 0x1e5ba4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e5ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e5ba8: 0xa3a300c8  sb          $v1, 0xC8($sp)
    ctx->pc = 0x1e5ba8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 200), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e5bac: 0xafa200cc  sw          $v0, 0xCC($sp)
    ctx->pc = 0x1e5bacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 2));
    // 0x1e5bb0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e5bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e5bb4: 0xa3a300c9  sb          $v1, 0xC9($sp)
    ctx->pc = 0x1e5bb4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 201), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e5bb8: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1E5BB8u;
    SET_GPR_U32(ctx, 31, 0x1E5BC0u);
    ctx->pc = 0x1E5BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5BB8u;
    // 0x1e5bbc: 0xa3a300ca  sb          $v1, 0xCA($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 202), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1E5BB8u, 0x1E5BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5BC0u;
label_1e5bc0:
    // 0x1e5bc0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1e5bc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5bc4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1e5bc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5bc8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1e5bc8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e5bcc:
    // 0x1e5bcc: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1E5BCCu;
    SET_GPR_U32(ctx, 31, 0x1E5BD4u);
    ctx->pc = 0x1E5BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5BCCu;
    // 0x1e5bd0: 0x26a40978  addiu       $a0, $s5, 0x978 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1E5BCCu, 0x1E5BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5BD4u;
label_1e5bd4:
    // 0x1e5bd4: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1e5bd4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1e5bd8: 0x26a40978  addiu       $a0, $s5, 0x978
    ctx->pc = 0x1e5bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    // 0x1e5bdc: 0x23d1021  addu        $v0, $s1, $sp
    ctx->pc = 0x1e5bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x1e5be0: 0x24530080  addiu       $s3, $v0, 0x80
    ctx->pc = 0x1e5be0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x1e5be4: 0x24627fff  addiu       $v0, $v1, 0x7FFF
    ctx->pc = 0x1e5be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 32767));
    // 0x1e5be8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e5be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e5bec: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1E5BECu;
    SET_GPR_U32(ctx, 31, 0x1E5BF4u);
    ctx->pc = 0x1E5BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5BECu;
    // 0x1e5bf0: 0xa6620000  sh          $v0, 0x0($s3) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1E5BECu, 0x1E5BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5BF4u;
label_1e5bf4:
    // 0x1e5bf4: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x1e5bf4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e5bf8: 0x12a100  sll         $s4, $s2, 4
    ctx->pc = 0x1e5bf8u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x1e5bfc: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x1e5bfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1e5c00: 0x26a40978  addiu       $a0, $s5, 0x978
    ctx->pc = 0x1e5c00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    // 0x1e5c04: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x1e5c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x1e5c08: 0x24420401  addiu       $v0, $v0, 0x401
    ctx->pc = 0x1e5c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1025));
    // 0x1e5c0c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x1e5c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1e5c10: 0xa6620002  sh          $v0, 0x2($s3)
    ctx->pc = 0x1e5c10u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x1e5c14: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1E5C14u;
    SET_GPR_U32(ctx, 31, 0x1E5C1Cu);
    ctx->pc = 0x1E5C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5C14u;
    // 0x1e5c18: 0xae630004  sw          $v1, 0x4($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1E5C14u, 0x1E5C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5C1Cu;
label_1e5c1c:
    // 0x1e5c1c: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x1e5c1cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1e5c20: 0x26a40978  addiu       $a0, $s5, 0x978
    ctx->pc = 0x1e5c20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    // 0x1e5c24: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x1e5c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x1e5c28: 0x24422441  addiu       $v0, $v0, 0x2441
    ctx->pc = 0x1e5c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9281));
    // 0x1e5c2c: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1E5C2Cu;
    SET_GPR_U32(ctx, 31, 0x1E5C34u);
    ctx->pc = 0x1E5C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5C2Cu;
    // 0x1e5c30: 0xa6620008  sh          $v0, 0x8($s3) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 19), 8), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1E5C2Cu, 0x1E5C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5C34u;
label_1e5c34:
    // 0x1e5c34: 0x84440004  lh          $a0, 0x4($v0)
    ctx->pc = 0x1e5c34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e5c38: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1e5c38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1e5c3c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x1e5c3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1e5c40: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x1e5c40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1e5c44: 0x26520050  addiu       $s2, $s2, 0x50
    ctx->pc = 0x1e5c44u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 80));
    // 0x1e5c48: 0x24847fff  addiu       $a0, $a0, 0x7FFF
    ctx->pc = 0x1e5c48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32767));
    // 0x1e5c4c: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x1e5c4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1e5c50: 0x24840441  addiu       $a0, $a0, 0x441
    ctx->pc = 0x1e5c50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1089));
    // 0x1e5c54: 0x2842021  addu        $a0, $s4, $a0
    ctx->pc = 0x1e5c54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    // 0x1e5c58: 0xa664000a  sh          $a0, 0xA($s3)
    ctx->pc = 0x1e5c58u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e5c5c: 0x1440ffdb  bnez        $v0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x1E5C5Cu;
    {
        const bool branch_taken_0x1e5c5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5C5Cu;
        // 0x1e5c60: 0xae63000c  sw          $v1, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5c5c) {
            ctx->pc = 0x1E5BCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5bcc;
        }
    }
    ctx->pc = 0x1E5C64u;
    // 0x1e5c64: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1e5c64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5c68: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1e5c68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5c6c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1E5C6Cu;
    {
        const bool branch_taken_0x1e5c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5C6Cu;
        // 0x1e5c70: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5c6c) {
            ctx->pc = 0x1E5CA4u;
            goto label_1e5ca4;
        }
    }
    ctx->pc = 0x1E5C74u;
label_1e5c74:
    // 0x1e5c74: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1e5c74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5c78: 0x24450080  addiu       $a1, $v0, 0x80
    ctx->pc = 0x1e5c78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x1e5c7c: 0x27a700c8  addiu       $a3, $sp, 0xC8
    ctx->pc = 0x1e5c7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x1e5c80: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1e5c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1e5c84: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e5c84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e5c88: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1e5c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1e5c8c: 0xc050adc  jal         func_142B70
    ctx->pc = 0x1E5C8Cu;
    SET_GPR_U32(ctx, 31, 0x1E5C94u);
    ctx->pc = 0x1E5C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5C8Cu;
    // 0x1e5c90: 0x24460080  addiu       $a2, $v0, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B70u, 0x1E5C8Cu, 0x1E5C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5C94u;
label_1e5c94:
    // 0x1e5c94: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1e5c94u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5c98: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x1e5c98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x1e5c9c: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x1e5c9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1e5ca0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1e5ca0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1e5ca4:
    // 0x1e5ca4: 0x0  nop
    ctx->pc = 0x1e5ca4u;
    // NOP
    // 0x1e5ca8: 0x8ea211d0  lw          $v0, 0x11D0($s5)
    ctx->pc = 0x1e5ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4560)));
    // 0x1e5cac: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x1e5cacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e5cb0: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1E5CB0u;
    {
        const bool branch_taken_0x1e5cb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5CB0u;
        // 0x1e5cb4: 0x23d1021  addu        $v0, $s1, $sp (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5cb0) {
            ctx->pc = 0x1E5C74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5c74;
        }
    }
    ctx->pc = 0x1E5CB8u;
    // 0x1e5cb8: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1E5CB8u;
    SET_GPR_U32(ctx, 31, 0x1E5CC0u);
    ctx->pc = 0x1E5CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5CB8u;
    // 0x1e5cbc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1E5CB8u, 0x1E5CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5CC0u;
label_1e5cc0:
    // 0x1e5cc0: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1e5cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1e5cc4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1e5cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1e5cc8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e5cc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5ccc: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1E5CCCu;
    SET_GPR_U32(ctx, 31, 0x1E5CD4u);
    ctx->pc = 0x1E5CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5CCCu;
    // 0x1e5cd0: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1E5CCCu, 0x1E5CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5CD4u;
label_1e5cd4:
    // 0x1e5cd4: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x1e5cd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5cd8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1e5cd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e5cdc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1e5cdcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e5ce0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1e5ce0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e5ce4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1e5ce4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e5ce8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e5ce8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e5cec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e5cecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e5cf0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e5cf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e5cf4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e5cf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e5cf8: 0x3e00008  jr          $ra
    ctx->pc = 0x1E5CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E5CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5CF8u;
        // 0x1e5cfc: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E5CF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E5D00u;
}
