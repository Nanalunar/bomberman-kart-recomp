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

// Function: sub_00119E40
// Address: 0x119e40 - 0x11a0a0
void sub_00119E40_0x119e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00119E40_0x119e40");
#endif

    switch (ctx->pc) {
        case 0x119ed0u: goto label_119ed0;
        case 0x119ef4u: goto label_119ef4;
        case 0x119f30u: goto label_119f30;
        case 0x119f44u: goto label_119f44;
        case 0x119f58u: goto label_119f58;
        case 0x119f6cu: goto label_119f6c;
        case 0x119f98u: goto label_119f98;
        case 0x119fb0u: goto label_119fb0;
        case 0x119fbcu: goto label_119fbc;
        case 0x119fd4u: goto label_119fd4;
        case 0x11a06cu: goto label_11a06c;
        default: break;
    }

    ctx->pc = 0x119e40u;

    // 0x119e40: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x119e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x119e44: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x119e44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x119e48: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x119e48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x119e4c: 0x2463a560  addiu       $v1, $v1, -0x5AA0
    ctx->pc = 0x119e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944096));
    // 0x119e50: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x119e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x119e54: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x119e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x119e58: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x119e58u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119e5c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x119e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x119e60: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x119e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x119e64: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x119e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x119e68: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x119e68u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119e6c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x119e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x119e70: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x119e70u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119e74: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x119e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x119e78: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x119e78u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119e7c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x119e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x119e80: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x119e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x119e84: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x119e84u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x119e88: 0xafa400bc  sw          $a0, 0xBC($sp)
    ctx->pc = 0x119e88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 4));
    // 0x119e8c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x119e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x119e90: 0x80840000  lb          $a0, 0x0($a0)
    ctx->pc = 0x119e90u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x119e94: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x119e94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x119e98: 0x10830074  beq         $a0, $v1, . + 4 + (0x74 << 2)
    ctx->pc = 0x119E98u;
    {
        const bool branch_taken_0x119e98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x119E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119E98u;
        // 0x119e9c: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x119e98) {
            ctx->pc = 0x11A06Cu;
            goto label_11a06c;
        }
    }
    ctx->pc = 0x119EA0u;
    // 0x119ea0: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x119ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x119ea4: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x119ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x119ea8: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x119ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x119eac: 0x2463f44c  addiu       $v1, $v1, -0xBB4
    ctx->pc = 0x119eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964300));
    // 0x119eb0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x119eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x119eb4: 0x490c0  sll         $s2, $a0, 3
    ctx->pc = 0x119eb4u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x119eb8: 0x2442f450  addiu       $v0, $v0, -0xBB0
    ctx->pc = 0x119eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964304));
    // 0x119ebc: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x119ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x119ec0: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x119ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x119ec4: 0xac750000  sw          $s5, 0x0($v1)
    ctx->pc = 0x119ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 21));
    // 0x119ec8: 0xc046658  jal         func_119960
    ctx->pc = 0x119EC8u;
    SET_GPR_U32(ctx, 31, 0x119ED0u);
    ctx->pc = 0x119ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119EC8u;
    // 0x119ecc: 0xac540000  sw          $s4, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x119EC8u, 0x119ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119ED0u;
label_119ed0:
    // 0x119ed0: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x119ed0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x119ed4: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x119ed4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x119ed8: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x119ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x119edc: 0x151100  sll         $v0, $s5, 4
    ctx->pc = 0x119edcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
    // 0x119ee0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x119ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x119ee4: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x119ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x119ee8: 0x2803c  dsll32      $s0, $v0, 0
    ctx->pc = 0x119ee8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 0));
    // 0x119eec: 0xc04665c  jal         func_119970
    ctx->pc = 0x119EECu;
    SET_GPR_U32(ctx, 31, 0x119EF4u);
    ctx->pc = 0x119EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119EECu;
    // 0x119ef0: 0x10803f  dsra32      $s0, $s0, 0 (Delay Slot)
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x119EECu, 0x119EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119EF4u;
label_119ef4:
    // 0x119ef4: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x119ef4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
    // 0x119ef8: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x119ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x119efc: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x119efcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x119f00: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x119f00u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x119f04: 0x141900  sll         $v1, $s4, 4
    ctx->pc = 0x119f04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x119f08: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x119f08u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x119f0c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x119f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x119f10: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x119f10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x119f14: 0x2442f430  addiu       $v0, $v0, -0xBD0
    ctx->pc = 0x119f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964272));
    // 0x119f18: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x119f18u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x119f1c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x119f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x119f20: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x119f20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x119f24: 0x2031825  or          $v1, $s0, $v1
    ctx->pc = 0x119f24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | GPR_U64(ctx, 3));
    // 0x119f28: 0xc046658  jal         func_119960
    ctx->pc = 0x119F28u;
    SET_GPR_U32(ctx, 31, 0x119F30u);
    ctx->pc = 0x119F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119F28u;
    // 0x119f2c: 0xfc430000  sd          $v1, 0x0($v0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x119F28u, 0x119F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119F30u;
