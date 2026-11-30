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

// Function: sub_001D51E0
// Address: 0x1d51e0 - 0x1d54b0
void sub_001D51E0_0x1d51e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D51E0_0x1d51e0");
#endif

    switch (ctx->pc) {
        case 0x1d5224u: goto label_1d5224;
        case 0x1d5238u: goto label_1d5238;
        case 0x1d5274u: goto label_1d5274;
        case 0x1d527cu: goto label_1d527c;
        case 0x1d5290u: goto label_1d5290;
        case 0x1d52c4u: goto label_1d52c4;
        case 0x1d52ccu: goto label_1d52cc;
        case 0x1d5328u: goto label_1d5328;
        case 0x1d533cu: goto label_1d533c;
        case 0x1d534cu: goto label_1d534c;
        case 0x1d5358u: goto label_1d5358;
        case 0x1d5364u: goto label_1d5364;
        case 0x1d5380u: goto label_1d5380;
        case 0x1d53b8u: goto label_1d53b8;
        case 0x1d53c8u: goto label_1d53c8;
        case 0x1d53d8u: goto label_1d53d8;
        case 0x1d53f0u: goto label_1d53f0;
        case 0x1d542cu: goto label_1d542c;
        case 0x1d543cu: goto label_1d543c;
        case 0x1d544cu: goto label_1d544c;
        case 0x1d5460u: goto label_1d5460;
        case 0x1d546cu: goto label_1d546c;
        case 0x1d547cu: goto label_1d547c;
        case 0x1d5488u: goto label_1d5488;
        default: break;
    }

    ctx->pc = 0x1d51e0u;

    // 0x1d51e0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1d51e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1d51e4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1d51e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1d51e8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1d51e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1d51ec: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1d51ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1d51f0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1d51f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d51f4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1d51f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1d51f8: 0x69880  sll         $s3, $a2, 2
    ctx->pc = 0x1d51f8u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1d51fc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1d51fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1d5200: 0x2651021  addu        $v0, $s3, $a1
    ctx->pc = 0x1d5200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
    // 0x1d5204: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1d5204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1d5208: 0x24520040  addiu       $s2, $v0, 0x40
    ctx->pc = 0x1d5208u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1d520c: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1d520cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1d5210: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1d5210u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5214: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1d5214u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1d5218: 0x8c440040  lw          $a0, 0x40($v0)
    ctx->pc = 0x1d5218u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x1d521c: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1D521Cu;
    SET_GPR_U32(ctx, 31, 0x1D5224u);
    ctx->pc = 0x1D5220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D521Cu;
    // 0x1d5220: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1D521Cu, 0x1D5224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5224u;
label_1d5224:
    // 0x1d5224: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1d5224u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d5228: 0x27a300b0  addiu       $v1, $sp, 0xB0
    ctx->pc = 0x1d5228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1d522c: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1d522cu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1d5230: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x1D5230u;
    SET_GPR_U32(ctx, 31, 0x1D5238u);
    ctx->pc = 0x1D5234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5230u;
    // 0x1d5234: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x1D5230u, 0x1D5238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5238u;
label_1d5238:
    // 0x1d5238: 0x2741821  addu        $v1, $s3, $s4
    ctx->pc = 0x1d5238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
    // 0x1d523c: 0x8c620204  lw          $v0, 0x204($v1)
    ctx->pc = 0x1d523cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 516)));
    // 0x1d5240: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d5240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d5244: 0xac620204  sw          $v0, 0x204($v1)
    ctx->pc = 0x1d5244u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 516), GPR_U32(ctx, 2));
    // 0x1d5248: 0x8c620204  lw          $v0, 0x204($v1)
    ctx->pc = 0x1d5248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 516)));
    // 0x1d524c: 0x28410801  slti        $at, $v0, 0x801
    ctx->pc = 0x1d524cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2049) ? 1 : 0);
    // 0x1d5250: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D5250u;
    {
        const bool branch_taken_0x1d5250 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5250u;
        // 0x1d5254: 0x24640204  addiu       $a0, $v1, 0x204 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 516));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5250) {
            ctx->pc = 0x1D5264u;
            goto label_1d5264;
        }
    }
    ctx->pc = 0x1D5258u;
    // 0x1d5258: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1d5258u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x1d525c: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x1d525cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1d5260: 0xac6201c4  sw          $v0, 0x1C4($v1)
    ctx->pc = 0x1d5260u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 452), GPR_U32(ctx, 2));
