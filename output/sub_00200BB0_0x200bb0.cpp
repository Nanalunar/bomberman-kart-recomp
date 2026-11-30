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

// Function: sub_00200BB0
// Address: 0x200bb0 - 0x201418
void sub_00200BB0_0x200bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00200BB0_0x200bb0");
#endif

    switch (ctx->pc) {
        case 0x200c48u: goto label_200c48;
        case 0x200c88u: goto label_200c88;
        case 0x200ca8u: goto label_200ca8;
        case 0x200ce4u: goto label_200ce4;
        case 0x200d18u: goto label_200d18;
        case 0x200d60u: goto label_200d60;
        case 0x200d78u: goto label_200d78;
        case 0x200dd8u: goto label_200dd8;
        case 0x200e28u: goto label_200e28;
        case 0x200e40u: goto label_200e40;
        case 0x200e80u: goto label_200e80;
        case 0x200eccu: goto label_200ecc;
        case 0x200ef8u: goto label_200ef8;
        case 0x200f40u: goto label_200f40;
        case 0x200fa8u: goto label_200fa8;
        case 0x200fd0u: goto label_200fd0;
        case 0x201004u: goto label_201004;
        case 0x201048u: goto label_201048;
        case 0x201078u: goto label_201078;
        case 0x2010f8u: goto label_2010f8;
        case 0x201118u: goto label_201118;
        case 0x201160u: goto label_201160;
        case 0x201188u: goto label_201188;
        case 0x201200u: goto label_201200;
        case 0x201230u: goto label_201230;
        case 0x201260u: goto label_201260;
        case 0x201278u: goto label_201278;
        case 0x2012b8u: goto label_2012b8;
        case 0x2012e8u: goto label_2012e8;
        case 0x201300u: goto label_201300;
        case 0x201348u: goto label_201348;
        case 0x201390u: goto label_201390;
        default: break;
    }

    ctx->pc = 0x200bb0u;

    // 0x200bb0: 0x24c2fffd  addiu       $v0, $a2, -0x3
    ctx->pc = 0x200bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967293));
    // 0x200bb4: 0x24ca0004  addiu       $t2, $a2, 0x4
    ctx->pc = 0x200bb4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x200bb8: 0x28430000  slti        $v1, $v0, 0x0
    ctx->pc = 0x200bb8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x200bbc: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x200bbcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x200bc0: 0x143100b  movn        $v0, $t2, $v1
    ctx->pc = 0x200bc0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 10));
    // 0x200bc4: 0xffb70188  sd          $s7, 0x188($sp)
    ctx->pc = 0x200bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 392), GPR_U64(ctx, 23));
    // 0x200bc8: 0x2b8c3  sra         $s7, $v0, 3
    ctx->pc = 0x200bc8u;
    SET_GPR_S32(ctx, 23, SRA32(GPR_S32(ctx, 2), 3));
    // 0x200bcc: 0xafa80144  sw          $t0, 0x144($sp)
    ctx->pc = 0x200bccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 8));
    // 0x200bd0: 0x2ae20000  slti        $v0, $s7, 0x0
    ctx->pc = 0x200bd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x200bd4: 0x84080  sll         $t0, $t0, 2
    ctx->pc = 0x200bd4u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x200bd8: 0x2b80b  movn        $s7, $zero, $v0
    ctx->pc = 0x200bd8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 0));
    // 0x200bdc: 0xffb40170  sd          $s4, 0x170($sp)
    ctx->pc = 0x200bdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 20));
    // 0x200be0: 0x3c140027  lui         $s4, 0x27
    ctx->pc = 0x200be0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)39 << 16));
    // 0x200be4: 0x288a021  addu        $s4, $s4, $t0
    ctx->pc = 0x200be4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 8)));
    // 0x200be8: 0x8e945e18  lw          $s4, 0x5E18($s4)
    ctx->pc = 0x200be8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24088)));
    // 0x200bec: 0x1710c0  sll         $v0, $s7, 3
    ctx->pc = 0x200becu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 3));
    // 0x200bf0: 0xffb20160  sd          $s2, 0x160($sp)
    ctx->pc = 0x200bf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 18));
    // 0x200bf4: 0x24f2ffff  addiu       $s2, $a3, -0x1
    ctx->pc = 0x200bf4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x200bf8: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x200bf8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x200bfc: 0x2541821  addu        $v1, $s2, $s4
    ctx->pc = 0x200bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x200c00: 0xffb10158  sd          $s1, 0x158($sp)
    ctx->pc = 0x200c00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 344), GPR_U64(ctx, 17));
    // 0x200c04: 0x24d1fff8  addiu       $s1, $a2, -0x8
    ctx->pc = 0x200c04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967288));
    // 0x200c08: 0xffbe0190  sd          $fp, 0x190($sp)
    ctx->pc = 0x200c08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 400), GPR_U64(ctx, 30));
    // 0x200c0c: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x200c0cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200c10: 0xffb00150  sd          $s0, 0x150($sp)
    ctx->pc = 0x200c10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 16));
    // 0x200c14: 0x2f22823  subu        $a1, $s7, $s2
    ctx->pc = 0x200c14u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 18)));
    // 0x200c18: 0xffb30168  sd          $s3, 0x168($sp)
    ctx->pc = 0x200c18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 360), GPR_U64(ctx, 19));
    // 0x200c1c: 0xffb50178  sd          $s5, 0x178($sp)
    ctx->pc = 0x200c1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 376), GPR_U64(ctx, 21));
    // 0x200c20: 0xffb60180  sd          $s6, 0x180($sp)
    ctx->pc = 0x200c20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 22));
    // 0x200c24: 0xffbf0198  sd          $ra, 0x198($sp)
    ctx->pc = 0x200c24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 408), GPR_U64(ctx, 31));
    // 0x200c28: 0xe7b401a0  swc1        $f20, 0x1A0($sp)
    ctx->pc = 0x200c28u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 416), bits); }
    // 0x200c2c: 0xafa40140  sw          $a0, 0x140($sp)
    ctx->pc = 0x200c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 4));
    // 0x200c30: 0x460000f  bltz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x200C30u;
    {
        const bool branch_taken_0x200c30 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x200C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200C30u;
        // 0x200c34: 0xafa90148  sw          $t1, 0x148($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200c30) {
            ctx->pc = 0x200C70u;
            goto label_200c70;
        }
    }
    ctx->pc = 0x200C38u;
    // 0x200c38: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x200c38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x200c3c: 0x24660001  addiu       $a2, $v1, 0x1
    ctx->pc = 0x200c3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x200c40: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x200c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x200c44: 0x27a30050  addiu       $v1, $sp, 0x50
    ctx->pc = 0x200c44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_200c48:
    // 0x200c48: 0x4a20004  bltzl       $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x200C48u;
    {
        const bool branch_taken_0x200c48 = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x200c48) {
            ctx->pc = 0x200C4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x200C48u;
            // 0x200c4c: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200C5Cu;
            goto label_200c5c;
        }
    }
    ctx->pc = 0x200C50u;
    // 0x200c50: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x200c50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x200c54: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x200c54u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x200c58: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x200c58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_200c5c:
    // 0x200c5c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x200c5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x200c60: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x200c60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x200c64: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x200c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x200c68: 0x14c0fff7  bnez        $a2, . + 4 + (-0x9 << 2)
    ctx->pc = 0x200C68u;
    {
        const bool branch_taken_0x200c68 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x200C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200C68u;
        // 0x200c6c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200c68) {
            ctx->pc = 0x200C48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200c48;
        }
    }
    ctx->pc = 0x200C70u;