label_119f30:
    // 0x119f30: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x119f30u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x119f34: 0x13b043  sra         $s6, $s3, 1
    ctx->pc = 0x119f34u;
    SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 19), 1));
    // 0x119f38: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x119f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x119f3c: 0xc04665c  jal         func_119970
    ctx->pc = 0x119F3Cu;
    SET_GPR_U32(ctx, 31, 0x119F44u);
    ctx->pc = 0x119F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119F3Cu;
    // 0x119f40: 0x568023  subu        $s0, $v0, $s6 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x119F3Cu, 0x119F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119F44u;
label_119f44:
    // 0x119f44: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x119f44u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x119f48: 0x1eb843  sra         $s7, $fp, 1
    ctx->pc = 0x119f48u;
    SET_GPR_S32(ctx, 23, SRA32(GPR_S32(ctx, 30), 1));
    // 0x119f4c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x119f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x119f50: 0xc046658  jal         func_119960
    ctx->pc = 0x119F50u;
    SET_GPR_U32(ctx, 31, 0x119F58u);
    ctx->pc = 0x119F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119F50u;
    // 0x119f54: 0x578823  subu        $s1, $v0, $s7 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x119F50u, 0x119F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119F58u;
label_119f58:
    // 0x119f58: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x119f58u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x119f5c: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x119f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x119f60: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x119f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x119f64: 0xc04665c  jal         func_119970
    ctx->pc = 0x119F64u;
    SET_GPR_U32(ctx, 31, 0x119F6Cu);
    ctx->pc = 0x119F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119F64u;
    // 0x119f68: 0x2455ffff  addiu       $s5, $v0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x119F64u, 0x119F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119F6Cu;