label_1d5264:
    // 0x1d5264: 0x2939021  addu        $s2, $s4, $s3
    ctx->pc = 0x1d5264u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
    // 0x1d5268: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1d5268u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1d526c: 0xc04e2f4  jal         func_138BD0
    ctx->pc = 0x1D526Cu;
    SET_GPR_U32(ctx, 31, 0x1D5274u);
    ctx->pc = 0x1D5270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D526Cu;
    // 0x1d5270: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138BD0u, 0x1D526Cu, 0x1D5274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5274u;
label_1d5274:
    // 0x1d5274: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1D5274u;
    SET_GPR_U32(ctx, 31, 0x1D527Cu);
    ctx->pc = 0x1D5278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5274u;
    // 0x1d5278: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1D5274u, 0x1D527Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D527Cu;
label_1d527c:
    // 0x1d527c: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1d527cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d5280: 0x27a30070  addiu       $v1, $sp, 0x70
    ctx->pc = 0x1d5280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1d5284: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1d5284u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1d5288: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x1D5288u;
    SET_GPR_U32(ctx, 31, 0x1D5290u);
    ctx->pc = 0x1D528Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5288u;
    // 0x1d528c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x1D5288u, 0x1D5290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5290u;
label_1d5290:
    // 0x1d5290: 0x78480000  lq          $t0, 0x0($v0)
    ctx->pc = 0x1d5290u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d5294: 0x27a900c0  addiu       $t1, $sp, 0xC0
    ctx->pc = 0x1d5294u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1d5298: 0x78470010  lq          $a3, 0x10($v0)
    ctx->pc = 0x1d5298u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1d529c: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1d529cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1d52a0: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x1d52a0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1d52a4: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x1d52a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1d52a8: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x1d52a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1d52ac: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1d52acu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1d52b0: 0x7d280000  sq          $t0, 0x0($t1)
    ctx->pc = 0x1d52b0u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), GPR_VEC(ctx, 8));
    // 0x1d52b4: 0x7d270010  sq          $a3, 0x10($t1)
    ctx->pc = 0x1d52b4u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 16), GPR_VEC(ctx, 7));
    // 0x1d52b8: 0x7d230020  sq          $v1, 0x20($t1)
    ctx->pc = 0x1d52b8u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 32), GPR_VEC(ctx, 3));
    // 0x1d52bc: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1D52BCu;
    SET_GPR_U32(ctx, 31, 0x1D52C4u);
    ctx->pc = 0x1D52C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D52BCu;
    // 0x1d52c0: 0x7d220030  sq          $v0, 0x30($t1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 9), 48), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1D52BCu, 0x1D52C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D52C4u;
label_1d52c4:
    // 0x1d52c4: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1D52C4u;
    SET_GPR_U32(ctx, 31, 0x1D52CCu);
    ctx->pc = 0x1D52C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D52C4u;
    // 0x1d52c8: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1D52C4u, 0x1D52CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D52CCu;
