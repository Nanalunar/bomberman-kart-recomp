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

// Function: sub_00128B70
// Address: 0x128b70 - 0x128ef0
void sub_00128B70_0x128b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00128B70_0x128b70");
#endif

    switch (ctx->pc) {
        case 0x128b98u: goto label_128b98;
        case 0x128ba8u: goto label_128ba8;
        case 0x128bb0u: goto label_128bb0;
        case 0x128bc0u: goto label_128bc0;
        case 0x128bd8u: goto label_128bd8;
        case 0x128be4u: goto label_128be4;
        case 0x128bf8u: goto label_128bf8;
        case 0x128c00u: goto label_128c00;
        case 0x128c10u: goto label_128c10;
        case 0x128c18u: goto label_128c18;
        case 0x128c2cu: goto label_128c2c;
        case 0x128c3cu: goto label_128c3c;
        case 0x128c68u: goto label_128c68;
        case 0x128c78u: goto label_128c78;
        case 0x128c84u: goto label_128c84;
        case 0x128c94u: goto label_128c94;
        case 0x128d3cu: goto label_128d3c;
        case 0x128d78u: goto label_128d78;
        case 0x128de4u: goto label_128de4;
        case 0x128e20u: goto label_128e20;
        case 0x128e44u: goto label_128e44;
        case 0x128e58u: goto label_128e58;
        case 0x128e68u: goto label_128e68;
        case 0x128e78u: goto label_128e78;
        case 0x128e88u: goto label_128e88;
        case 0x128e98u: goto label_128e98;
        case 0x128eb8u: goto label_128eb8;
        case 0x128ec8u: goto label_128ec8;
        default: break;
    }

    ctx->pc = 0x128b70u;

    // 0x128b70: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x128b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x128b74: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x128b74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x128b78: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x128b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x128b7c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x128b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x128b80: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x128b80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128b84: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x128b84u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x128b88: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x128b88u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x128b8c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x128b8cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x128b90: 0xc04e038  jal         func_1380E0
    ctx->pc = 0x128B90u;
    SET_GPR_U32(ctx, 31, 0x128B98u);
    ctx->pc = 0x128B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128B90u;
    // 0x128b94: 0x8c840128  lw          $a0, 0x128($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 296)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1380E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1380E0u, 0x128B90u, 0x128B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128B98u;
label_128b98:
    // 0x128b98: 0xc62c0108  lwc1        $f12, 0x108($s1)
    ctx->pc = 0x128b98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x128b9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x128b9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128ba0: 0xc045d8e  jal         func_117638
    ctx->pc = 0x128BA0u;
    SET_GPR_U32(ctx, 31, 0x128BA8u);
    ctx->pc = 0x128BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128BA0u;
    // 0x128ba4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117638u, 0x128BA0u, 0x128BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128BA8u;
label_128ba8:
    // 0x128ba8: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x128BA8u;
    SET_GPR_U32(ctx, 31, 0x128BB0u);
    ctx->pc = 0x128BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128BA8u;
    // 0x128bac: 0x8e240128  lw          $a0, 0x128($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 296)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x128BA8u, 0x128BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128BB0u;
label_128bb0:
    // 0x128bb0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x128bb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128bb4: 0x26240040  addiu       $a0, $s1, 0x40
    ctx->pc = 0x128bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x128bb8: 0xc046094  jal         func_118250
    ctx->pc = 0x128BB8u;
    SET_GPR_U32(ctx, 31, 0x128BC0u);
    ctx->pc = 0x128BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128BB8u;
    // 0x128bbc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x128BB8u, 0x128BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128BC0u;
label_128bc0:
    // 0x128bc0: 0x7a220070  lq          $v0, 0x70($s1)
    ctx->pc = 0x128bc0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 17), 112)));
    // 0x128bc4: 0x262400c0  addiu       $a0, $s1, 0xC0
    ctx->pc = 0x128bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 192));
    // 0x128bc8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x128bc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128bcc: 0x26260040  addiu       $a2, $s1, 0x40
    ctx->pc = 0x128bccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x128bd0: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x128BD0u;
    SET_GPR_U32(ctx, 31, 0x128BD8u);
    ctx->pc = 0x128BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128BD0u;
    // 0x128bd4: 0x7e220080  sq          $v0, 0x80($s1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 17), 128), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x128BD0u, 0x128BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128BD8u;