label_200c70:
    // 0x200c70: 0x680001b  bltz        $s4, . + 4 + (0x1B << 2)
    ctx->pc = 0x200C70u;
    {
        const bool branch_taken_0x200c70 = (GPR_S64(ctx, 20) < 0);
        ctx->pc = 0x200C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200C70u;
        // 0x200c74: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200c70) {
            ctx->pc = 0x200CE0u;
            goto label_200ce0;
        }
    }
    ctx->pc = 0x200C78u;
    // 0x200c78: 0x27a200f0  addiu       $v0, $sp, 0xF0
    ctx->pc = 0x200c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x200c7c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x200c7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200c80: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x200c80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200c84: 0x0  nop
    ctx->pc = 0x200c84u;
    // NOP
label_200c88:
    // 0x200c88: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x200c88u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x200c8c: 0x642000f  bltzl       $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x200C8Cu;
    {
        const bool branch_taken_0x200c8c = (GPR_S64(ctx, 18) < 0);
        if (branch_taken_0x200c8c) {
            ctx->pc = 0x200C90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x200C8Cu;
            // 0x200c90: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200CCCu;
            goto label_200ccc;
        }
    }
    ctx->pc = 0x200C94u;
    // 0x200c94: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x200c94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x200c98: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x200c98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x200c9c: 0x8fa30140  lw          $v1, 0x140($sp)
    ctx->pc = 0x200c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x200ca0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x200ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x200ca4: 0x26450001  addiu       $a1, $s2, 0x1
    ctx->pc = 0x200ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_200ca8:
    // 0x200ca8: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x200ca8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x200cac: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x200cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x200cb0: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x200cb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x200cb4: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x200cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x200cb8: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x200cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x200cbc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x200cbcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x200cc0: 0x14a0fff9  bnez        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x200CC0u;
    {
        const bool branch_taken_0x200cc0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x200CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200CC0u;
        // 0x200cc4: 0x46001080  add.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x200cc0) {
            ctx->pc = 0x200CA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200ca8;
        }
    }
    ctx->pc = 0x200CC8u;
    // 0x200cc8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x200cc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_200ccc:
    // 0x200ccc: 0xe4e20000  swc1        $f2, 0x0($a3)
    ctx->pc = 0x200cccu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x200cd0: 0x286102a  slt         $v0, $s4, $a2
    ctx->pc = 0x200cd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x200cd4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x200cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x200cd8: 0x1040ffeb  beqz        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x200CD8u;
    {
        const bool branch_taken_0x200cd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x200CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200CD8u;
        // 0x200cdc: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200cd8) {
            ctx->pc = 0x200C88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200c88;
        }
    }
    ctx->pc = 0x200CE0u;
label_200ce0:
    // 0x200ce0: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x200ce0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_200ce4:
    // 0x200ce4: 0x109880  sll         $s3, $s0, 2
    ctx->pc = 0x200ce4u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x200ce8: 0x27a300f0  addiu       $v1, $sp, 0xF0
    ctx->pc = 0x200ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x200cec: 0x731021  addu        $v0, $v1, $s3
    ctx->pc = 0x200cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x200cf0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x200cf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200cf4: 0x1a000017  blez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x200CF4u;
    {
        const bool branch_taken_0x200cf4 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x200CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200CF4u;
        // 0x200cf8: 0xc4540000  lwc1        $f20, 0x0($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x200cf4) {
            ctx->pc = 0x200D54u;
            goto label_200d54;
        }
    }
    ctx->pc = 0x200CFCu;
    // 0x200cfc: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x200cfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x200d00: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x200d00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x200d04: 0x2443fffc  addiu       $v1, $v0, -0x4
    ctx->pc = 0x200d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x200d08: 0x3c014380  lui         $at, 0x4380
    ctx->pc = 0x200d08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17280 << 16));
    // 0x200d0c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x200d0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x200d10: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x200d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200d14: 0x0  nop
    ctx->pc = 0x200d14u;
    // NOP
label_200d18:
    // 0x200d18: 0x4604a002  mul.s       $f0, $f20, $f4
    ctx->pc = 0x200d18u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[4]);
    // 0x200d1c: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x200d1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x200d20: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x200d20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x200d24: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x200d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x200d28: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x200d28u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x200d2c: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x200d2cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x200d30: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x200d30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x200d34: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x200d34u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x200d38: 0x46031002  mul.s       $f0, $f2, $f3
    ctx->pc = 0x200d38u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x200d3c: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x200d3cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x200d40: 0x46020d00  add.s       $f20, $f1, $f2
    ctx->pc = 0x200d40u;
    ctx->f[20] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x200d44: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x200d44u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x200d48: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x200d48u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x200d4c: 0x1ca0fff2  bgtz        $a1, . + 4 + (-0xE << 2)
    ctx->pc = 0x200D4Cu;
    {
        const bool branch_taken_0x200d4c = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x200D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200D4Cu;
        // 0x200d50: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200d4c) {
            ctx->pc = 0x200D18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200d18;
        }
    }
    ctx->pc = 0x200D54u;
label_200d54:
    // 0x200d54: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x200d54u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x200d58: 0xc07f680  jal         func_1FDA00
    ctx->pc = 0x200D58u;
    SET_GPR_U32(ctx, 31, 0x200D60u);
    ctx->pc = 0x200D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200D58u;
    // 0x200d5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDA00u, 0x200D58u, 0x200D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200D60u;
label_200d60:
    // 0x200d60: 0x3c013e00  lui         $at, 0x3E00
    ctx->pc = 0x200d60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15872 << 16));
    // 0x200d64: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x200d64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x200d68: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x200d68u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x200d6c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x200d6cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200d70: 0xc080588  jal         func_201620
    ctx->pc = 0x200D70u;
    SET_GPR_U32(ctx, 31, 0x200D78u);
    ctx->pc = 0x200D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200D70u;
    // 0x200d74: 0x460ca302  mul.s       $f12, $f20, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x201620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201620u, 0x200D70u, 0x200D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200D78u;