label_1d52cc:
    // 0x1d52cc: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x1d52ccu;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x1d52d0: 0x3c0243fa  lui         $v0, 0x43FA
    ctx->pc = 0x1d52d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17402 << 16));
    // 0x1d52d4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d52d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d52d8: 0x0  nop
    ctx->pc = 0x1d52d8u;
    // NOP
    // 0x1d52dc: 0x4600ab03  div.s       $f12, $f21, $f0
    ctx->pc = 0x1d52dcu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[21], ctx->f[0]); }
    // 0x1d52e0: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1d52e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1d52e4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d52e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d52e8: 0x0  nop
    ctx->pc = 0x1d52e8u;
    // NOP
    // 0x1d52ec: 0x0  nop
    ctx->pc = 0x1d52ecu;
    // NOP
    // 0x1d52f0: 0x46016036  c.le.s      $f12, $f1
    ctx->pc = 0x1d52f0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d52f4: 0x0  nop
    ctx->pc = 0x1d52f4u;
    // NOP
    // 0x1d52f8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1D52F8u;
    {
        const bool branch_taken_0x1d52f8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D52FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D52F8u;
        // 0x1d52fc: 0x3c024000  lui         $v0, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d52f8) {
            ctx->pc = 0x1D5304u;
            goto label_1d5304;
        }
    }
    ctx->pc = 0x1D5300u;
    // 0x1d5300: 0x46000b06  mov.s       $f12, $f1
    ctx->pc = 0x1d5300u;
    ctx->f[12] = FPU_MOV_S(ctx->f[1]);
label_1d5304:
    // 0x1d5304: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d5304u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5308: 0x0  nop
    ctx->pc = 0x1d5308u;
    // NOP
    // 0x1d530c: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x1d530cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d5310: 0x0  nop
    ctx->pc = 0x1d5310u;
    // NOP
    // 0x1d5314: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1D5314u;
    {
        const bool branch_taken_0x1d5314 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d5314) {
            ctx->pc = 0x1D5320u;
            goto label_1d5320;
        }
    }
    ctx->pc = 0x1D531Cu;
    // 0x1d531c: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1d531cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_1d5320:
    // 0x1d5320: 0xc04e31c  jal         func_138C70
    ctx->pc = 0x1D5320u;
    SET_GPR_U32(ctx, 31, 0x1D5328u);
    ctx->pc = 0x1D5324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5320u;
    // 0x1d5324: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138C70u, 0x1D5320u, 0x1D5328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5328u;
label_1d5328:
    // 0x1d5328: 0xc7ac00e0  lwc1        $f12, 0xE0($sp)
    ctx->pc = 0x1d5328u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d532c: 0xc7ad00e4  lwc1        $f13, 0xE4($sp)
    ctx->pc = 0x1d532cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1d5330: 0xc7ae00e8  lwc1        $f14, 0xE8($sp)
    ctx->pc = 0x1d5330u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1d5334: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D5334u;
    SET_GPR_U32(ctx, 31, 0x1D533Cu);
    ctx->pc = 0x1D5338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5334u;
    // 0x1d5338: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D5334u, 0x1D533Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D533Cu;
label_1d533c:
    // 0x1d533c: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1d533cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1d5340: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1d5340u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1d5344: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x1D5344u;
    SET_GPR_U32(ctx, 31, 0x1D534Cu);
    ctx->pc = 0x1D5348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5344u;
    // 0x1d5348: 0x27a60080  addiu       $a2, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x1D5344u, 0x1D534Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D534Cu;
label_1d534c:
    // 0x1d534c: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1d534cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1d5350: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x1D5350u;
    SET_GPR_U32(ctx, 31, 0x1D5358u);
    ctx->pc = 0x1D5354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5350u;
    // 0x1d5354: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x1D5350u, 0x1D5358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5358u;
label_1d5358:
    // 0x1d5358: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1d5358u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1d535c: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1D535Cu;
    SET_GPR_U32(ctx, 31, 0x1D5364u);
    ctx->pc = 0x1D5360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D535Cu;
    // 0x1d5360: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1D535Cu, 0x1D5364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5364u;
label_1d5364:
    // 0x1d5364: 0x0  nop
    ctx->pc = 0x1d5364u;
    // NOP
    // 0x1d5368: 0x0  nop
    ctx->pc = 0x1d5368u;
    // NOP
    // 0x1d536c: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x1d536cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x1d5370: 0x0  nop
    ctx->pc = 0x1d5370u;
    // NOP
    // 0x1d5374: 0x0  nop
    ctx->pc = 0x1d5374u;
    // NOP
    // 0x1d5378: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1D5378u;
    SET_GPR_U32(ctx, 31, 0x1D5380u);
    ctx->pc = 0x1D537Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5378u;
    // 0x1d537c: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1D5378u, 0x1D5380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5380u;