label_128bd8:
    // 0x128bd8: 0x262400c0  addiu       $a0, $s1, 0xC0
    ctx->pc = 0x128bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 192));
    // 0x128bdc: 0xc046102  jal         func_118408
    ctx->pc = 0x128BDCu;
    SET_GPR_U32(ctx, 31, 0x128BE4u);
    ctx->pc = 0x128BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128BDCu;
    // 0x128be0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x128BDCu, 0x128BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128BE4u;
label_128be4:
    // 0x128be4: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x128be4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x128be8: 0x262400c0  addiu       $a0, $s1, 0xC0
    ctx->pc = 0x128be8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 192));
    // 0x128bec: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x128becu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x128bf0: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x128BF0u;
    SET_GPR_U32(ctx, 31, 0x128BF8u);
    ctx->pc = 0x128BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128BF0u;
    // 0x128bf4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x128BF0u, 0x128BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128BF8u;
label_128bf8:
    // 0x128bf8: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x128BF8u;
    SET_GPR_U32(ctx, 31, 0x128C00u);
    ctx->pc = 0x128BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128BF8u;
    // 0x128bfc: 0x8e240128  lw          $a0, 0x128($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 296)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x128BF8u, 0x128C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128C00u;
label_128c00:
    // 0x128c00: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x128c00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128c04: 0x262400b0  addiu       $a0, $s1, 0xB0
    ctx->pc = 0x128c04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 176));
    // 0x128c08: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x128C08u;
    SET_GPR_U32(ctx, 31, 0x128C10u);
    ctx->pc = 0x128C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128C08u;
    // 0x128c0c: 0x262500a0  addiu       $a1, $s1, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x128C08u, 0x128C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128C10u;
label_128c10:
    // 0x128c10: 0xc04e038  jal         func_1380E0
    ctx->pc = 0x128C10u;
    SET_GPR_U32(ctx, 31, 0x128C18u);
    ctx->pc = 0x128C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128C10u;
    // 0x128c14: 0x8e240128  lw          $a0, 0x128($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 296)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1380E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1380E0u, 0x128C10u, 0x128C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128C18u;
label_128c18:
    // 0x128c18: 0xc62c010c  lwc1        $f12, 0x10C($s1)
    ctx->pc = 0x128c18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 268)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x128c1c: 0x262400b0  addiu       $a0, $s1, 0xB0
    ctx->pc = 0x128c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 176));
    // 0x128c20: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x128c20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128c24: 0xc04608c  jal         func_118230
    ctx->pc = 0x128C24u;
    SET_GPR_U32(ctx, 31, 0x128C2Cu);
    ctx->pc = 0x128C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128C24u;
    // 0x128c28: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118230u, 0x128C24u, 0x128C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128C2Cu;
label_128c2c:
    // 0x128c2c: 0xae20011c  sw          $zero, 0x11C($s1)
    ctx->pc = 0x128c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 284), GPR_U32(ctx, 0));
    // 0x128c30: 0x8e240128  lw          $a0, 0x128($s1)
    ctx->pc = 0x128c30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 296)));
    // 0x128c34: 0xc04e1ec  jal         func_1387B0
    ctx->pc = 0x128C34u;
    SET_GPR_U32(ctx, 31, 0x128C3Cu);
    ctx->pc = 0x128C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128C34u;
    // 0x128c38: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1387B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1387B0u, 0x128C34u, 0x128C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128C3Cu;