label_119f6c:
    // 0x119f6c: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x119f6cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x119f70: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x119f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x119f74: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x119f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x119f78: 0x6010002  bgez        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x119F78u;
    {
        const bool branch_taken_0x119f78 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x119F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119F78u;
        // 0x119f7c: 0x2454ffff  addiu       $s4, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119f78) {
            ctx->pc = 0x119F84u;
            goto label_119f84;
        }
    }
    ctx->pc = 0x119F80u;
    // 0x119f80: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x119f80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_119f84:
    // 0x119f84: 0x6210002  bgez        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x119F84u;
    {
        const bool branch_taken_0x119f84 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x119f84) {
            ctx->pc = 0x119F90u;
            goto label_119f90;
        }
    }
    ctx->pc = 0x119F8Cu;
    // 0x119f8c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x119f8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_119f90:
    // 0x119f90: 0xc046658  jal         func_119960
    ctx->pc = 0x119F90u;
    SET_GPR_U32(ctx, 31, 0x119F98u);
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x119F90u, 0x119F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119F98u;
label_119f98:
    // 0x119f98: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x119f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x119f9c: 0x55082a  slt         $at, $v0, $s5
    ctx->pc = 0x119f9cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x119fa0: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x119FA0u;
    {
        const bool branch_taken_0x119fa0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x119fa0) {
            ctx->pc = 0x119FB4u;
            goto label_119fb4;
        }
    }
    ctx->pc = 0x119FA8u;
    // 0x119fa8: 0xc046658  jal         func_119960
    ctx->pc = 0x119FA8u;
    SET_GPR_U32(ctx, 31, 0x119FB0u);
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x119FA8u, 0x119FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119FB0u;
label_119fb0:
    // 0x119fb0: 0x2455ffff  addiu       $s5, $v0, -0x1
    ctx->pc = 0x119fb0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_119fb4:
    // 0x119fb4: 0xc04665c  jal         func_119970
    ctx->pc = 0x119FB4u;
    SET_GPR_U32(ctx, 31, 0x119FBCu);
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x119FB4u, 0x119FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119FBCu;
label_119fbc:
    // 0x119fbc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x119fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x119fc0: 0x54082a  slt         $at, $v0, $s4
    ctx->pc = 0x119fc0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x119fc4: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x119FC4u;
    {
        const bool branch_taken_0x119fc4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x119fc4) {
            ctx->pc = 0x119FD8u;
            goto label_119fd8;
        }
    }
    ctx->pc = 0x119FCCu;
    // 0x119fcc: 0xc04665c  jal         func_119970
    ctx->pc = 0x119FCCu;
    SET_GPR_U32(ctx, 31, 0x119FD4u);
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x119FCCu, 0x119FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119FD4u;
label_119fd4:
    // 0x119fd4: 0x2454ffff  addiu       $s4, $v0, -0x1
    ctx->pc = 0x119fd4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_119fd8:
    // 0x119fd8: 0x15103c  dsll32      $v0, $s5, 0
    ctx->pc = 0x119fd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 0));
    // 0x119fdc: 0x10183c  dsll32      $v1, $s0, 0
    ctx->pc = 0x119fdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 0));
    // 0x119fe0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x119fe0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x119fe4: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x119fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
    // 0x119fe8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x119fe8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x119fec: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x119fecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x119ff0: 0x622025  or          $a0, $v1, $v0
    ctx->pc = 0x119ff0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x119ff4: 0x24a5f440  addiu       $a1, $a1, -0xBC0
    ctx->pc = 0x119ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964288));
    // 0x119ff8: 0x11103c  dsll32      $v0, $s1, 0
    ctx->pc = 0x119ff8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 0));
    // 0x119ffc: 0xb22821  addu        $a1, $a1, $s2
    ctx->pc = 0x119ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x11a000: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11a000u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11a004: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x11a004u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11a008: 0x44930800  mtc1        $s3, $f1
    ctx->pc = 0x11a008u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x11a00c: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11a00cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11a010: 0x8fa400bc  lw          $a0, 0xBC($sp)
    ctx->pc = 0x11a010u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x11a014: 0x449e0000  mtc1        $fp, $f0
    ctx->pc = 0x11a014u;
    { uint32_t bits = GPR_U32(ctx, 30); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11a018: 0x0  nop
    ctx->pc = 0x11a018u;
    // NOP
    // 0x11a01c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x11a01cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x11a020: 0x14103c  dsll32      $v0, $s4, 0
    ctx->pc = 0x11a020u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 0));
    // 0x11a024: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11a024u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11a028: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x11a028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x11a02c: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x11a02cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x11a030: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x11a030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x11a034: 0x2442f444  addiu       $v0, $v0, -0xBBC
    ctx->pc = 0x11a034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964292));
    // 0x11a038: 0xe4a10000  swc1        $f1, 0x0($a1)
    ctx->pc = 0x11a038u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x11a03c: 0x523021  addu        $a2, $v0, $s2
    ctx->pc = 0x11a03cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x11a040: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x11a040u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x11a044: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x11a044u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
    // 0x11a048: 0x24a5f448  addiu       $a1, $a1, -0xBB8
    ctx->pc = 0x11a048u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964296));
    // 0x11a04c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x11a04cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x11a050: 0x2442f438  addiu       $v0, $v0, -0xBC8
    ctx->pc = 0x11a050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964280));
    // 0x11a054: 0xb22821  addu        $a1, $a1, $s2
    ctx->pc = 0x11a054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x11a058: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x11a058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x11a05c: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x11a05cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x11a060: 0xe4b40000  swc1        $f20, 0x0($a1)
    ctx->pc = 0x11a060u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x11a064: 0xc046828  jal         func_11A0A0
    ctx->pc = 0x11A064u;
    SET_GPR_U32(ctx, 31, 0x11A06Cu);
    ctx->pc = 0x11A068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A064u;
    // 0x11a068: 0xfc430000  sd          $v1, 0x0($v0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A0A0u, 0x11A064u, 0x11A06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A06Cu;
label_11a06c:
    // 0x11a06c: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x11a06cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x11a070: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x11a070u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x11a074: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x11a074u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x11a078: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x11a078u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x11a07c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x11a07cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x11a080: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x11a080u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x11a084: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x11a084u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11a088: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x11a088u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11a08c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x11a08cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11a090: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x11a090u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11a094: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x11a094u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11a098: 0x3e00008  jr          $ra
    ctx->pc = 0x11A098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11A09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A098u;
        // 0x11a09c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11A098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11A0A0u;
}