label_1d5380:
    // 0x1d5380: 0x0  nop
    ctx->pc = 0x1d5380u;
    // NOP
    // 0x1d5384: 0x0  nop
    ctx->pc = 0x1d5384u;
    // NOP
    // 0x1d5388: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x1d5388u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x1d538c: 0xc7a10094  lwc1        $f1, 0x94($sp)
    ctx->pc = 0x1d538cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d5390: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d5390u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5394: 0x0  nop
    ctx->pc = 0x1d5394u;
    // NOP
    // 0x1d5398: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1d5398u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d539c: 0x0  nop
    ctx->pc = 0x1d539cu;
    // NOP
    // 0x1d53a0: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x1D53A0u;
    {
        const bool branch_taken_0x1d53a0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d53a0) {
            ctx->pc = 0x1D53C8u;
            goto label_1d53c8;
        }
    }
    ctx->pc = 0x1D53A8u;
    // 0x1d53a8: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1d53a8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1d53ac: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1d53acu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1d53b0: 0xc07e470  jal         func_1F91C0
    ctx->pc = 0x1D53B0u;
    SET_GPR_U32(ctx, 31, 0x1D53B8u);
    ctx->pc = 0x1F91C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F91C0u, 0x1D53B0u, 0x1D53B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D53B8u;
label_1d53b8:
    // 0x1d53b8: 0x219c0  sll         $v1, $v0, 7
    ctx->pc = 0x1d53b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x1d53bc: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1d53bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1d53c0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1D53C0u;
    {
        const bool branch_taken_0x1d53c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D53C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D53C0u;
        // 0x1d53c4: 0x2453ff81  addiu       $s3, $v0, -0x7F (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967169));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d53c0) {
            ctx->pc = 0x1D53E8u;
            goto label_1d53e8;
        }
    }
    ctx->pc = 0x1D53C8u;
label_1d53c8:
    // 0x1d53c8: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1d53c8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1d53cc: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1d53ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1d53d0: 0xc07e470  jal         func_1F91C0
    ctx->pc = 0x1D53D0u;
    SET_GPR_U32(ctx, 31, 0x1D53D8u);
    ctx->pc = 0x1F91C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F91C0u, 0x1D53D0u, 0x1D53D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D53D8u;
label_1d53d8:
    // 0x1d53d8: 0x221c0  sll         $a0, $v0, 7
    ctx->pc = 0x1d53d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x1d53dc: 0x2403007f  addiu       $v1, $zero, 0x7F
    ctx->pc = 0x1d53dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1d53e0: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x1d53e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1d53e4: 0x629823  subu        $s3, $v1, $v0
    ctx->pc = 0x1d53e4u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1d53e8:
    // 0x1d53e8: 0xc04e264  jal         func_138990
    ctx->pc = 0x1D53E8u;
    SET_GPR_U32(ctx, 31, 0x1D53F0u);
    ctx->pc = 0x1D53ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D53E8u;
    // 0x1d53ec: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138990u, 0x1D53E8u, 0x1D53F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D53F0u;