label_200d78:
    // 0x200d78: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x200d78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x200d7c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x200d7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x200d80: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x200d80u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x200d84: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x200d84u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x200d88: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x200d88u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x200d8c: 0x44150000  mfc1        $s5, $f0
    ctx->pc = 0x200d8cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 21, bits); }
    // 0x200d90: 0x44950000  mtc1        $s5, $f0
    ctx->pc = 0x200d90u;
    { uint32_t bits = GPR_U32(ctx, 21); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x200d94: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x200d94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x200d98: 0x1a20000f  blez        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x200D98u;
    {
        const bool branch_taken_0x200d98 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x200D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200D98u;
        // 0x200d9c: 0x4600a501  sub.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x200d98) {
            ctx->pc = 0x200DD8u;
            goto label_200dd8;
        }
    }
    ctx->pc = 0x200DA0u;
    // 0x200da0: 0x2663fffc  addiu       $v1, $s3, -0x4
    ctx->pc = 0x200da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967292));
    // 0x200da4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x200da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x200da8: 0x3a32821  addu        $a1, $sp, $v1
    ctx->pc = 0x200da8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x200dac: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x200dacu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x200db0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x200db0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x200db4: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x200db4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x200db8: 0x912023  subu        $a0, $a0, $s1
    ctx->pc = 0x200db8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x200dbc: 0x433007  srav        $a2, $v1, $v0
    ctx->pc = 0x200dbcu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x200dc0: 0x461004  sllv        $v0, $a2, $v0
    ctx->pc = 0x200dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), GPR_U32(ctx, 2) & 0x1F));
    // 0x200dc4: 0x2a6a821  addu        $s5, $s5, $a2
    ctx->pc = 0x200dc4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 6)));
    // 0x200dc8: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x200dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x200dcc: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x200dccu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x200dd0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x200DD0u;
    {
        const bool branch_taken_0x200dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200DD0u;
        // 0x200dd4: 0x83b007  srav        $s6, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 3), GPR_U32(ctx, 4) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200dd0) {
            ctx->pc = 0x200E04u;
            goto label_200e04;
        }
    }
    ctx->pc = 0x200DD8u;
label_200dd8:
    // 0x200dd8: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x200DD8u;
    {
        const bool branch_taken_0x200dd8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x200DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200DD8u;
        // 0x200ddc: 0x27d1021  addu        $v0, $s3, $sp (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 29)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200dd8) {
            ctx->pc = 0x200DF0u;
            goto label_200df0;
        }
    }
    ctx->pc = 0x200DE0u;
    // 0x200de0: 0x8c43fffc  lw          $v1, -0x4($v0)
    ctx->pc = 0x200de0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    // 0x200de4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x200DE4u;
    {
        const bool branch_taken_0x200de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200DE4u;
        // 0x200de8: 0x3b203  sra         $s6, $v1, 8 (Delay Slot)
        SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200de4) {
            ctx->pc = 0x200E04u;
            goto label_200e04;
        }
    }
    ctx->pc = 0x200DECu;
    // 0x200dec: 0x0  nop
    ctx->pc = 0x200decu;
    // NOP
label_200df0:
    // 0x200df0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x200df0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x200df4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x200df4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x200df8: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x200df8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x200dfc: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x200DFCu;
    {
        const bool branch_taken_0x200dfc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x200dfc) {
            ctx->pc = 0x200E00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x200DFCu;
            // 0x200e00: 0x24160002  addiu       $s6, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200E04u;
            goto label_200e04;
        }
    }
    ctx->pc = 0x200E04u;
label_200e04:
    // 0x200e04: 0x1ac00032  blez        $s6, . + 4 + (0x32 << 2)
    ctx->pc = 0x200E04u;
    {
        const bool branch_taken_0x200e04 = (GPR_S64(ctx, 22) <= 0);
        if (branch_taken_0x200e04) {
            ctx->pc = 0x200ED0u;
            goto label_200ed0;
        }
    }
    ctx->pc = 0x200E0Cu;
    // 0x200e0c: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x200e0cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x200e10: 0x1a000012  blez        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x200E10u;
    {
        const bool branch_taken_0x200e10 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x200E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200E10u;
        // 0x200e14: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200e10) {
            ctx->pc = 0x200E5Cu;
            goto label_200e5c;
        }
    }
    ctx->pc = 0x200E18u;
    // 0x200e18: 0x24080100  addiu       $t0, $zero, 0x100
    ctx->pc = 0x200e18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x200e1c: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x200e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x200e20: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x200e20u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200e24: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x200e24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_200e28:
    // 0x200e28: 0x14e00005  bnez        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x200E28u;
    {
        const bool branch_taken_0x200e28 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x200E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200E28u;
        // 0x200e2c: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200e28) {
            ctx->pc = 0x200E40u;
            goto label_200e40;
        }
    }
    ctx->pc = 0x200E30u;
    // 0x200e30: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x200E30u;
    {
        const bool branch_taken_0x200e30 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x200E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200E30u;
        // 0x200e34: 0x1051023  subu        $v0, $t0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200e30) {
            ctx->pc = 0x200E48u;
            goto label_200e48;
        }
    }
    ctx->pc = 0x200E38u;
    // 0x200e38: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x200E38u;
    {
        const bool branch_taken_0x200e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200E38u;
        // 0x200e3c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200e38) {
            ctx->pc = 0x200E44u;
            goto label_200e44;
        }
    }
    ctx->pc = 0x200E40u;
label_200e40:
    // 0x200e40: 0x851023  subu        $v0, $a0, $a1
    ctx->pc = 0x200e40u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_200e44:
    // 0x200e44: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x200e44u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_200e48:
    // 0x200e48: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x200e48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x200e4c: 0x0  nop
    ctx->pc = 0x200e4cu;
    // NOP
    // 0x200e50: 0x0  nop
    ctx->pc = 0x200e50u;
    // NOP
    // 0x200e54: 0x14c0fff4  bnez        $a2, . + 4 + (-0xC << 2)
    ctx->pc = 0x200E54u;
    {
        const bool branch_taken_0x200e54 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x200E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200E54u;
        // 0x200e58: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200e54) {
            ctx->pc = 0x200E28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200e28;
        }
    }
    ctx->pc = 0x200E5Cu;
label_200e5c:
    // 0x200e5c: 0x1a200013  blez        $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x200E5Cu;
    {
        const bool branch_taken_0x200e5c = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x200E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200E5Cu;
        // 0x200e60: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200e5c) {
            ctx->pc = 0x200EACu;
            goto label_200eac;
        }
    }
    ctx->pc = 0x200E64u;
    // 0x200e64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x200e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x200e68: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x200E68u;
    {
        const bool branch_taken_0x200e68 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x200E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200E68u;
        // 0x200e6c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200e68) {
            ctx->pc = 0x200E80u;
            goto label_200e80;
        }
    }
    ctx->pc = 0x200E70u;
    // 0x200e70: 0x52220009  beql        $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x200E70u;
    {
        const bool branch_taken_0x200e70 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x200e70) {
            ctx->pc = 0x200E74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x200E70u;
            // 0x200e74: 0x2662fffc  addiu       $v0, $s3, -0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967292));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200E98u;
            goto label_200e98;
        }
    }
    ctx->pc = 0x200E78u;
    // 0x200e78: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x200E78u;
    {
        const bool branch_taken_0x200e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x200e78) {
            ctx->pc = 0x200EACu;
            goto label_200eac;
        }
    }
    ctx->pc = 0x200E80u;
label_200e80:
    // 0x200e80: 0x2662fffc  addiu       $v0, $s3, -0x4
    ctx->pc = 0x200e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967292));
    // 0x200e84: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x200e84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x200e88: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x200e88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x200e8c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x200E8Cu;
    {
        const bool branch_taken_0x200e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200E8Cu;
        // 0x200e90: 0x3063007f  andi        $v1, $v1, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x200e8c) {
            ctx->pc = 0x200EA4u;
            goto label_200ea4;
        }
    }
    ctx->pc = 0x200E94u;
    // 0x200e94: 0x0  nop
    ctx->pc = 0x200e94u;
    // NOP