label_128c3c:
    // 0x128c3c: 0x3c023c23  lui         $v0, 0x3C23
    ctx->pc = 0x128c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15395 << 16));
    // 0x128c40: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x128c40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x128c44: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x128c44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x128c48: 0x0  nop
    ctx->pc = 0x128c48u;
    // NOP
    // 0x128c4c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x128c4cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x128c50: 0x0  nop
    ctx->pc = 0x128c50u;
    // NOP
    // 0x128c54: 0x4501007b  bc1t        . + 4 + (0x7B << 2)
    ctx->pc = 0x128C54u;
    {
        const bool branch_taken_0x128c54 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x128c54) {
            ctx->pc = 0x128E44u;
            goto label_128e44;
        }
    }
    ctx->pc = 0x128C5Cu;
    // 0x128c5c: 0x8e240128  lw          $a0, 0x128($s1)
    ctx->pc = 0x128c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 296)));
    // 0x128c60: 0xc04e1d8  jal         func_138760
    ctx->pc = 0x128C60u;
    SET_GPR_U32(ctx, 31, 0x128C68u);
    ctx->pc = 0x128C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128C60u;
    // 0x128c64: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138760u, 0x128C60u, 0x128C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128C68u;
label_128c68:
    // 0x128c68: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x128c68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x128c6c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x128c6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128c70: 0xc046128  jal         func_1184A0
    ctx->pc = 0x128C70u;
    SET_GPR_U32(ctx, 31, 0x128C78u);
    ctx->pc = 0x128C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128C70u;
    // 0x128c74: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1184A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1184A0u, 0x128C70u, 0x128C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128C78u;
label_128c78:
    // 0x128c78: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x128c78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x128c7c: 0xc046102  jal         func_118408
    ctx->pc = 0x128C7Cu;
    SET_GPR_U32(ctx, 31, 0x128C84u);
    ctx->pc = 0x128C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128C7Cu;
    // 0x128c80: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x128C7Cu, 0x128C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128C84u;
label_128c84:
    // 0x128c84: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x128c84u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x128c88: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x128c88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x128c8c: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x128C8Cu;
    SET_GPR_U32(ctx, 31, 0x128C94u);
    ctx->pc = 0x128C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128C8Cu;
    // 0x128c90: 0x262500c0  addiu       $a1, $s1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x128C8Cu, 0x128C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128C94u;
label_128c94:
    // 0x128c94: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x128c94u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x128c98: 0x0  nop
    ctx->pc = 0x128c98u;
    // NOP
    // 0x128c9c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x128c9cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x128ca0: 0x0  nop
    ctx->pc = 0x128ca0u;
    // NOP
    // 0x128ca4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x128CA4u;
    {
        const bool branch_taken_0x128ca4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x128CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128CA4u;
        // 0x128ca8: 0xe6200104  swc1        $f0, 0x104($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 260), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x128ca4) {
            ctx->pc = 0x128CB4u;
            goto label_128cb4;
        }
    }
    ctx->pc = 0x128CACu;
    // 0x128cac: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x128cacu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x128cb0: 0xe6200104  swc1        $f0, 0x104($s1)
    ctx->pc = 0x128cb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 260), bits); }