label_1d53f0:
    // 0x1d53f0: 0x3c024220  lui         $v0, 0x4220
    ctx->pc = 0x1d53f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16928 << 16));
    // 0x1d53f4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d53f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d53f8: 0x0  nop
    ctx->pc = 0x1d53f8u;
    // NOP
    // 0x1d53fc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1d53fcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d5400: 0x0  nop
    ctx->pc = 0x1d5400u;
    // NOP
    // 0x1d5404: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x1D5404u;
    {
        const bool branch_taken_0x1d5404 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D5408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5404u;
        // 0x1d5408: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5404) {
            ctx->pc = 0x1D5424u;
            goto label_1d5424;
        }
    }
    ctx->pc = 0x1D540Cu;
    // 0x1d540c: 0x4601a834  c.lt.s      $f21, $f1
    ctx->pc = 0x1d540cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d5410: 0x0  nop
    ctx->pc = 0x1d5410u;
    // NOP
    // 0x1d5414: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1D5414u;
    {
        const bool branch_taken_0x1d5414 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d5414) {
            ctx->pc = 0x1D5420u;
            goto label_1d5420;
        }
    }
    ctx->pc = 0x1D541Cu;
    // 0x1d541c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1d541cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d5420:
    // 0x1d5420: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1d5420u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_1d5424:
    // 0x1d5424: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1D5424u;
    SET_GPR_U32(ctx, 31, 0x1D542Cu);
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1D5424u, 0x1D542Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D542Cu;
label_1d542c:
    // 0x1d542c: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1d542cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x1d5430: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d5430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5434: 0xc0400a4  jal         func_100290
    ctx->pc = 0x1D5434u;
    SET_GPR_U32(ctx, 31, 0x1D543Cu);
    ctx->pc = 0x1D5438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5434u;
    // 0x1d5438: 0x3283c  dsll32      $a1, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100290u, 0x1D5434u, 0x1D543Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D543Cu;
label_1d543c:
    // 0x1d543c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D543Cu;
    {
        const bool branch_taken_0x1d543c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d543c) {
            ctx->pc = 0x1D544Cu;
            goto label_1d544c;
        }
    }
    ctx->pc = 0x1D5444u;
    // 0x1d5444: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D5444u;
    {
        const bool branch_taken_0x1d5444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5444u;
        // 0x1d5448: 0x2410000f  addiu       $s0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5444) {
            ctx->pc = 0x1D5454u;
            goto label_1d5454;
        }
    }
    ctx->pc = 0x1D544Cu;
label_1d544c:
    // 0x1d544c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1d544cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d5450: 0x2413007f  addiu       $s3, $zero, 0x7F
    ctx->pc = 0x1d5450u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_1d5454:
    // 0x1d5454: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1d5454u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1d5458: 0xc04e938  jal         func_13A4E0
    ctx->pc = 0x1D5458u;
    SET_GPR_U32(ctx, 31, 0x1D5460u);
    ctx->pc = 0x1D545Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5458u;
    // 0x1d545c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A4E0u, 0x1D5458u, 0x1D5460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5460u;
label_1d5460:
    // 0x1d5460: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1d5460u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1d5464: 0xc04e964  jal         func_13A590
    ctx->pc = 0x1D5464u;
    SET_GPR_U32(ctx, 31, 0x1D546Cu);
    ctx->pc = 0x1D5468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5464u;
    // 0x1d5468: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A590u, 0x1D5464u, 0x1D546Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D546Cu;
label_1d546c:
    // 0x1d546c: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x1d546cu;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5470: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1d5470u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1d5474: 0xc04e97c  jal         func_13A5F0
    ctx->pc = 0x1D5474u;
    SET_GPR_U32(ctx, 31, 0x1D547Cu);
    ctx->pc = 0x1D5478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5474u;
    // 0x1d5478: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A5F0u, 0x1D5474u, 0x1D547Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D547Cu;
label_1d547c:
    // 0x1d547c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1d547cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1d5480: 0xc04e948  jal         func_13A520
    ctx->pc = 0x1D5480u;
    SET_GPR_U32(ctx, 31, 0x1D5488u);
    ctx->pc = 0x1D5484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5480u;
    // 0x1d5484: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A520u, 0x1D5480u, 0x1D5488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5488u;
label_1d5488:
    // 0x1d5488: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1d5488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d548c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1d548cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1d5490: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1d5490u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d5494: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1d5494u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1d5498: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1d5498u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d549c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1d549cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d54a0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1d54a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d54a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1d54a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d54a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D54A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D54ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D54A8u;
        // 0x1d54ac: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D54A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D54B0u;
}