label_200e98:
    // 0x200e98: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x200e98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x200e9c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x200e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x200ea0: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x200ea0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_200ea4:
    // 0x200ea4: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x200ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x200ea8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x200ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_200eac:
    // 0x200eac: 0x16c20008  bne         $s6, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x200EACu;
    {
        const bool branch_taken_0x200eac = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        if (branch_taken_0x200eac) {
            ctx->pc = 0x200ED0u;
            goto label_200ed0;
        }
    }
    ctx->pc = 0x200EB4u;
    // 0x200eb4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x200eb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x200eb8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x200eb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x200ebc: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x200EBCu;
    {
        const bool branch_taken_0x200ebc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x200EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200EBCu;
        // 0x200ec0: 0x46146501  sub.s       $f20, $f12, $f20 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[12], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x200ebc) {
            ctx->pc = 0x200ED0u;
            goto label_200ed0;
        }
    }
    ctx->pc = 0x200EC4u;
    // 0x200ec4: 0xc07f680  jal         func_1FDA00
    ctx->pc = 0x200EC4u;
    SET_GPR_U32(ctx, 31, 0x200ECCu);
    ctx->pc = 0x200EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200EC4u;
    // 0x200ec8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDA00u, 0x200EC4u, 0x200ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200ECCu;
label_200ecc:
    // 0x200ecc: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x200eccu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_200ed0:
    // 0x200ed0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x200ed0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x200ed4: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x200ed4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x200ed8: 0x45000051  bc1f        . + 4 + (0x51 << 2)
    ctx->pc = 0x200ED8u;
    {
        const bool branch_taken_0x200ed8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x200EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200ED8u;
        // 0x200edc: 0x2606ffff  addiu       $a2, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200ed8) {
            ctx->pc = 0x201020u;
            goto label_201020;
        }
    }
    ctx->pc = 0x200EE0u;
    // 0x200ee0: 0xd4102a  slt         $v0, $a2, $s4
    ctx->pc = 0x200ee0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x200ee4: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x200EE4u;
    {
        const bool branch_taken_0x200ee4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x200EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200EE4u;
        // 0x200ee8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200ee4) {
            ctx->pc = 0x200F14u;
            goto label_200f14;
        }
    }
    ctx->pc = 0x200EECu;
    // 0x200eec: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x200eecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x200ef0: 0x5d2021  addu        $a0, $v0, $sp
    ctx->pc = 0x200ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x200ef4: 0x0  nop
    ctx->pc = 0x200ef4u;
    // NOP
label_200ef8:
    // 0x200ef8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x200ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x200efc: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x200efcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x200f00: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x200f00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x200f04: 0xd4102a  slt         $v0, $a2, $s4
    ctx->pc = 0x200f04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x200f08: 0x0  nop
    ctx->pc = 0x200f08u;
    // NOP
    // 0x200f0c: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x200F0Cu;
    {
        const bool branch_taken_0x200f0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x200F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200F0Cu;
        // 0x200f10: 0xa32825  or          $a1, $a1, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200f0c) {
            ctx->pc = 0x200EF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200ef8;
        }
    }
    ctx->pc = 0x200F14u;
label_200f14:
    // 0x200f14: 0x14a00040  bnez        $a1, . + 4 + (0x40 << 2)
    ctx->pc = 0x200F14u;
    {
        const bool branch_taken_0x200f14 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x200F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200F14u;
        // 0x200f18: 0x2682ffff  addiu       $v0, $s4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200f14) {
            ctx->pc = 0x201018u;
            goto label_201018;
        }
    }
    ctx->pc = 0x200F1Cu;
    // 0x200f1c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x200f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x200f20: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x200f20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x200f24: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x200f24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x200f28: 0x1480000c  bnez        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x200F28u;
    {
        const bool branch_taken_0x200f28 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x200F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200F28u;
        // 0x200f2c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200f28) {
            ctx->pc = 0x200F5Cu;
            goto label_200f5c;
        }
    }
    ctx->pc = 0x200F30u;
    // 0x200f30: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x200f30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x200f34: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x200f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x200f38: 0x2443fffc  addiu       $v1, $v0, -0x4
    ctx->pc = 0x200f38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x200f3c: 0x0  nop
    ctx->pc = 0x200f3cu;
    // NOP
label_200f40:
    // 0x200f40: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x200f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x200f44: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x200f44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x200f48: 0x0  nop
    ctx->pc = 0x200f48u;
    // NOP
    // 0x200f4c: 0x0  nop
    ctx->pc = 0x200f4cu;
    // NOP
    // 0x200f50: 0x0  nop
    ctx->pc = 0x200f50u;
    // NOP
    // 0x200f54: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x200F54u;
    {
        const bool branch_taken_0x200f54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x200F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200F54u;
        // 0x200f58: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200f54) {
            ctx->pc = 0x200F40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200f40;
        }
    }
    ctx->pc = 0x200F5Cu;
label_200f5c:
    // 0x200f5c: 0x2084821  addu        $t1, $s0, $t0
    ctx->pc = 0x200f5cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
    // 0x200f60: 0x26060001  addiu       $a2, $s0, 0x1
    ctx->pc = 0x200f60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x200f64: 0x126102a  slt         $v0, $t1, $a2
    ctx->pc = 0x200f64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x200f68: 0x1440ff5e  bnez        $v0, . + 4 + (-0xA2 << 2)
    ctx->pc = 0x200F68u;
    {
        const bool branch_taken_0x200f68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x200F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200F68u;
        // 0x200f6c: 0x120802d  daddu       $s0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200f68) {
            ctx->pc = 0x200CE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200ce4;
        }
    }
    ctx->pc = 0x200F70u;
    // 0x200f70: 0x8fab0148  lw          $t3, 0x148($sp)
    ctx->pc = 0x200f70u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x200f74: 0x2461021  addu        $v0, $s2, $a2
    ctx->pc = 0x200f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 6)));
    // 0x200f78: 0x2e62021  addu        $a0, $s7, $a2
    ctx->pc = 0x200f78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 6)));
    // 0x200f7c: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x200f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x200f80: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x200f80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x200f84: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x200f84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x200f88: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x200f88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x200f8c: 0x27a700f0  addiu       $a3, $sp, 0xF0
    ctx->pc = 0x200f8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x200f90: 0x8b2021  addu        $a0, $a0, $t3
    ctx->pc = 0x200f90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
    // 0x200f94: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x200f94u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200f98: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x200f98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x200f9c: 0x454021  addu        $t0, $v0, $a1
    ctx->pc = 0x200f9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x200fa0: 0x120502d  daddu       $t2, $t1, $zero
    ctx->pc = 0x200fa0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200fa4: 0x0  nop
    ctx->pc = 0x200fa4u;
    // NOP
