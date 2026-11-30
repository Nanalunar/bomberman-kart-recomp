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

// Function: sub_00173C40
// Address: 0x173c40 - 0x173d80
void sub_00173C40_0x173c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00173C40_0x173c40");
#endif

    switch (ctx->pc) {
        case 0x173c68u: goto label_173c68;
        case 0x173c78u: goto label_173c78;
        case 0x173c90u: goto label_173c90;
        case 0x173ca0u: goto label_173ca0;
        case 0x173cd8u: goto label_173cd8;
        case 0x173d20u: goto label_173d20;
        default: break;
    }

    ctx->pc = 0x173c40u;

    // 0x173c40: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x173c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x173c44: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x173c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x173c48: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x173c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x173c4c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x173c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x173c50: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x173c50u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173c54: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x173c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x173c58: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x173c58u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173c5c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x173c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x173c60: 0xc049240  jal         func_124900
    ctx->pc = 0x173C60u;
    SET_GPR_U32(ctx, 31, 0x173C68u);
    ctx->pc = 0x173C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173C60u;
    // 0x173c64: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x173C60u, 0x173C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173C68u;
label_173c68:
    // 0x173c68: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x173c68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173c6c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x173c6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173c70: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x173C70u;
    {
        const bool branch_taken_0x173c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x173C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173C70u;
        // 0x173c74: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173c70) {
            ctx->pc = 0x173D3Cu;
            goto label_173d3c;
        }
    }
    ctx->pc = 0x173C78u;
label_173c78:
    // 0x173c78: 0x7a8200a0  lq          $v0, 0xA0($s4)
    ctx->pc = 0x173c78u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 20), 160)));
    // 0x173c7c: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x173c7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x173c80: 0x7cc20000  sq          $v0, 0x0($a2)
    ctx->pc = 0x173c80u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    // 0x173c84: 0x868500d4  lh          $a1, 0xD4($s4)
    ctx->pc = 0x173c84u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 212)));
    // 0x173c88: 0xc04a444  jal         func_129110
    ctx->pc = 0x173C88u;
    SET_GPR_U32(ctx, 31, 0x173C90u);
    ctx->pc = 0x173C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173C88u;
    // 0x173c8c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x173C88u, 0x173C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173C90u;
label_173c90:
    // 0x173c90: 0xa68200d4  sh          $v0, 0xD4($s4)
    ctx->pc = 0x173c90u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 212), (uint16_t)GPR_U32(ctx, 2));
    // 0x173c94: 0x868500d4  lh          $a1, 0xD4($s4)
    ctx->pc = 0x173c94u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 212)));
    // 0x173c98: 0xc04a630  jal         func_1298C0
    ctx->pc = 0x173C98u;
    SET_GPR_U32(ctx, 31, 0x173CA0u);
    ctx->pc = 0x173C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173C98u;
    // 0x173c9c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1298C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1298C0u, 0x173C98u, 0x173CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173CA0u;
label_173ca0:
    // 0x173ca0: 0x3c034580  lui         $v1, 0x4580
    ctx->pc = 0x173ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17792 << 16));
    // 0x173ca4: 0x3c0243b4  lui         $v0, 0x43B4
    ctx->pc = 0x173ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17332 << 16));
    // 0x173ca8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x173ca8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x173cac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x173cacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173cb0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x173cb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x173cb4: 0x0  nop
    ctx->pc = 0x173cb4u;
    // NOP
    // 0x173cb8: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x173cb8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x173cbc: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x173cbcu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x173cc0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x173cc0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x173cc4: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x173cc4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x173cc8: 0x0  nop
    ctx->pc = 0x173cc8u;
    // NOP
    // 0x173ccc: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x173cccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x173cd0: 0xc045d64  jal         func_117590
    ctx->pc = 0x173CD0u;
    SET_GPR_U32(ctx, 31, 0x173CD8u);
    ctx->pc = 0x173CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173CD0u;
    // 0x173cd4: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x173CD0u, 0x173CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173CD8u;
label_173cd8:
    // 0x173cd8: 0xc7a10060  lwc1        $f1, 0x60($sp)
    ctx->pc = 0x173cd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x173cdc: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x173cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x173ce0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x173ce0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x173ce4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x173ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x173ce8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x173ce8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x173cec: 0x268400a0  addiu       $a0, $s4, 0xA0
    ctx->pc = 0x173cecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 160));
    // 0x173cf0: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x173cf0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x173cf4: 0x26820030  addiu       $v0, $s4, 0x30
    ctx->pc = 0x173cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 48));
    // 0x173cf8: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x173cf8u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x173cfc: 0xe6810030  swc1        $f1, 0x30($s4)
    ctx->pc = 0x173cfcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 48), bits); }
    // 0x173d00: 0xc7a10064  lwc1        $f1, 0x64($sp)
    ctx->pc = 0x173d00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x173d04: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x173d04u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x173d08: 0xe6800034  swc1        $f0, 0x34($s4)
    ctx->pc = 0x173d08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 52), bits); }
    // 0x173d0c: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x173d0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x173d10: 0xe6800038  swc1        $f0, 0x38($s4)
    ctx->pc = 0x173d10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 56), bits); }
    // 0x173d14: 0xae83003c  sw          $v1, 0x3C($s4)
    ctx->pc = 0x173d14u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 60), GPR_U32(ctx, 3));
    // 0x173d18: 0xc046384  jal         func_118E10
    ctx->pc = 0x173D18u;
    SET_GPR_U32(ctx, 31, 0x173D20u);
    ctx->pc = 0x173D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173D18u;
    // 0x173d1c: 0xae820080  sw          $v0, 0x80($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 128), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x173D18u, 0x173D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173D20u;
label_173d20:
    // 0x173d20: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x173d20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x173d24: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x173d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x173d28: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x173d28u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x173d2c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x173d2cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x173d30: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x173d30u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x173d34: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x173d34u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x173d38: 0x26940130  addiu       $s4, $s4, 0x130
    ctx->pc = 0x173d38u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 304));
label_173d3c:
    // 0x173d3c: 0x0  nop
    ctx->pc = 0x173d3cu;
    // NOP
    // 0x173d40: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x173d40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x173d44: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x173d44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x173d48: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x173d48u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x173d4c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x173d4cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x173d50: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x173d50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x173d54: 0x1440ffc8  bnez        $v0, . + 4 + (-0x38 << 2)
    ctx->pc = 0x173D54u;
    {
        const bool branch_taken_0x173d54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x173D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173D54u;
        // 0x173d58: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173d54) {
            ctx->pc = 0x173C78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_173c78;
        }
    }
    ctx->pc = 0x173D5Cu;
    // 0x173d5c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x173d5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x173d60: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x173d60u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x173d64: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x173d64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x173d68: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x173d68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x173d6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x173d6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x173d70: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x173d70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173d74: 0x3e00008  jr          $ra
    ctx->pc = 0x173D74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173D74u;
        // 0x173d78: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173D74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173D7Cu;
    // 0x173d7c: 0x0  nop
    ctx->pc = 0x173d7cu;
    // NOP
    ctx->pc = 0x173d80u;
}