label_128cb4:
    // 0x128cb4: 0xc6210104  lwc1        $f1, 0x104($s1)
    ctx->pc = 0x128cb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x128cb8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x128cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x128cbc: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x128cbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x128cc0: 0x3c02447a  lui         $v0, 0x447A
    ctx->pc = 0x128cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17530 << 16));
    // 0x128cc4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x128cc4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x128cc8: 0x0  nop
    ctx->pc = 0x128cc8u;
    // NOP
    // 0x128ccc: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x128cccu;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x128cd0: 0x3c024580  lui         $v0, 0x4580
    ctx->pc = 0x128cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17792 << 16));
    // 0x128cd4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x128cd4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x128cd8: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x128cd8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x128cdc: 0x0  nop
    ctx->pc = 0x128cdcu;
    // NOP
    // 0x128ce0: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x128ce0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x128ce4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x128ce4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x128ce8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x128ce8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x128cec: 0x0  nop
    ctx->pc = 0x128cecu;
    // NOP
    // 0x128cf0: 0x30640fff  andi        $a0, $v1, 0xFFF
    ctx->pc = 0x128cf0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4095);
    // 0x128cf4: 0x31b03  sra         $v1, $v1, 12
    ctx->pc = 0x128cf4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 12));
    // 0x128cf8: 0x2862000d  slti        $v0, $v1, 0xD
    ctx->pc = 0x128cf8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x128cfc: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x128CFCu;
    {
        const bool branch_taken_0x128cfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x128D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128CFCu;
        // 0x128d00: 0x286103e9  slti        $at, $v1, 0x3E9 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)1001) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x128cfc) {
            ctx->pc = 0x128D3Cu;
            goto label_128d3c;
        }
    }
    ctx->pc = 0x128D04u;
    // 0x128d04: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x128D04u;
    {
        const bool branch_taken_0x128d04 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x128d04) {
            ctx->pc = 0x128D10u;
            goto label_128d10;
        }
    }
    ctx->pc = 0x128D0Cu;
    // 0x128d0c: 0x240303e8  addiu       $v1, $zero, 0x3E8
    ctx->pc = 0x128d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_128d10:
    // 0x128d10: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x128d10u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x128d14: 0x3c023a83  lui         $v0, 0x3A83
    ctx->pc = 0x128d14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14979 << 16));
    // 0x128d18: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x128d18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x128d1c: 0x3443126f  ori         $v1, $v0, 0x126F
    ctx->pc = 0x128d1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4719);
    // 0x128d20: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x128d20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x128d24: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x128d24u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
    // 0x128d28: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x128d28u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x128d2c: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x128d2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x128d30: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x128d30u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x128d34: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x128D34u;
    {
        const bool branch_taken_0x128d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x128D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128D34u;
        // 0x128d38: 0x4600ad80  add.s       $f22, $f21, $f0 (Delay Slot)
        ctx->f[22] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x128d34) {
            ctx->pc = 0x128DB8u;
            goto label_128db8;
        }
    }
    ctx->pc = 0x128D3Cu;
label_128d3c:
    // 0x128d3c: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x128D3Cu;
    {
        const bool branch_taken_0x128d3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x128D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128D3Cu;
        // 0x128d40: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x128d3c) {
            ctx->pc = 0x128D78u;
            goto label_128d78;
        }
    }
    ctx->pc = 0x128D44u;
    // 0x128d44: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x128d44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x128d48: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x128d48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x128d4c: 0x2442ab70  addiu       $v0, $v0, -0x5490
    ctx->pc = 0x128d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945648));
    // 0x128d50: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x128d50u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x128d54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x128d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x128d58: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x128d58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128d5c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x128d5cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x128d60: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x128d60u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x128d64: 0x46030583  div.s       $f22, $f0, $f3
    ctx->pc = 0x128d64u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[22] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x128d68: 0x0  nop
    ctx->pc = 0x128d68u;
    // NOP
    // 0x128d6c: 0x0  nop
    ctx->pc = 0x128d6cu;
    // NOP
    // 0x128d70: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x128D70u;
    {
        const bool branch_taken_0x128d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x128D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128D70u;
        // 0x128d74: 0x4600b546  mov.s       $f21, $f22 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x128d70) {
            ctx->pc = 0x128DB8u;
            goto label_128db8;
        }
    }
    ctx->pc = 0x128D78u;
label_128d78:
    // 0x128d78: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x128d78u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x128d7c: 0x2442ab6c  addiu       $v0, $v0, -0x5494
    ctx->pc = 0x128d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945644));
    // 0x128d80: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x128d80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x128d84: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x128d84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x128d88: 0x2442ab70  addiu       $v0, $v0, -0x5490
    ctx->pc = 0x128d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945648));
    // 0x128d8c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x128d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x128d90: 0xc4620000  lwc1        $f2, 0x0($v1)
    ctx->pc = 0x128d90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x128d94: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x128d94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x128d98: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x128d98u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x128d9c: 0x0  nop
    ctx->pc = 0x128d9cu;
    // NOP
    // 0x128da0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x128da0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x128da4: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x128da4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x128da8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x128da8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x128dac: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x128dacu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x128db0: 0x46001580  add.s       $f22, $f2, $f0
    ctx->pc = 0x128db0u;
    ctx->f[22] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x128db4: 0x4600b546  mov.s       $f21, $f22
    ctx->pc = 0x128db4u;
    ctx->f[21] = FPU_MOV_S(ctx->f[22]);