label_200fa8:
    // 0x200fa8: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x200fa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x200fac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x200facu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x200fb0: 0x2461021  addu        $v0, $s2, $a2
    ctx->pc = 0x200fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 6)));
    // 0x200fb4: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x200fb4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x200fb8: 0x640000d  bltz        $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x200FB8u;
    {
        const bool branch_taken_0x200fb8 = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x200FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200FB8u;
        // 0x200fbc: 0xe5000000  swc1        $f0, 0x0($t0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x200fb8) {
            ctx->pc = 0x200FF0u;
            goto label_200ff0;
        }
    }
    ctx->pc = 0x200FC0u;
    // 0x200fc0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x200fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x200fc4: 0x8fa70140  lw          $a3, 0x140($sp)
    ctx->pc = 0x200fc4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x200fc8: 0x4b1021  addu        $v0, $v0, $t3
    ctx->pc = 0x200fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x200fcc: 0x26450001  addiu       $a1, $s2, 0x1
    ctx->pc = 0x200fccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_200fd0:
    // 0x200fd0: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x200fd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x200fd4: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x200fd4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x200fd8: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x200fd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x200fdc: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x200fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x200fe0: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x200fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x200fe4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x200fe4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x200fe8: 0x14a0fff9  bnez        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x200FE8u;
    {
        const bool branch_taken_0x200fe8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x200FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200FE8u;
        // 0x200fec: 0x46001080  add.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x200fe8) {
            ctx->pc = 0x200FD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200fd0;
        }
    }
    ctx->pc = 0x200FF0u;
label_200ff0:
    // 0x200ff0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x200ff0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x200ff4: 0xe4620000  swc1        $f2, 0x0($v1)
    ctx->pc = 0x200ff4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x200ff8: 0x146102a  slt         $v0, $t2, $a2
    ctx->pc = 0x200ff8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x200ffc: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x200ffcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x201000: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x201000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_201004:
    // 0x201004: 0x1040ffe8  beqz        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x201004u;
    {
        const bool branch_taken_0x201004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x201008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201004u;
        // 0x201008: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201004) {
            ctx->pc = 0x200FA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200fa8;
        }
    }
    ctx->pc = 0x20100Cu;
    // 0x20100c: 0x1000ff35  b           . + 4 + (-0xCB << 2)
    ctx->pc = 0x20100Cu;
    {
        const bool branch_taken_0x20100c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20100Cu;
        // 0x201010: 0x120802d  daddu       $s0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20100c) {
            ctx->pc = 0x200CE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200ce4;
        }
    }
    ctx->pc = 0x201014u;
    // 0x201014: 0x0  nop
    ctx->pc = 0x201014u;
    // NOP
label_201018:
    // 0x201018: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x201018u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20101c: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x20101cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_201020:
    // 0x201020: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x201020u;
    {
        const bool branch_taken_0x201020 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x201024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201020u;
        // 0x201024: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x201020) {
            ctx->pc = 0x201070u;
            goto label_201070;
        }
    }
    ctx->pc = 0x201028u;
    // 0x201028: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x201028u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x20102c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x20102cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x201030: 0x3a21021  addu        $v0, $sp, $v0
    ctx->pc = 0x201030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x201034: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x201034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x201038: 0x1460002b  bnez        $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x201038u;
    {
        const bool branch_taken_0x201038 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20103Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201038u;
        // 0x20103c: 0x2631fff8  addiu       $s1, $s1, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201038) {
            ctx->pc = 0x2010E8u;
            goto label_2010e8;
        }
    }
    ctx->pc = 0x201040u;
    // 0x201040: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x201040u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201044: 0x0  nop
    ctx->pc = 0x201044u;
    // NOP
label_201048:
    // 0x201048: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x201048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x20104c: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x20104cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x201050: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x201050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x201054: 0x0  nop
    ctx->pc = 0x201054u;
    // NOP
    // 0x201058: 0x0  nop
    ctx->pc = 0x201058u;
    // NOP
    // 0x20105c: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20105Cu;
    {
        const bool branch_taken_0x20105c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x201060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20105Cu;
        // 0x201060: 0x2631fff8  addiu       $s1, $s1, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20105c) {
            ctx->pc = 0x201048u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201048;
        }
    }
    ctx->pc = 0x201064u;
    // 0x201064: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x201064u;
    {
        const bool branch_taken_0x201064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x201064) {
            ctx->pc = 0x2010E8u;
            goto label_2010e8;
        }
    }
    ctx->pc = 0x20106Cu;
    // 0x20106c: 0x0  nop
    ctx->pc = 0x20106cu;
    // NOP
label_201070:
    // 0x201070: 0xc07f680  jal         func_1FDA00
    ctx->pc = 0x201070u;
    SET_GPR_U32(ctx, 31, 0x201078u);
    ctx->pc = 0x201074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201070u;
    // 0x201074: 0x112023  negu        $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDA00u, 0x201070u, 0x201078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201078u;
label_201078:
    // 0x201078: 0x3c014380  lui         $at, 0x4380
    ctx->pc = 0x201078u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17280 << 16));
    // 0x20107c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x20107cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x201080: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x201080u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x201084: 0x46140836  c.le.s      $f1, $f20
    ctx->pc = 0x201084u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x201088: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x201088u;
    {
        const bool branch_taken_0x201088 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x20108Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201088u;
        // 0x20108c: 0x3b31021  addu        $v0, $sp, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201088) {
            ctx->pc = 0x2010E0u;
            goto label_2010e0;
        }
    }
    ctx->pc = 0x201090u;
    // 0x201090: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x201090u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x201094: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x201094u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x201098: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x201098u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x20109c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x20109cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2010a0: 0x3b32021  addu        $a0, $sp, $s3
    ctx->pc = 0x2010a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 19)));
    // 0x2010a4: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x2010a4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x2010a8: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x2010a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x2010ac: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2010acu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x2010b0: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x2010b0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2010b4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2010b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2010b8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2010b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2010bc: 0x46011002  mul.s       $f0, $f2, $f1
    ctx->pc = 0x2010bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x2010c0: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x2010c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x2010c4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2010c4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x2010c8: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x2010c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x2010cc: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2010ccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2010d0: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x2010d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x2010d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2010D4u;
    {
        const bool branch_taken_0x2010d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2010D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2010D4u;
        // 0x2010d8: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2010d4) {
            ctx->pc = 0x2010E8u;
            goto label_2010e8;
        }
    }
    ctx->pc = 0x2010DCu;
    // 0x2010dc: 0x0  nop
    ctx->pc = 0x2010dcu;
    // NOP
label_2010e0:
    // 0x2010e0: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2010e0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2010e4: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x2010e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_2010e8:
    // 0x2010e8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2010e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x2010ec: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x2010ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2010f0: 0xc07f680  jal         func_1FDA00
    ctx->pc = 0x2010F0u;
    SET_GPR_U32(ctx, 31, 0x2010F8u);
    ctx->pc = 0x2010F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2010F0u;
    // 0x2010f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDA00u, 0x2010F0u, 0x2010F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2010F8u;
label_2010f8:
    // 0x2010f8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2010f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2010fc: 0x4c00011  bltz        $a2, . + 4 + (0x11 << 2)
    ctx->pc = 0x2010FCu;
    {
        const bool branch_taken_0x2010fc = (GPR_S64(ctx, 6) < 0);
        ctx->pc = 0x201100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2010FCu;
        // 0x201100: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2010fc) {
            ctx->pc = 0x201144u;
            goto label_201144;
        }
    }
    ctx->pc = 0x201104u;
    // 0x201104: 0x27a200f0  addiu       $v0, $sp, 0xF0
    ctx->pc = 0x201104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x201108: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x201108u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x20110c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x20110cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x201110: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x201110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201114: 0x0  nop
    ctx->pc = 0x201114u;
    // NOP
label_201118:
    // 0x201118: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x201118u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x20111c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x20111cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x201120: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x201120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x201124: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x201124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x201128: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x201128u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20112c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x20112cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x201130: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x201130u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x201134: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x201134u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x201138: 0x4c1fff7  bgez        $a2, . + 4 + (-0x9 << 2)
    ctx->pc = 0x201138u;
    {
        const bool branch_taken_0x201138 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x20113Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201138u;
        // 0x20113c: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x201138) {
            ctx->pc = 0x201118u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201118;
        }
    }
    ctx->pc = 0x201140u;
    // 0x201140: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x201140u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_201144:
    // 0x201144: 0x4c00024  bltz        $a2, . + 4 + (0x24 << 2)
    ctx->pc = 0x201144u;
    {
        const bool branch_taken_0x201144 = (GPR_S64(ctx, 6) < 0);
        ctx->pc = 0x201148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201144u;
        // 0x201148: 0x3c020027  lui         $v0, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201144) {
            ctx->pc = 0x2011D8u;
            goto label_2011d8;
        }
    }
    ctx->pc = 0x20114Cu;
    // 0x20114c: 0x27a300f0  addiu       $v1, $sp, 0xF0
    ctx->pc = 0x20114cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x201150: 0x60502d  daddu       $t2, $v1, $zero
    ctx->pc = 0x201150u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201154: 0x244c5e28  addiu       $t4, $v0, 0x5E28
    ctx->pc = 0x201154u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 24104));
    // 0x201158: 0x27ab00a0  addiu       $t3, $sp, 0xA0
    ctx->pc = 0x201158u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x20115c: 0x0  nop
    ctx->pc = 0x20115cu;
    // NOP
label_201160:
    // 0x201160: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x201160u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x201164: 0x6800016  bltz        $s4, . + 4 + (0x16 << 2)
    ctx->pc = 0x201164u;
    {
        const bool branch_taken_0x201164 = (GPR_S64(ctx, 20) < 0);
        ctx->pc = 0x201168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201164u;
        // 0x201168: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201164) {
            ctx->pc = 0x2011C0u;
            goto label_2011c0;
        }
    }
    ctx->pc = 0x20116Cu;
    // 0x20116c: 0x2063823  subu        $a3, $s0, $a2
    ctx->pc = 0x20116cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x201170: 0x4e00014  bltz        $a3, . + 4 + (0x14 << 2)
    ctx->pc = 0x201170u;
    {
        const bool branch_taken_0x201170 = (GPR_S64(ctx, 7) < 0);
        ctx->pc = 0x201174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201170u;
        // 0x201174: 0xe0482d  daddu       $t1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201170) {
            ctx->pc = 0x2011C4u;
            goto label_2011c4;
        }
    }
    ctx->pc = 0x201178u;
    // 0x201178: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x201178u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x20117c: 0x180282d  daddu       $a1, $t4, $zero
    ctx->pc = 0x20117cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201180: 0x4a2021  addu        $a0, $v0, $t2
    ctx->pc = 0x201180u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x201184: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x201184u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_201188:
    // 0x201188: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x201188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x20118c: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x20118cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x201190: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x201190u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x201194: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x201194u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x201198: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x201198u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x20119c: 0x288102a  slt         $v0, $s4, $t0
    ctx->pc = 0x20119cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x2011a0: 0x128182a  slt         $v1, $t1, $t0
    ctx->pc = 0x2011a0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x2011a4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2011A4u;
    {
        const bool branch_taken_0x2011a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2011A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2011A4u;
        // 0x2011a8: 0x46001080  add.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2011a4) {
            ctx->pc = 0x2011C4u;
            goto label_2011c4;
        }
    }
    ctx->pc = 0x2011ACu;
    // 0x2011ac: 0x5060fff6  beql        $v1, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x2011ACu;
    {
        const bool branch_taken_0x2011ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2011ac) {
            ctx->pc = 0x2011B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2011ACu;
            // 0x2011b0: 0xc4a00000  lwc1        $f0, 0x0($a1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x201188u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201188;
        }
    }
    ctx->pc = 0x2011B4u;
    // 0x2011b4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2011B4u;
    {
        const bool branch_taken_0x2011b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2011B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2011B4u;
        // 0x2011b8: 0x71080  sll         $v0, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2011b4) {
            ctx->pc = 0x2011C8u;
            goto label_2011c8;
        }
    }
    ctx->pc = 0x2011BCu;
    // 0x2011bc: 0x0  nop
    ctx->pc = 0x2011bcu;
    // NOP
label_2011c0:
    // 0x2011c0: 0x2063823  subu        $a3, $s0, $a2
    ctx->pc = 0x2011c0u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
label_2011c4:
    // 0x2011c4: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x2011c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_2011c8:
    // 0x2011c8: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x2011c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x2011cc: 0x1621021  addu        $v0, $t3, $v0
    ctx->pc = 0x2011ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x2011d0: 0x4c1ffe3  bgez        $a2, . + 4 + (-0x1D << 2)
    ctx->pc = 0x2011D0u;
    {
        const bool branch_taken_0x2011d0 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x2011D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2011D0u;
        // 0x2011d4: 0xe4420000  swc1        $f2, 0x0($v0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2011d0) {
            ctx->pc = 0x201160u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201160;
        }
    }
    ctx->pc = 0x2011D8u;
label_2011d8:
    // 0x2011d8: 0x8fa50144  lw          $a1, 0x144($sp)
    ctx->pc = 0x2011d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x2011dc: 0x28a20003  slti        $v0, $a1, 0x3
    ctx->pc = 0x2011dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2011e0: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2011E0u;
    {
        const bool branch_taken_0x2011e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2011e0) {
            ctx->pc = 0x2011E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2011E0u;
            // 0x2011e4: 0x8fa60144  lw          $a2, 0x144($sp) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x201200u;
            goto label_201200;
        }
    }
    ctx->pc = 0x2011E8u;
    // 0x2011e8: 0x5ca0001d  bgtzl       $a1, . + 4 + (0x1D << 2)
    ctx->pc = 0x2011E8u;
    {
        const bool branch_taken_0x2011e8 = (GPR_S64(ctx, 5) > 0);
        if (branch_taken_0x2011e8) {
            ctx->pc = 0x2011ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2011E8u;
            // 0x2011ec: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x201260u;
            goto label_201260;
        }
    }
    ctx->pc = 0x2011F0u;
    // 0x2011f0: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2011F0u;
    {
        const bool branch_taken_0x2011f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2011F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2011F0u;
        // 0x2011f4: 0x32a20007  andi        $v0, $s5, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2011f0) {
            ctx->pc = 0x201218u;
            goto label_201218;
        }
    }
    ctx->pc = 0x2011F8u;
    // 0x2011f8: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x2011F8u;
    {
        const bool branch_taken_0x2011f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2011FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2011F8u;
        // 0x2011fc: 0xdfb00150  ld          $s0, 0x150($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2011f8) {
            ctx->pc = 0x2013E4u;
            goto label_2013e4;
        }
    }
    ctx->pc = 0x201200u;