label_128db8:
    // 0x128db8: 0x3c023f33  lui         $v0, 0x3F33
    ctx->pc = 0x128db8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16179 << 16));
    // 0x128dbc: 0x34423333  ori         $v0, $v0, 0x3333
    ctx->pc = 0x128dbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x128dc0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x128dc0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x128dc4: 0x0  nop
    ctx->pc = 0x128dc4u;
    // NOP
    // 0x128dc8: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x128dc8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x128dcc: 0x0  nop
    ctx->pc = 0x128dccu;
    // NOP
    // 0x128dd0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x128DD0u;
    {
        const bool branch_taken_0x128dd0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x128DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128DD0u;
        // 0x128dd4: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x128dd0) {
            ctx->pc = 0x128DDCu;
            goto label_128ddc;
        }
    }
    ctx->pc = 0x128DD8u;
    // 0x128dd8: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x128dd8u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
label_128ddc:
    // 0x128ddc: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x128DDCu;
    SET_GPR_U32(ctx, 31, 0x128DE4u);
    ctx->pc = 0x128DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128DDCu;
    // 0x128de0: 0x26250040  addiu       $a1, $s1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x128DDCu, 0x128DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128DE4u;
label_128de4:
    // 0x128de4: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x128de4u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
    // 0x128de8: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x128de8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x128dec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x128decu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x128df0: 0x0  nop
    ctx->pc = 0x128df0u;
    // NOP
    // 0x128df4: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x128df4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x128df8: 0x0  nop
    ctx->pc = 0x128df8u;
    // NOP
    // 0x128dfc: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x128DFCu;
    {
        const bool branch_taken_0x128dfc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x128E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128DFCu;
        // 0x128e00: 0x3c023e4c  lui         $v0, 0x3E4C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x128dfc) {
            ctx->pc = 0x128E20u;
            goto label_128e20;
        }
    }
    ctx->pc = 0x128E04u;
    // 0x128e04: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x128e04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x128e08: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x128e08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x128e0c: 0x0  nop
    ctx->pc = 0x128e0cu;
    // NOP
    // 0x128e10: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x128e10u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x128e14: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x128e14u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x128e18: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x128E18u;
    {
        const bool branch_taken_0x128e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x128E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128E18u;
        // 0x128e1c: 0xe620011c  swc1        $f0, 0x11C($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 284), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x128e18) {
            ctx->pc = 0x128E48u;
            goto label_128e48;
        }
    }
    ctx->pc = 0x128E20u;
label_128e20:
    // 0x128e20: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x128e20u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x128e24: 0x3c023e19  lui         $v0, 0x3E19
    ctx->pc = 0x128e24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15897 << 16));
    // 0x128e28: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x128e28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x128e2c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x128e2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x128e30: 0x0  nop
    ctx->pc = 0x128e30u;
    // NOP
    // 0x128e34: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x128e34u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x128e38: 0x4600b002  mul.s       $f0, $f22, $f0
    ctx->pc = 0x128e38u;
    ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
    // 0x128e3c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x128E3Cu;
    {
        const bool branch_taken_0x128e3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x128E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128E3Cu;
        // 0x128e40: 0xe620011c  swc1        $f0, 0x11C($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 284), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x128e3c) {
            ctx->pc = 0x128E48u;
            goto label_128e48;
        }
    }
    ctx->pc = 0x128E44u;
label_128e44:
    // 0x128e44: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x128e44u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_128e48:
    // 0x128e48: 0xc62c011c  lwc1        $f12, 0x11C($s1)
    ctx->pc = 0x128e48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 284)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x128e4c: 0x262400e0  addiu       $a0, $s1, 0xE0
    ctx->pc = 0x128e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 224));
    // 0x128e50: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x128E50u;
    SET_GPR_U32(ctx, 31, 0x128E58u);
    ctx->pc = 0x128E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128E50u;
    // 0x128e54: 0x26250040  addiu       $a1, $s1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x128E50u, 0x128E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128E58u;