label_201200:
    // 0x201200: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x201200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x201204: 0x10c20038  beq         $a2, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x201204u;
    {
        const bool branch_taken_0x201204 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x201208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201204u;
        // 0x201208: 0x32a20007  andi        $v0, $s5, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x201204) {
            ctx->pc = 0x2012E8u;
            goto label_2012e8;
        }
    }
    ctx->pc = 0x20120Cu;
    // 0x20120c: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x20120Cu;
    {
        const bool branch_taken_0x20120c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20120Cu;
        // 0x201210: 0xdfb00150  ld          $s0, 0x150($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20120c) {
            ctx->pc = 0x2013E4u;
            goto label_2013e4;
        }
    }
    ctx->pc = 0x201214u;
    // 0x201214: 0x0  nop
    ctx->pc = 0x201214u;
    // NOP
label_201218:
    // 0x201218: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x201218u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20121c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x20121cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x201220: 0x4c0000a  bltz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x201220u;
    {
        const bool branch_taken_0x201220 = (GPR_S64(ctx, 6) < 0);
        ctx->pc = 0x201224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201220u;
        // 0x201224: 0x27a300a0  addiu       $v1, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201220) {
            ctx->pc = 0x20124Cu;
            goto label_20124c;
        }
    }
    ctx->pc = 0x201228u;
    // 0x201228: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x201228u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x20122c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20122cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_201230:
    // 0x201230: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x201230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x201234: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x201234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x201238: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x201238u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x20123c: 0x0  nop
    ctx->pc = 0x20123cu;
    // NOP
    // 0x201240: 0x0  nop
    ctx->pc = 0x201240u;
    // NOP
    // 0x201244: 0x4c1fffa  bgez        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x201244u;
    {
        const bool branch_taken_0x201244 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x201248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201244u;
        // 0x201248: 0x46001080  add.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x201244) {
            ctx->pc = 0x201230u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201230;
        }
    }
    ctx->pc = 0x20124Cu;
label_20124c:
    // 0x20124c: 0x12c00063  beqz        $s6, . + 4 + (0x63 << 2)
    ctx->pc = 0x20124Cu;
    {
        const bool branch_taken_0x20124c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x201250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20124Cu;
        // 0x201250: 0xe7c20000  swc1        $f2, 0x0($fp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20124c) {
            ctx->pc = 0x2013DCu;
            goto label_2013dc;
        }
    }
    ctx->pc = 0x201254u;
    // 0x201254: 0x46001007  neg.s       $f0, $f2
    ctx->pc = 0x201254u;
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
    // 0x201258: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x201258u;
    {
        const bool branch_taken_0x201258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20125Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201258u;
        // 0x20125c: 0xe7c00000  swc1        $f0, 0x0($fp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x201258) {
            ctx->pc = 0x2013DCu;
            goto label_2013dc;
        }
    }
    ctx->pc = 0x201260u;
label_201260:
    // 0x201260: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x201260u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x201264: 0x4c0000b  bltz        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x201264u;
    {
        const bool branch_taken_0x201264 = (GPR_S64(ctx, 6) < 0);
        ctx->pc = 0x201268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201264u;
        // 0x201268: 0x27a300a0  addiu       $v1, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201264) {
            ctx->pc = 0x201294u;
            goto label_201294;
        }
    }
    ctx->pc = 0x20126Cu;
    // 0x20126c: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x20126cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x201270: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x201270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x201274: 0x0  nop
    ctx->pc = 0x201274u;
    // NOP
label_201278:
    // 0x201278: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x201278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20127c: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x20127cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x201280: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x201280u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x201284: 0x0  nop
    ctx->pc = 0x201284u;
    // NOP
    // 0x201288: 0x0  nop
    ctx->pc = 0x201288u;
    // NOP
    // 0x20128c: 0x4c1fffa  bgez        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20128Cu;
    {
        const bool branch_taken_0x20128c = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x201290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20128Cu;
        // 0x201290: 0x46001080  add.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20128c) {
            ctx->pc = 0x201278u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201278;
        }
    }
    ctx->pc = 0x201294u;
label_201294:
    // 0x201294: 0x12c00003  beqz        $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x201294u;
    {
        const bool branch_taken_0x201294 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x201298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201294u;
        // 0x201298: 0xe7c20000  swc1        $f2, 0x0($fp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x201294) {
            ctx->pc = 0x2012A4u;
            goto label_2012a4;
        }
    }
    ctx->pc = 0x20129Cu;
    // 0x20129c: 0x46001007  neg.s       $f0, $f2
    ctx->pc = 0x20129cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
    // 0x2012a0: 0xe7c00000  swc1        $f0, 0x0($fp)
    ctx->pc = 0x2012a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
label_2012a4:
    // 0x2012a4: 0xc7a000a0  lwc1        $f0, 0xA0($sp)
    ctx->pc = 0x2012a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2012a8: 0x1a00000a  blez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x2012A8u;
    {
        const bool branch_taken_0x2012a8 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x2012ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2012A8u;
        // 0x2012ac: 0x46020081  sub.s       $f2, $f0, $f2 (Delay Slot)
        ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2012a8) {
            ctx->pc = 0x2012D4u;
            goto label_2012d4;
        }
    }
    ctx->pc = 0x2012B0u;
    // 0x2012b0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2012b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2012b4: 0x27a200a4  addiu       $v0, $sp, 0xA4
    ctx->pc = 0x2012b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
label_2012b8:
    // 0x2012b8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2012b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2012bc: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x2012bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x2012c0: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x2012c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x2012c4: 0x0  nop
    ctx->pc = 0x2012c4u;
    // NOP
    // 0x2012c8: 0x0  nop
    ctx->pc = 0x2012c8u;
    // NOP
    // 0x2012cc: 0x14c0fffa  bnez        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2012CCu;
    {
        const bool branch_taken_0x2012cc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x2012D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2012CCu;
        // 0x2012d0: 0x46001080  add.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2012cc) {
            ctx->pc = 0x2012B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2012b8;
        }
    }
    ctx->pc = 0x2012D4u;
label_2012d4:
    // 0x2012d4: 0x12c00041  beqz        $s6, . + 4 + (0x41 << 2)
    ctx->pc = 0x2012D4u;
    {
        const bool branch_taken_0x2012d4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x2012D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2012D4u;
        // 0x2012d8: 0xe7c20004  swc1        $f2, 0x4($fp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2012d4) {
            ctx->pc = 0x2013DCu;
            goto label_2013dc;
        }
    }
    ctx->pc = 0x2012DCu;
    // 0x2012dc: 0x46001007  neg.s       $f0, $f2
    ctx->pc = 0x2012dcu;
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
    // 0x2012e0: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x2012E0u;
    {
        const bool branch_taken_0x2012e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2012E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2012E0u;
        // 0x2012e4: 0xe7c00004  swc1        $f0, 0x4($fp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2012e0) {
            ctx->pc = 0x2013DCu;
            goto label_2013dc;
        }
    }
    ctx->pc = 0x2012E8u;
label_2012e8:
    // 0x2012e8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2012e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2012ec: 0x18c00010  blez        $a2, . + 4 + (0x10 << 2)
    ctx->pc = 0x2012ECu;
    {
        const bool branch_taken_0x2012ec = (GPR_S64(ctx, 6) <= 0);
        ctx->pc = 0x2012F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2012ECu;
        // 0x2012f0: 0x28c20002  slti        $v0, $a2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2012ec) {
            ctx->pc = 0x201330u;
            goto label_201330;
        }
    }
    ctx->pc = 0x2012F4u;
    // 0x2012f4: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x2012f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2012f8: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x2012f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x2012fc: 0x2463009c  addiu       $v1, $v1, 0x9C
    ctx->pc = 0x2012fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 156));
label_201300:
    // 0x201300: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x201300u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x201304: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x201304u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x201308: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x201308u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20130c: 0x46000880  add.s       $f2, $f1, $f0
    ctx->pc = 0x20130cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x201310: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x201310u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x201314: 0xe4620000  swc1        $f2, 0x0($v1)
    ctx->pc = 0x201314u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x201318: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x201318u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x20131c: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x20131cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x201320: 0x1cc0fff7  bgtz        $a2, . + 4 + (-0x9 << 2)
    ctx->pc = 0x201320u;
    {
        const bool branch_taken_0x201320 = (GPR_S64(ctx, 6) > 0);
        ctx->pc = 0x201324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201320u;
        // 0x201324: 0x2463fffc  addiu       $v1, $v1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201320) {
            ctx->pc = 0x201300u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201300;
        }
    }
    ctx->pc = 0x201328u;
    // 0x201328: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x201328u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20132c: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x20132cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
label_201330:
    // 0x201330: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x201330u;
    {
        const bool branch_taken_0x201330 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x201330) {
            ctx->pc = 0x201334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x201330u;
            // 0x201334: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x201378u;
            goto label_201378;
        }
    }
    ctx->pc = 0x201338u;
    // 0x201338: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x201338u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x20133c: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x20133cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x201340: 0x2463009c  addiu       $v1, $v1, 0x9C
    ctx->pc = 0x201340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 156));
    // 0x201344: 0x0  nop
    ctx->pc = 0x201344u;
    // NOP
label_201348:
    // 0x201348: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x201348u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20134c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x20134cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x201350: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x201350u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x201354: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x201354u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x201358: 0x46010080  add.s       $f2, $f0, $f1
    ctx->pc = 0x201358u;
    ctx->f[2] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x20135c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x20135cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x201360: 0xe4620000  swc1        $f2, 0x0($v1)
    ctx->pc = 0x201360u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x201364: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x201364u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x201368: 0xe4610004  swc1        $f1, 0x4($v1)
    ctx->pc = 0x201368u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x20136c: 0x1040fff6  beqz        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x20136Cu;
    {
        const bool branch_taken_0x20136c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x201370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20136Cu;
        // 0x201370: 0x2463fffc  addiu       $v1, $v1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20136c) {
            ctx->pc = 0x201348u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201348;
        }
    }
    ctx->pc = 0x201374u;
    // 0x201374: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x201374u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_201378:
    // 0x201378: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x201378u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x20137c: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x20137cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x201380: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x201380u;
    {
        const bool branch_taken_0x201380 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x201384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201380u;
        // 0x201384: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201380) {
            ctx->pc = 0x2013ACu;
            goto label_2013ac;
        }
    }
    ctx->pc = 0x201388u;
    // 0x201388: 0x27a300a0  addiu       $v1, $sp, 0xA0
    ctx->pc = 0x201388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x20138c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x20138cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_201390:
    // 0x201390: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x201390u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x201394: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x201394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x201398: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x201398u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x20139c: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x20139cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2013a0: 0x0  nop
    ctx->pc = 0x2013a0u;
    // NOP
    // 0x2013a4: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2013A4u;
    {
        const bool branch_taken_0x2013a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2013A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2013A4u;
        // 0x2013a8: 0x46001080  add.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2013a4) {
            ctx->pc = 0x201390u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201390;
        }
    }
    ctx->pc = 0x2013ACu;
label_2013ac:
    // 0x2013ac: 0x16c00004  bnez        $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x2013ACu;
    {
        const bool branch_taken_0x2013ac = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x2013B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2013ACu;
        // 0x2013b0: 0xc7a000a0  lwc1        $f0, 0xA0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2013ac) {
            ctx->pc = 0x2013C0u;
            goto label_2013c0;
        }
    }
    ctx->pc = 0x2013B4u;
    // 0x2013b4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2013B4u;
    {
        const bool branch_taken_0x2013b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2013B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2013B4u;
        // 0x2013b8: 0xc7a100a4  lwc1        $f1, 0xA4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2013b4) {
            ctx->pc = 0x2013D0u;
            goto label_2013d0;
        }
    }
    ctx->pc = 0x2013BCu;
    // 0x2013bc: 0x0  nop
    ctx->pc = 0x2013bcu;
    // NOP
label_2013c0:
    // 0x2013c0: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x2013c0u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x2013c4: 0xc7a100a4  lwc1        $f1, 0xA4($sp)
    ctx->pc = 0x2013c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2013c8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x2013c8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x2013cc: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x2013ccu;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
label_2013d0:
    // 0x2013d0: 0xe7c20008  swc1        $f2, 0x8($fp)
    ctx->pc = 0x2013d0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 8), bits); }
    // 0x2013d4: 0xe7c00000  swc1        $f0, 0x0($fp)
    ctx->pc = 0x2013d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x2013d8: 0xe7c10004  swc1        $f1, 0x4($fp)
    ctx->pc = 0x2013d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 4), bits); }
label_2013dc:
    // 0x2013dc: 0x32a20007  andi        $v0, $s5, 0x7
    ctx->pc = 0x2013dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)7);
    // 0x2013e0: 0xdfb00150  ld          $s0, 0x150($sp)
    ctx->pc = 0x2013e0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 336)));
label_2013e4:
    // 0x2013e4: 0xdfb10158  ld          $s1, 0x158($sp)
    ctx->pc = 0x2013e4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x2013e8: 0xdfb20160  ld          $s2, 0x160($sp)
    ctx->pc = 0x2013e8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2013ec: 0xdfb30168  ld          $s3, 0x168($sp)
    ctx->pc = 0x2013ecu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 360)));
    // 0x2013f0: 0xdfb40170  ld          $s4, 0x170($sp)
    ctx->pc = 0x2013f0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x2013f4: 0xdfb50178  ld          $s5, 0x178($sp)
    ctx->pc = 0x2013f4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 376)));
    // 0x2013f8: 0xdfb60180  ld          $s6, 0x180($sp)
    ctx->pc = 0x2013f8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x2013fc: 0xdfb70188  ld          $s7, 0x188($sp)
    ctx->pc = 0x2013fcu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 392)));
    // 0x201400: 0xdfbe0190  ld          $fp, 0x190($sp)
    ctx->pc = 0x201400u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x201404: 0xdfbf0198  ld          $ra, 0x198($sp)
    ctx->pc = 0x201404u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 408)));
    // 0x201408: 0xc7b401a0  lwc1        $f20, 0x1A0($sp)
    ctx->pc = 0x201408u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x20140c: 0x3e00008  jr          $ra
    ctx->pc = 0x20140Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x201410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20140Cu;
        // 0x201410: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20140Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x201414u;
    // 0x201414: 0x0  nop
    ctx->pc = 0x201414u;
    // NOP
    ctx->pc = 0x201418u;
}