label_128e58:
    // 0x128e58: 0x8e240128  lw          $a0, 0x128($s1)
    ctx->pc = 0x128e58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 296)));
    // 0x128e5c: 0x262500d0  addiu       $a1, $s1, 0xD0
    ctx->pc = 0x128e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 208));
    // 0x128e60: 0xc04e1b4  jal         func_1386D0
    ctx->pc = 0x128E60u;
    SET_GPR_U32(ctx, 31, 0x128E68u);
    ctx->pc = 0x128E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128E60u;
    // 0x128e64: 0x262600b0  addiu       $a2, $s1, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1386D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1386D0u, 0x128E60u, 0x128E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128E68u;
label_128e68:
    // 0x128e68: 0x262400d0  addiu       $a0, $s1, 0xD0
    ctx->pc = 0x128e68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 208));
    // 0x128e6c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x128e6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128e70: 0xc046128  jal         func_1184A0
    ctx->pc = 0x128E70u;
    SET_GPR_U32(ctx, 31, 0x128E78u);
    ctx->pc = 0x128E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128E70u;
    // 0x128e74: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1184A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1184A0u, 0x128E70u, 0x128E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128E78u;
label_128e78:
    // 0x128e78: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x128e78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x128e7c: 0x262500d0  addiu       $a1, $s1, 0xD0
    ctx->pc = 0x128e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 208));
    // 0x128e80: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x128E80u;
    SET_GPR_U32(ctx, 31, 0x128E88u);
    ctx->pc = 0x128E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128E80u;
    // 0x128e84: 0x262600c0  addiu       $a2, $s1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x128E80u, 0x128E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128E88u;
label_128e88:
    // 0x128e88: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x128e88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x128e8c: 0x262600c0  addiu       $a2, $s1, 0xC0
    ctx->pc = 0x128e8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 192));
    // 0x128e90: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x128E90u;
    SET_GPR_U32(ctx, 31, 0x128E98u);
    ctx->pc = 0x128E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128E90u;
    // 0x128e94: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x128E90u, 0x128E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128E98u;
label_128e98:
    // 0x128e98: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x128e98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x128e9c: 0x262400e0  addiu       $a0, $s1, 0xE0
    ctx->pc = 0x128e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 224));
    // 0x128ea0: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x128ea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x128ea4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x128ea4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128ea8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x128ea8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x128eac: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x128eacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x128eb0: 0xc04608c  jal         func_118230
    ctx->pc = 0x128EB0u;
    SET_GPR_U32(ctx, 31, 0x128EB8u);
    ctx->pc = 0x128EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128EB0u;
    // 0x128eb4: 0x46150302  mul.s       $f12, $f0, $f21 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118230u, 0x128EB0u, 0x128EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128EB8u;
label_128eb8:
    // 0x128eb8: 0x262400f0  addiu       $a0, $s1, 0xF0
    ctx->pc = 0x128eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 240));
    // 0x128ebc: 0x262500d0  addiu       $a1, $s1, 0xD0
    ctx->pc = 0x128ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 208));
    // 0x128ec0: 0xc04611a  jal         func_118468
    ctx->pc = 0x128EC0u;
    SET_GPR_U32(ctx, 31, 0x128EC8u);
    ctx->pc = 0x128EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128EC0u;
    // 0x128ec4: 0x262600c0  addiu       $a2, $s1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118468u, 0x128EC0u, 0x128EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128EC8u;
label_128ec8:
    // 0x128ec8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x128ec8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x128ecc: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x128eccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x128ed0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x128ed0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x128ed4: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x128ed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x128ed8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x128ed8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x128edc: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x128edcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x128ee0: 0x3e00008  jr          $ra
    ctx->pc = 0x128EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x128EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128EE0u;
        // 0x128ee4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128EE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128EE8u;
    // 0x128ee8: 0x0  nop
    ctx->pc = 0x128ee8u;
    // NOP
    // 0x128eec: 0x0  nop
    ctx->pc = 0x128eecu;
    // NOP
    ctx->pc = 0x128ef0u;
}
