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

// Function: sub_0015A890
// Address: 0x15a890 - 0x15af20
void sub_0015A890_0x15a890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015A890_0x15a890");
#endif

    switch (ctx->pc) {
        case 0x15a8f0u: goto label_15a8f0;
        case 0x15a900u: goto label_15a900;
        case 0x15a914u: goto label_15a914;
        case 0x15a92cu: goto label_15a92c;
        case 0x15a948u: goto label_15a948;
        case 0x15a9a8u: goto label_15a9a8;
        case 0x15aaacu: goto label_15aaac;
        case 0x15ab14u: goto label_15ab14;
        case 0x15abd4u: goto label_15abd4;
        case 0x15ac28u: goto label_15ac28;
        case 0x15ac7cu: goto label_15ac7c;
        case 0x15aca4u: goto label_15aca4;
        case 0x15acacu: goto label_15acac;
        case 0x15acb8u: goto label_15acb8;
        case 0x15acf4u: goto label_15acf4;
        case 0x15ad04u: goto label_15ad04;
        case 0x15ad0cu: goto label_15ad0c;
        case 0x15ad98u: goto label_15ad98;
        case 0x15add4u: goto label_15add4;
        case 0x15adecu: goto label_15adec;
        case 0x15ae04u: goto label_15ae04;
        case 0x15ae10u: goto label_15ae10;
        case 0x15aed8u: goto label_15aed8;
        default: break;
    }

    ctx->pc = 0x15a890u;

    // 0x15a890: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x15a890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x15a894: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x15a894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x15a898: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x15a898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x15a89c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x15a89cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x15a8a0: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x15a8a0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a8a4: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x15a8a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x15a8a8: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x15a8a8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a8ac: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x15a8acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x15a8b0: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x15a8b0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a8b4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x15a8b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x15a8b8: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x15a8b8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a8bc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x15a8bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x15a8c0: 0x140a02d  daddu       $s4, $t2, $zero
    ctx->pc = 0x15a8c0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a8c4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x15a8c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x15a8c8: 0x160982d  daddu       $s3, $t3, $zero
    ctx->pc = 0x15a8c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a8cc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x15a8ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x15a8d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x15a8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x15a8d4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x15a8d4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x15a8d8: 0x8fb200d0  lw          $s2, 0xD0($sp)
    ctx->pc = 0x15a8d8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x15a8dc: 0x8fb100d8  lw          $s1, 0xD8($sp)
    ctx->pc = 0x15a8dcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x15a8e0: 0x16800003  bnez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x15A8E0u;
    {
        const bool branch_taken_0x15a8e0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x15A8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A8E0u;
        // 0x15a8e4: 0xafa500bc  sw          $a1, 0xBC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a8e0) {
            ctx->pc = 0x15A8F0u;
            goto label_15a8f0;
        }
    }
    ctx->pc = 0x15A8E8u;
    // 0x15a8e8: 0x1000017f  b           . + 4 + (0x17F << 2)
    ctx->pc = 0x15A8E8u;
    {
        const bool branch_taken_0x15a8e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15A8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A8E8u;
        // 0x15a8ec: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a8e8) {
            ctx->pc = 0x15AEE8u;
            goto label_15aee8;
        }
    }
    ctx->pc = 0x15A8F0u;
label_15a8f0:
    // 0x15a8f0: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x15A8F0u;
    {
        const bool branch_taken_0x15a8f0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x15a8f0) {
            ctx->pc = 0x15A900u;
            goto label_15a900;
        }
    }
    ctx->pc = 0x15A8F8u;
    // 0x15a8f8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x15A8F8u;
    {
        const bool branch_taken_0x15a8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15A8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A8F8u;
        // 0x15a8fc: 0x280982d  daddu       $s3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a8f8) {
            ctx->pc = 0x15A904u;
            goto label_15a904;
        }
    }
    ctx->pc = 0x15A900u;
label_15a900:
    // 0x15a900: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x15a900u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15a904:
    // 0x15a904: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x15A904u;
    {
        const bool branch_taken_0x15a904 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x15a904) {
            ctx->pc = 0x15A914u;
            goto label_15a914;
        }
    }
    ctx->pc = 0x15A90Cu;
    // 0x15a90c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x15A90Cu;
    {
        const bool branch_taken_0x15a90c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15A910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A90Cu;
        // 0x15a910: 0x280902d  daddu       $s2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a90c) {
            ctx->pc = 0x15A918u;
            goto label_15a918;
        }
    }
    ctx->pc = 0x15A914u;
label_15a914:
    // 0x15a914: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x15a914u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15a918:
    // 0x15a918: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x15a918u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a91c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x15a91cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a920: 0x24060050  addiu       $a2, $zero, 0x50
    ctx->pc = 0x15a920u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x15a924: 0xc07f0f4  jal         func_1FC3D0
    ctx->pc = 0x15A924u;
    SET_GPR_U32(ctx, 31, 0x15A92Cu);
    ctx->pc = 0x15A928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A924u;
    // 0x15a928: 0xafb600b8  sw          $s6, 0xB8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC3D0u, 0x15A924u, 0x15A92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A92Cu;
label_15a92c:
    // 0x15a92c: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x15a92cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x15a930: 0x26c30050  addiu       $v1, $s6, 0x50
    ctx->pc = 0x15a930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 80));
    // 0x15a934: 0xa6c20050  sh          $v0, 0x50($s6)
    ctx->pc = 0x15a934u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 80), (uint16_t)GPR_U32(ctx, 2));
    // 0x15a938: 0x24700004  addiu       $s0, $v1, 0x4
    ctx->pc = 0x15a938u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x15a93c: 0xa2c00052  sb          $zero, 0x52($s6)
    ctx->pc = 0x15a93cu;
    WRITE8(ADD32(GPR_U32(ctx, 22), 82), (uint8_t)GPR_U32(ctx, 0));
    // 0x15a940: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x15A940u;
    {
        const bool branch_taken_0x15a940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15A944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A940u;
        // 0x15a944: 0xa2c20053  sb          $v0, 0x53($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 83), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a940) {
            ctx->pc = 0x15A950u;
            goto label_15a950;
        }
    }
    ctx->pc = 0x15A948u;
label_15a948:
    // 0x15a948: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x15a948u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x15a94c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x15a94cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_15a950:
    // 0x15a950: 0x3202000f  andi        $v0, $s0, 0xF
    ctx->pc = 0x15a950u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)15);
    // 0x15a954: 0x0  nop
    ctx->pc = 0x15a954u;
    // NOP
    // 0x15a958: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x15A958u;
    {
        const bool branch_taken_0x15a958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15a958) {
            ctx->pc = 0x15A948u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15a948;
        }
    }
    ctx->pc = 0x15A960u;
    // 0x15a960: 0xa2140000  sb          $s4, 0x0($s0)
    ctx->pc = 0x15a960u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 20));
    // 0x15a964: 0x26020004  addiu       $v0, $s0, 0x4
    ctx->pc = 0x15a964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x15a968: 0xa2120001  sb          $s2, 0x1($s0)
    ctx->pc = 0x15a968u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 18));
    // 0x15a96c: 0x24470004  addiu       $a3, $v0, 0x4
    ctx->pc = 0x15a96cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x15a970: 0xa2130002  sb          $s3, 0x2($s0)
    ctx->pc = 0x15a970u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 19));
    // 0x15a974: 0x34038001  ori         $v1, $zero, 0x8001
    ctx->pc = 0x15a974u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x15a978: 0xa2000003  sb          $zero, 0x3($s0)
    ctx->pc = 0x15a978u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x15a97c: 0x24020068  addiu       $v0, $zero, 0x68
    ctx->pc = 0x15a97cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x15a980: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x15a980u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x15a984: 0x14082a  slt         $at, $zero, $s4
    ctx->pc = 0x15a984u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x15a988: 0xa2140006  sb          $s4, 0x6($s0)
    ctx->pc = 0x15a988u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 20));
    // 0x15a98c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x15a98cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a990: 0x10200052  beqz        $at, . + 4 + (0x52 << 2)
    ctx->pc = 0x15A990u;
    {
        const bool branch_taken_0x15a990 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x15A994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A990u;
        // 0x15a994: 0xa2020007  sb          $v0, 0x7($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a990) {
            ctx->pc = 0x15AADCu;
            goto label_15aadc;
        }
    }
    ctx->pc = 0x15A998u;
    // 0x15a998: 0x2a810009  slti        $at, $s4, 0x9
    ctx->pc = 0x15a998u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x15a99c: 0x1420003f  bnez        $at, . + 4 + (0x3F << 2)
    ctx->pc = 0x15A99Cu;
    {
        const bool branch_taken_0x15a99c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x15A9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A99Cu;
        // 0x15a9a0: 0x2684fff8  addiu       $a0, $s4, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a99c) {
            ctx->pc = 0x15AA9Cu;
            goto label_15aa9c;
        }
    }
    ctx->pc = 0x15A9A4u;
    // 0x15a9a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15a9a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15a9a8:
    // 0x15a9a8: 0x2a53021  addu        $a2, $s5, $a1
    ctx->pc = 0x15a9a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 5)));
    // 0x15a9ac: 0x24f6000c  addiu       $s6, $a3, 0xC
    ctx->pc = 0x15a9acu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
    // 0x15a9b0: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x15a9b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15a9b4: 0x26c2000c  addiu       $v0, $s6, 0xC
    ctx->pc = 0x15a9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 12));
    // 0x15a9b8: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x15a9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x15a9bc: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x15a9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x15a9c0: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x15a9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x15a9c4: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x15a9c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x15a9c8: 0x2448000c  addiu       $t0, $v0, 0xC
    ctx->pc = 0x15a9c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x15a9cc: 0x2508000c  addiu       $t0, $t0, 0xC
    ctx->pc = 0x15a9ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 12));
    // 0x15a9d0: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x15a9d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x15a9d4: 0x2508000c  addiu       $t0, $t0, 0xC
    ctx->pc = 0x15a9d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 12));
    // 0x15a9d8: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x15a9d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x15a9dc: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x15a9dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15a9e0: 0xe4e00004  swc1        $f0, 0x4($a3)
    ctx->pc = 0x15a9e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
    // 0x15a9e4: 0xc4c00008  lwc1        $f0, 0x8($a2)
    ctx->pc = 0x15a9e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15a9e8: 0xe4e00008  swc1        $f0, 0x8($a3)
    ctx->pc = 0x15a9e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 8), bits); }
    // 0x15a9ec: 0xc4c00010  lwc1        $f0, 0x10($a2)
    ctx->pc = 0x15a9ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15a9f0: 0xe4e0000c  swc1        $f0, 0xC($a3)
    ctx->pc = 0x15a9f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 12), bits); }
    // 0x15a9f4: 0xc4c00014  lwc1        $f0, 0x14($a2)
    ctx->pc = 0x15a9f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15a9f8: 0xe4e00010  swc1        $f0, 0x10($a3)
    ctx->pc = 0x15a9f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 16), bits); }
    // 0x15a9fc: 0xc4c00018  lwc1        $f0, 0x18($a2)
    ctx->pc = 0x15a9fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15aa00: 0xe4e00014  swc1        $f0, 0x14($a3)
    ctx->pc = 0x15aa00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 20), bits); }
    // 0x15aa04: 0xc4c00020  lwc1        $f0, 0x20($a2)
    ctx->pc = 0x15aa04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15aa08: 0xe4e00018  swc1        $f0, 0x18($a3)
    ctx->pc = 0x15aa08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 24), bits); }
    // 0x15aa0c: 0xc4c00024  lwc1        $f0, 0x24($a2)
    ctx->pc = 0x15aa0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15aa10: 0xe4e0001c  swc1        $f0, 0x1C($a3)
    ctx->pc = 0x15aa10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 28), bits); }
    // 0x15aa14: 0xc4c00028  lwc1        $f0, 0x28($a2)
    ctx->pc = 0x15aa14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15aa18: 0xe4e00020  swc1        $f0, 0x20($a3)
    ctx->pc = 0x15aa18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 32), bits); }
    // 0x15aa1c: 0xc4c00030  lwc1        $f0, 0x30($a2)
    ctx->pc = 0x15aa1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15aa20: 0xe4e00024  swc1        $f0, 0x24($a3)
    ctx->pc = 0x15aa20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 36), bits); }
    // 0x15aa24: 0xc4c00034  lwc1        $f0, 0x34($a2)
    ctx->pc = 0x15aa24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15aa28: 0xe4e00028  swc1        $f0, 0x28($a3)
    ctx->pc = 0x15aa28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 40), bits); }
    // 0x15aa2c: 0xc4c00038  lwc1        $f0, 0x38($a2)
    ctx->pc = 0x15aa2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15aa30: 0xe4e0002c  swc1        $f0, 0x2C($a3)
    ctx->pc = 0x15aa30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 44), bits); }
    // 0x15aa34: 0xc4c00040  lwc1        $f0, 0x40($a2)
    ctx->pc = 0x15aa34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15aa38: 0xe4e00030  swc1        $f0, 0x30($a3)
    ctx->pc = 0x15aa38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 48), bits); }
    // 0x15aa3c: 0xc4c00044  lwc1        $f0, 0x44($a2)
    ctx->pc = 0x15aa3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15aa40: 0xe4e00034  swc1        $f0, 0x34($a3)
    ctx->pc = 0x15aa40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 52), bits); }
    // 0x15aa44: 0xc4c00048  lwc1        $f0, 0x48($a2)
    ctx->pc = 0x15aa44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15aa48: 0xe4e00038  swc1        $f0, 0x38($a3)
    ctx->pc = 0x15aa48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 56), bits); }
    // 0x15aa4c: 0xc4c00050  lwc1        $f0, 0x50($a2)
    ctx->pc = 0x15aa4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15aa50: 0xe4e0003c  swc1        $f0, 0x3C($a3)
    ctx->pc = 0x15aa50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 60), bits); }
    // 0x15aa54: 0xc4c00054  lwc1        $f0, 0x54($a2)
    ctx->pc = 0x15aa54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15aa58: 0xe4e00040  swc1        $f0, 0x40($a3)
    ctx->pc = 0x15aa58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 64), bits); }
    // 0x15aa5c: 0xc4c00058  lwc1        $f0, 0x58($a2)
    ctx->pc = 0x15aa5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15aa60: 0xe4e00044  swc1        $f0, 0x44($a3)
    ctx->pc = 0x15aa60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 68), bits); }
    // 0x15aa64: 0xc4c00060  lwc1        $f0, 0x60($a2)
    ctx->pc = 0x15aa64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15aa68: 0xe4e00048  swc1        $f0, 0x48($a3)
    ctx->pc = 0x15aa68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 72), bits); }
    // 0x15aa6c: 0xc4c00064  lwc1        $f0, 0x64($a2)
    ctx->pc = 0x15aa6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15aa70: 0xe4e0004c  swc1        $f0, 0x4C($a3)
    ctx->pc = 0x15aa70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 76), bits); }
    // 0x15aa74: 0xc4c00068  lwc1        $f0, 0x68($a2)
    ctx->pc = 0x15aa74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15aa78: 0xe4e00050  swc1        $f0, 0x50($a3)
    ctx->pc = 0x15aa78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 80), bits); }
    // 0x15aa7c: 0xc4c00070  lwc1        $f0, 0x70($a2)
    ctx->pc = 0x15aa7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15aa80: 0xe4e00054  swc1        $f0, 0x54($a3)
    ctx->pc = 0x15aa80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 84), bits); }
    // 0x15aa84: 0xc4c00074  lwc1        $f0, 0x74($a2)
    ctx->pc = 0x15aa84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15aa88: 0xe4e00058  swc1        $f0, 0x58($a3)
    ctx->pc = 0x15aa88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 88), bits); }
    // 0x15aa8c: 0xc4c00078  lwc1        $f0, 0x78($a2)
    ctx->pc = 0x15aa8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15aa90: 0xe4e0005c  swc1        $f0, 0x5C($a3)
    ctx->pc = 0x15aa90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 92), bits); }
    // 0x15aa94: 0x1440ffc4  bnez        $v0, . + 4 + (-0x3C << 2)
    ctx->pc = 0x15AA94u;
    {
        const bool branch_taken_0x15aa94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15AA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AA94u;
        // 0x15aa98: 0x2507000c  addiu       $a3, $t0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15aa94) {
            ctx->pc = 0x15A9A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15a9a8;
        }
    }
    ctx->pc = 0x15AA9Cu;
label_15aa9c:
    // 0x15aa9c: 0x0  nop
    ctx->pc = 0x15aa9cu;
    // NOP
    // 0x15aaa0: 0x74082a  slt         $at, $v1, $s4
    ctx->pc = 0x15aaa0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x15aaa4: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x15AAA4u;
    {
        const bool branch_taken_0x15aaa4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x15AAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AAA4u;
        // 0x15aaa8: 0x32100  sll         $a0, $v1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15aaa4) {
            ctx->pc = 0x15AADCu;
            goto label_15aadc;
        }
    }
    ctx->pc = 0x15AAACu;
label_15aaac:
    // 0x15aaac: 0x2a42821  addu        $a1, $s5, $a0
    ctx->pc = 0x15aaacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x15aab0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x15aab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x15aab4: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x15aab4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15aab8: 0x74102a  slt         $v0, $v1, $s4
    ctx->pc = 0x15aab8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x15aabc: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x15aabcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x15aac0: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x15aac0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x15aac4: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x15aac4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15aac8: 0xe4e00004  swc1        $f0, 0x4($a3)
    ctx->pc = 0x15aac8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
    // 0x15aacc: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x15aaccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15aad0: 0xe4e00008  swc1        $f0, 0x8($a3)
    ctx->pc = 0x15aad0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 8), bits); }
    // 0x15aad4: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x15AAD4u;
    {
        const bool branch_taken_0x15aad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15AAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AAD4u;
        // 0x15aad8: 0x24e7000c  addiu       $a3, $a3, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15aad4) {
            ctx->pc = 0x15AAACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15aaac;
        }
    }
    ctx->pc = 0x15AADCu;
label_15aadc:
    // 0x15aadc: 0x0  nop
    ctx->pc = 0x15aadcu;
    // NOP
    // 0x15aae0: 0x34028002  ori         $v0, $zero, 0x8002
    ctx->pc = 0x15aae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32770);
    // 0x15aae4: 0xa4e20000  sh          $v0, 0x0($a3)
    ctx->pc = 0x15aae4u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x15aae8: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x15aae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x15aaec: 0xa0f20002  sb          $s2, 0x2($a3)
    ctx->pc = 0x15aaecu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 2), (uint8_t)GPR_U32(ctx, 18));
    // 0x15aaf0: 0x24e20004  addiu       $v0, $a3, 0x4
    ctx->pc = 0x15aaf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x15aaf4: 0xa0e30003  sb          $v1, 0x3($a3)
    ctx->pc = 0x15aaf4u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x15aaf8: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x15aaf8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x15aafc: 0x1020003f  beqz        $at, . + 4 + (0x3F << 2)
    ctx->pc = 0x15AAFCu;
    {
        const bool branch_taken_0x15aafc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x15AB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AAFCu;
        // 0x15ab00: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15aafc) {
            ctx->pc = 0x15ABFCu;
            goto label_15abfc;
        }
    }
    ctx->pc = 0x15AB04u;
    // 0x15ab04: 0x2a410009  slti        $at, $s2, 0x9
    ctx->pc = 0x15ab04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x15ab08: 0x1420002f  bnez        $at, . + 4 + (0x2F << 2)
    ctx->pc = 0x15AB08u;
    {
        const bool branch_taken_0x15ab08 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x15AB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AB08u;
        // 0x15ab0c: 0x2644fff8  addiu       $a0, $s2, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ab08) {
            ctx->pc = 0x15ABC8u;
            goto label_15abc8;
        }
    }
    ctx->pc = 0x15AB10u;
    // 0x15ab10: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15ab10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15ab14:
    // 0x15ab14: 0x2e53021  addu        $a2, $s7, $a1
    ctx->pc = 0x15ab14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 5)));
    // 0x15ab18: 0x24430008  addiu       $v1, $v0, 0x8
    ctx->pc = 0x15ab18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x15ab1c: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x15ab1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15ab20: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x15ab20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x15ab24: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x15ab24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x15ab28: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x15ab28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x15ab2c: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x15ab2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x15ab30: 0x24a50040  addiu       $a1, $a1, 0x40
    ctx->pc = 0x15ab30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x15ab34: 0x24680008  addiu       $t0, $v1, 0x8
    ctx->pc = 0x15ab34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x15ab38: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x15ab38u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x15ab3c: 0xe4182a  slt         $v1, $a3, $a0
    ctx->pc = 0x15ab3cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x15ab40: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x15ab40u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x15ab44: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x15ab44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x15ab48: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x15ab48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15ab4c: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x15ab4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x15ab50: 0xc4c00008  lwc1        $f0, 0x8($a2)
    ctx->pc = 0x15ab50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15ab54: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x15ab54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x15ab58: 0xc4c0000c  lwc1        $f0, 0xC($a2)
    ctx->pc = 0x15ab58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15ab5c: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x15ab5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x15ab60: 0xc4c00010  lwc1        $f0, 0x10($a2)
    ctx->pc = 0x15ab60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15ab64: 0xe4400010  swc1        $f0, 0x10($v0)
    ctx->pc = 0x15ab64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x15ab68: 0xc4c00014  lwc1        $f0, 0x14($a2)
    ctx->pc = 0x15ab68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15ab6c: 0xe4400014  swc1        $f0, 0x14($v0)
    ctx->pc = 0x15ab6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    // 0x15ab70: 0xc4c00018  lwc1        $f0, 0x18($a2)
    ctx->pc = 0x15ab70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15ab74: 0xe4400018  swc1        $f0, 0x18($v0)
    ctx->pc = 0x15ab74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 24), bits); }
    // 0x15ab78: 0xc4c0001c  lwc1        $f0, 0x1C($a2)
    ctx->pc = 0x15ab78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15ab7c: 0xe440001c  swc1        $f0, 0x1C($v0)
    ctx->pc = 0x15ab7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 28), bits); }
    // 0x15ab80: 0xc4c00020  lwc1        $f0, 0x20($a2)
    ctx->pc = 0x15ab80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15ab84: 0xe4400020  swc1        $f0, 0x20($v0)
    ctx->pc = 0x15ab84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32), bits); }
    // 0x15ab88: 0xc4c00024  lwc1        $f0, 0x24($a2)
    ctx->pc = 0x15ab88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15ab8c: 0xe4400024  swc1        $f0, 0x24($v0)
    ctx->pc = 0x15ab8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 36), bits); }
    // 0x15ab90: 0xc4c00028  lwc1        $f0, 0x28($a2)
    ctx->pc = 0x15ab90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15ab94: 0xe4400028  swc1        $f0, 0x28($v0)
    ctx->pc = 0x15ab94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 40), bits); }
    // 0x15ab98: 0xc4c0002c  lwc1        $f0, 0x2C($a2)
    ctx->pc = 0x15ab98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15ab9c: 0xe440002c  swc1        $f0, 0x2C($v0)
    ctx->pc = 0x15ab9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 44), bits); }
    // 0x15aba0: 0xc4c00030  lwc1        $f0, 0x30($a2)
    ctx->pc = 0x15aba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15aba4: 0xe4400030  swc1        $f0, 0x30($v0)
    ctx->pc = 0x15aba4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 48), bits); }
    // 0x15aba8: 0xc4c00034  lwc1        $f0, 0x34($a2)
    ctx->pc = 0x15aba8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15abac: 0xe4400034  swc1        $f0, 0x34($v0)
    ctx->pc = 0x15abacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 52), bits); }
    // 0x15abb0: 0xc4c00038  lwc1        $f0, 0x38($a2)
    ctx->pc = 0x15abb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15abb4: 0xe4400038  swc1        $f0, 0x38($v0)
    ctx->pc = 0x15abb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 56), bits); }
    // 0x15abb8: 0xc4c0003c  lwc1        $f0, 0x3C($a2)
    ctx->pc = 0x15abb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15abbc: 0xe440003c  swc1        $f0, 0x3C($v0)
    ctx->pc = 0x15abbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 60), bits); }
    // 0x15abc0: 0x1460ffd4  bnez        $v1, . + 4 + (-0x2C << 2)
    ctx->pc = 0x15ABC0u;
    {
        const bool branch_taken_0x15abc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x15ABC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15ABC0u;
        // 0x15abc4: 0x25020008  addiu       $v0, $t0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15abc0) {
            ctx->pc = 0x15AB14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15ab14;
        }
    }
    ctx->pc = 0x15ABC8u;
label_15abc8:
    // 0x15abc8: 0xf2082a  slt         $at, $a3, $s2
    ctx->pc = 0x15abc8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x15abcc: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x15ABCCu;
    {
        const bool branch_taken_0x15abcc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x15ABD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15ABCCu;
        // 0x15abd0: 0x720c0  sll         $a0, $a3, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15abcc) {
            ctx->pc = 0x15ABFCu;
            goto label_15abfc;
        }
    }
    ctx->pc = 0x15ABD4u;
label_15abd4:
    // 0x15abd4: 0x2e42821  addu        $a1, $s7, $a0
    ctx->pc = 0x15abd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
    // 0x15abd8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x15abd8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x15abdc: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x15abdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15abe0: 0xf2182a  slt         $v1, $a3, $s2
    ctx->pc = 0x15abe0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x15abe4: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x15abe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x15abe8: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x15abe8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x15abec: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x15abecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15abf0: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x15abf0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x15abf4: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x15ABF4u;
    {
        const bool branch_taken_0x15abf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x15ABF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15ABF4u;
        // 0x15abf8: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15abf4) {
            ctx->pc = 0x15ABD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15abd4;
        }
    }
    ctx->pc = 0x15ABFCu;
label_15abfc:
    // 0x15abfc: 0x0  nop
    ctx->pc = 0x15abfcu;
    // NOP
    // 0x15ac00: 0x3403c003  ori         $v1, $zero, 0xC003
    ctx->pc = 0x15ac00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49155);
    // 0x15ac04: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x15ac04u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x15ac08: 0x13082a  slt         $at, $zero, $s3
    ctx->pc = 0x15ac08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x15ac0c: 0x2403006e  addiu       $v1, $zero, 0x6E
    ctx->pc = 0x15ac0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x15ac10: 0xa0530002  sb          $s3, 0x2($v0)
    ctx->pc = 0x15ac10u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 19));
    // 0x15ac14: 0x24480004  addiu       $t0, $v0, 0x4
    ctx->pc = 0x15ac14u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x15ac18: 0xa0430003  sb          $v1, 0x3($v0)
    ctx->pc = 0x15ac18u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x15ac1c: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x15AC1Cu;
    {
        const bool branch_taken_0x15ac1c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x15AC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AC1Cu;
        // 0x15ac20: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ac1c) {
            ctx->pc = 0x15AC60u;
            goto label_15ac60;
        }
    }
    ctx->pc = 0x15AC24u;
    // 0x15ac24: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x15ac24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15ac28:
    // 0x15ac28: 0x3c71821  addu        $v1, $fp, $a3
    ctx->pc = 0x15ac28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 7)));
    // 0x15ac2c: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x15ac2cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x15ac30: 0x90660003  lbu         $a2, 0x3($v1)
    ctx->pc = 0x15ac30u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x15ac34: 0x133102a  slt         $v0, $t1, $s3
    ctx->pc = 0x15ac34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x15ac38: 0x90650002  lbu         $a1, 0x2($v1)
    ctx->pc = 0x15ac38u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x15ac3c: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x15ac3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x15ac40: 0x90640001  lbu         $a0, 0x1($v1)
    ctx->pc = 0x15ac40u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x15ac44: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x15ac44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15ac48: 0xa1030000  sb          $v1, 0x0($t0)
    ctx->pc = 0x15ac48u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x15ac4c: 0xa1040001  sb          $a0, 0x1($t0)
    ctx->pc = 0x15ac4cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x15ac50: 0xa1050002  sb          $a1, 0x2($t0)
    ctx->pc = 0x15ac50u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x15ac54: 0xa1060003  sb          $a2, 0x3($t0)
    ctx->pc = 0x15ac54u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 3), (uint8_t)GPR_U32(ctx, 6));
    // 0x15ac58: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x15AC58u;
    {
        const bool branch_taken_0x15ac58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15AC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AC58u;
        // 0x15ac5c: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ac58) {
            ctx->pc = 0x15AC28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15ac28;
        }
    }
    ctx->pc = 0x15AC60u;
label_15ac60:
    // 0x15ac60: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x15ac60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x15ac64: 0xa5020000  sh          $v0, 0x0($t0)
    ctx->pc = 0x15ac64u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x15ac68: 0x25130004  addiu       $s3, $t0, 0x4
    ctx->pc = 0x15ac68u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x15ac6c: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x15ac6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x15ac70: 0xa1000002  sb          $zero, 0x2($t0)
    ctx->pc = 0x15ac70u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x15ac74: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x15AC74u;
    {
        const bool branch_taken_0x15ac74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15AC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AC74u;
        // 0x15ac78: 0xa1020003  sb          $v0, 0x3($t0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 8), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ac74) {
            ctx->pc = 0x15AC84u;
            goto label_15ac84;
        }
    }
    ctx->pc = 0x15AC7Cu;
label_15ac7c:
    // 0x15ac7c: 0xa2600000  sb          $zero, 0x0($s3)
    ctx->pc = 0x15ac7cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x15ac80: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x15ac80u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_15ac84:
    // 0x15ac84: 0x0  nop
    ctx->pc = 0x15ac84u;
    // NOP
    // 0x15ac88: 0x3262000f  andi        $v0, $s3, 0xF
    ctx->pc = 0x15ac88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)15);
    // 0x15ac8c: 0x0  nop
    ctx->pc = 0x15ac8cu;
    // NOP
    // 0x15ac90: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x15AC90u;
    {
        const bool branch_taken_0x15ac90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15ac90) {
            ctx->pc = 0x15AC7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15ac7c;
        }
    }
    ctx->pc = 0x15AC98u;
    // 0x15ac98: 0x2701023  subu        $v0, $s3, $s0
    ctx->pc = 0x15ac98u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x15ac9c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x15ac9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15aca0: 0x2b902  srl         $s7, $v0, 4
    ctx->pc = 0x15aca0u;
    SET_GPR_S32(ctx, 23, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
label_15aca4:
    // 0x15aca4: 0xc0466e0  jal         func_119B80
    ctx->pc = 0x15ACA4u;
    SET_GPR_U32(ctx, 31, 0x15ACACu);
    ctx->pc = 0x15ACA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15ACA4u;
    // 0x15aca8: 0x26440012  addiu       $a0, $s2, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119B80u, 0x15ACA4u, 0x15ACACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15ACACu;
label_15acac:
    // 0x15acac: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x15acacu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x15acb0: 0xc0466c8  jal         func_119B20
    ctx->pc = 0x15ACB0u;
    SET_GPR_U32(ctx, 31, 0x15ACB8u);
    ctx->pc = 0x15ACB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15ACB0u;
    // 0x15acb4: 0x26440012  addiu       $a0, $s2, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119B20u, 0x15ACB0u, 0x15ACB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15ACB8u;
label_15acb8:
    // 0x15acb8: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x15acb8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x15acbc: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x15acbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x15acc0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15acc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15acc4: 0x2421804  sllv        $v1, $v0, $s2
    ctx->pc = 0x15acc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 18) & 0x1F));
    // 0x15acc8: 0x8fa200bc  lw          $v0, 0xBC($sp)
    ctx->pc = 0x15acc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x15accc: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x15acccu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x15acd0: 0x0  nop
    ctx->pc = 0x15acd0u;
    // NOP
    // 0x15acd4: 0x46000d03  div.s       $f20, $f1, $f0
    ctx->pc = 0x15acd4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x15acd8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x15acd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x15acdc: 0x0  nop
    ctx->pc = 0x15acdcu;
    // NOP
    // 0x15ace0: 0x0  nop
    ctx->pc = 0x15ace0u;
    // NOP
    // 0x15ace4: 0x1040007c  beqz        $v0, . + 4 + (0x7C << 2)
    ctx->pc = 0x15ACE4u;
    {
        const bool branch_taken_0x15ace4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15ace4) {
            ctx->pc = 0x15AED8u;
            goto label_15aed8;
        }
    }
    ctx->pc = 0x15ACECu;
    // 0x15acec: 0xc046704  jal         func_119C10
    ctx->pc = 0x15ACECu;
    SET_GPR_U32(ctx, 31, 0x15ACF4u);
    ctx->pc = 0x15ACF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15ACECu;
    // 0x15acf0: 0x26440012  addiu       $a0, $s2, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119C10u, 0x15ACECu, 0x15ACF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15ACF4u;
label_15acf4:
    // 0x15acf4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x15acf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15acf8: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x15acf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x15acfc: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x15ACFCu;
    SET_GPR_U32(ctx, 31, 0x15AD04u);
    ctx->pc = 0x15AD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15ACFCu;
    // 0x15ad00: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x15ACFCu, 0x15AD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AD04u;
label_15ad04:
    // 0x15ad04: 0xc0466c8  jal         func_119B20
    ctx->pc = 0x15AD04u;
    SET_GPR_U32(ctx, 31, 0x15AD0Cu);
    ctx->pc = 0x15AD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15AD04u;
    // 0x15ad08: 0x26440012  addiu       $a0, $s2, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119B20u, 0x15AD04u, 0x15AD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AD0Cu;
label_15ad0c:
    // 0x15ad0c: 0x27a300c8  addiu       $v1, $sp, 0xC8
    ctx->pc = 0x15ad0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x15ad10: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x15ad10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x15ad14: 0xc4620000  lwc1        $f2, 0x0($v1)
    ctx->pc = 0x15ad14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x15ad18: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x15ad18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x15ad1c: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x15ad1cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x15ad20: 0x0  nop
    ctx->pc = 0x15ad20u;
    // NOP
    // 0x15ad24: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x15ad24u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x15ad28: 0x46141002  mul.s       $f0, $f2, $f20
    ctx->pc = 0x15ad28u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[20]);
    // 0x15ad2c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x15ad2cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x15ad30: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x15ad30u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x15ad34: 0xe4620000  swc1        $f2, 0x0($v1)
    ctx->pc = 0x15ad34u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x15ad38: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x15AD38u;
    {
        const bool branch_taken_0x15ad38 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x15AD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AD38u;
        // 0x15ad3c: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ad38) {
            ctx->pc = 0x15AD44u;
            goto label_15ad44;
        }
    }
    ctx->pc = 0x15AD40u;
    // 0x15ad40: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x15ad40u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_15ad44:
    // 0x15ad44: 0x0  nop
    ctx->pc = 0x15ad44u;
    // NOP
    // 0x15ad48: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x15ad48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x15ad4c: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x15ad4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x15ad50: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x15ad50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15ad54: 0x0  nop
    ctx->pc = 0x15ad54u;
    // NOP
    // 0x15ad58: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x15ad58u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x15ad5c: 0x0  nop
    ctx->pc = 0x15ad5cu;
    // NOP
    // 0x15ad60: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x15AD60u;
    {
        const bool branch_taken_0x15ad60 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x15ad60) {
            ctx->pc = 0x15AD6Cu;
            goto label_15ad6c;
        }
    }
    ctx->pc = 0x15AD68u;
    // 0x15ad68: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x15ad68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_15ad6c:
    // 0x15ad6c: 0x0  nop
    ctx->pc = 0x15ad6cu;
    // NOP
    // 0x15ad70: 0x3c02447f  lui         $v0, 0x447F
    ctx->pc = 0x15ad70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17535 << 16));
    // 0x15ad74: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x15ad74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15ad78: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x15ad78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x15ad7c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x15ad7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x15ad80: 0x0  nop
    ctx->pc = 0x15ad80u;
    // NOP
    // 0x15ad84: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x15ad84u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x15ad88: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x15ad88u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x15ad8c: 0x44160000  mfc1        $s6, $f0
    ctx->pc = 0x15ad8cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 22, bits); }
    // 0x15ad90: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x15AD90u;
    SET_GPR_U32(ctx, 31, 0x15AD98u);
    ctx->pc = 0x15AD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15AD90u;
    // 0x15ad94: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x15AD90u, 0x15AD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AD98u;
label_15ad98:
    // 0x15ad98: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x15ad98u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ad9c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x15ad9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x15ada0: 0x12220014  beq         $s1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x15ADA0u;
    {
        const bool branch_taken_0x15ada0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x15ada0) {
            ctx->pc = 0x15ADF4u;
            goto label_15adf4;
        }
    }
    ctx->pc = 0x15ADA8u;
    // 0x15ada8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15ada8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15adac: 0x1222000b  beq         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x15ADACu;
    {
        const bool branch_taken_0x15adac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x15adac) {
            ctx->pc = 0x15ADDCu;
            goto label_15addc;
        }
    }
    ctx->pc = 0x15ADB4u;
    // 0x15adb4: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x15ADB4u;
    {
        const bool branch_taken_0x15adb4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x15adb4) {
            ctx->pc = 0x15ADC4u;
            goto label_15adc4;
        }
    }
    ctx->pc = 0x15ADBCu;
    // 0x15adbc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x15ADBCu;
    {
        const bool branch_taken_0x15adbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15adbc) {
            ctx->pc = 0x15AE08u;
            goto label_15ae08;
        }
    }
    ctx->pc = 0x15ADC4u;
label_15adc4:
    // 0x15adc4: 0x0  nop
    ctx->pc = 0x15adc4u;
    // NOP
    // 0x15adc8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x15adc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15adcc: 0xc047600  jal         func_11D800
    ctx->pc = 0x15ADCCu;
    SET_GPR_U32(ctx, 31, 0x15ADD4u);
    ctx->pc = 0x15ADD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15ADCCu;
    // 0x15add0: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x15ADCCu, 0x15ADD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15ADD4u;
label_15add4:
    // 0x15add4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x15ADD4u;
    {
        const bool branch_taken_0x15add4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15ADD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15ADD4u;
        // 0x15add8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15add4) {
            ctx->pc = 0x15AE08u;
            goto label_15ae08;
        }
    }
    ctx->pc = 0x15ADDCu;
label_15addc:
    // 0x15addc: 0x0  nop
    ctx->pc = 0x15addcu;
    // NOP
    // 0x15ade0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x15ade0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ade4: 0xc047600  jal         func_11D800
    ctx->pc = 0x15ADE4u;
    SET_GPR_U32(ctx, 31, 0x15ADECu);
    ctx->pc = 0x15ADE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15ADE4u;
    // 0x15ade8: 0x24050048  addiu       $a1, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x15ADE4u, 0x15ADECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15ADECu;
label_15adec:
    // 0x15adec: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x15ADECu;
    {
        const bool branch_taken_0x15adec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15ADF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15ADECu;
        // 0x15adf0: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15adec) {
            ctx->pc = 0x15AE08u;
            goto label_15ae08;
        }
    }
    ctx->pc = 0x15ADF4u;
label_15adf4:
    // 0x15adf4: 0x0  nop
    ctx->pc = 0x15adf4u;
    // NOP
    // 0x15adf8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x15adf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15adfc: 0xc047600  jal         func_11D800
    ctx->pc = 0x15ADFCu;
    SET_GPR_U32(ctx, 31, 0x15AE04u);
    ctx->pc = 0x15AE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15ADFCu;
    // 0x15ae00: 0x24050042  addiu       $a1, $zero, 0x42 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x15ADFCu, 0x15AE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AE04u;
label_15ae04:
    // 0x15ae04: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x15ae04u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15ae08:
    // 0x15ae08: 0xc047698  jal         func_11DA60
    ctx->pc = 0x15AE08u;
    SET_GPR_U32(ctx, 31, 0x15AE10u);
    ctx->pc = 0x15AE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15AE08u;
    // 0x15ae0c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DA60u, 0x15AE08u, 0x15AE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AE10u;
label_15ae10:
    // 0x15ae10: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x15ae10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x15ae14: 0x3c070026  lui         $a3, 0x26
    ctx->pc = 0x15ae14u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)38 << 16));
    // 0x15ae18: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x15ae18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x15ae1c: 0xa6830000  sh          $v1, 0x0($s4)
    ctx->pc = 0x15ae1cu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x15ae20: 0x3c040100  lui         $a0, 0x100
    ctx->pc = 0x15ae20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)256 << 16));
    // 0x15ae24: 0xa2820003  sb          $v0, 0x3($s4)
    ctx->pc = 0x15ae24u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x15ae28: 0x24e7d440  addiu       $a3, $a3, -0x2BC0
    ctx->pc = 0x15ae28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294956096));
    // 0x15ae2c: 0xa2800002  sb          $zero, 0x2($s4)
    ctx->pc = 0x15ae2cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x15ae30: 0xae870004  sw          $a3, 0x4($s4)
    ctx->pc = 0x15ae30u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 7));
    // 0x15ae34: 0x34830101  ori         $v1, $a0, 0x101
    ctx->pc = 0x15ae34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)257);
    // 0x15ae38: 0x348a0103  ori         $t2, $a0, 0x103
    ctx->pc = 0x15ae38u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)259);
    // 0x15ae3c: 0xae830008  sw          $v1, 0x8($s4)
    ctx->pc = 0x15ae3cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 3));
    // 0x15ae40: 0x3c046c02  lui         $a0, 0x6C02
    ctx->pc = 0x15ae40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27650 << 16));
    // 0x15ae44: 0x26870010  addiu       $a3, $s4, 0x10
    ctx->pc = 0x15ae44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x15ae48: 0x34848000  ori         $a0, $a0, 0x8000
    ctx->pc = 0x15ae48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32768);
    // 0x15ae4c: 0x24080020  addiu       $t0, $zero, 0x20
    ctx->pc = 0x15ae4cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x15ae50: 0xae84000c  sw          $a0, 0xC($s4)
    ctx->pc = 0x15ae50u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 4));
    // 0x15ae54: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x15ae54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ae58: 0x24e40010  addiu       $a0, $a3, 0x10
    ctx->pc = 0x15ae58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x15ae5c: 0x32c5ffff  andi        $a1, $s6, 0xFFFF
    ctx->pc = 0x15ae5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
    // 0x15ae60: 0x24870010  addiu       $a3, $a0, 0x10
    ctx->pc = 0x15ae60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x15ae64: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x15ae64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x15ae68: 0x24f30010  addiu       $s3, $a3, 0x10
    ctx->pc = 0x15ae68u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x15ae6c: 0xa6840010  sh          $a0, 0x10($s4)
    ctx->pc = 0x15ae6cu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x15ae70: 0x3c046c05  lui         $a0, 0x6C05
    ctx->pc = 0x15ae70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27653 << 16));
    // 0x15ae74: 0xa2820013  sb          $v0, 0x13($s4)
    ctx->pc = 0x15ae74u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 19), (uint8_t)GPR_U32(ctx, 2));
    // 0x15ae78: 0x348b8000  ori         $t3, $a0, 0x8000
    ctx->pc = 0x15ae78u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32768);
    // 0x15ae7c: 0xa2800012  sb          $zero, 0x12($s4)
    ctx->pc = 0x15ae7cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 18), (uint8_t)GPR_U32(ctx, 0));
    // 0x15ae80: 0x3c046e01  lui         $a0, 0x6E01
    ctx->pc = 0x15ae80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28161 << 16));
    // 0x15ae84: 0x34898000  ori         $t1, $a0, 0x8000
    ctx->pc = 0x15ae84u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32768);
    // 0x15ae88: 0x8fa400b8  lw          $a0, 0xB8($sp)
    ctx->pc = 0x15ae88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x15ae8c: 0xae840014  sw          $a0, 0x14($s4)
    ctx->pc = 0x15ae8cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 4));
    // 0x15ae90: 0xae830018  sw          $v1, 0x18($s4)
    ctx->pc = 0x15ae90u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 3));
    // 0x15ae94: 0xae8b001c  sw          $t3, 0x1C($s4)
    ctx->pc = 0x15ae94u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 11));
    // 0x15ae98: 0x3c031100  lui         $v1, 0x1100
    ctx->pc = 0x15ae98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4352 << 16));
    // 0x15ae9c: 0xa6970020  sh          $s7, 0x20($s4)
    ctx->pc = 0x15ae9cu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 32), (uint16_t)GPR_U32(ctx, 23));
    // 0x15aea0: 0xa2820023  sb          $v0, 0x23($s4)
    ctx->pc = 0x15aea0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 35), (uint8_t)GPR_U32(ctx, 2));
    // 0x15aea4: 0xa2800022  sb          $zero, 0x22($s4)
    ctx->pc = 0x15aea4u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 34), (uint8_t)GPR_U32(ctx, 0));
    // 0x15aea8: 0x26420012  addiu       $v0, $s2, 0x12
    ctx->pc = 0x15aea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 18));
    // 0x15aeac: 0xae900024  sw          $s0, 0x24($s4)
    ctx->pc = 0x15aeacu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 36), GPR_U32(ctx, 16));
    // 0x15aeb0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x15aeb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15aeb4: 0xae8a0028  sw          $t2, 0x28($s4)
    ctx->pc = 0x15aeb4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 40), GPR_U32(ctx, 10));
    // 0x15aeb8: 0xae89002c  sw          $t1, 0x2C($s4)
    ctx->pc = 0x15aeb8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 44), GPR_U32(ctx, 9));
    // 0x15aebc: 0xa6800030  sh          $zero, 0x30($s4)
    ctx->pc = 0x15aebcu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 48), (uint16_t)GPR_U32(ctx, 0));
    // 0x15aec0: 0xa2880033  sb          $t0, 0x33($s4)
    ctx->pc = 0x15aec0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 51), (uint8_t)GPR_U32(ctx, 8));
    // 0x15aec4: 0xa2800032  sb          $zero, 0x32($s4)
    ctx->pc = 0x15aec4u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 50), (uint8_t)GPR_U32(ctx, 0));
    // 0x15aec8: 0xae800034  sw          $zero, 0x34($s4)
    ctx->pc = 0x15aec8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 0));
    // 0x15aecc: 0xae830038  sw          $v1, 0x38($s4)
    ctx->pc = 0x15aeccu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 3));
    // 0x15aed0: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x15AED0u;
    SET_GPR_U32(ctx, 31, 0x15AED8u);
    ctx->pc = 0x15AED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15AED0u;
    // 0x15aed4: 0xae80003c  sw          $zero, 0x3C($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 60), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x15AED0u, 0x15AED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AED8u;
label_15aed8:
    // 0x15aed8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x15aed8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x15aedc: 0x2a420004  slti        $v0, $s2, 0x4
    ctx->pc = 0x15aedcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x15aee0: 0x1440ff70  bnez        $v0, . + 4 + (-0x90 << 2)
    ctx->pc = 0x15AEE0u;
    {
        const bool branch_taken_0x15aee0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15AEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AEE0u;
        // 0x15aee4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15aee0) {
            ctx->pc = 0x15ACA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15aca4;
        }
    }
    ctx->pc = 0x15AEE8u;
label_15aee8:
    // 0x15aee8: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x15aee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x15aeec: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x15aeecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x15aef0: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x15aef0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x15aef4: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x15aef4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x15aef8: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x15aef8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x15aefc: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x15aefcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15af00: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x15af00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x15af04: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x15af04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15af08: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x15af08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15af0c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x15af0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15af10: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x15af10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15af14: 0x3e00008  jr          $ra
    ctx->pc = 0x15AF14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15AF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AF14u;
        // 0x15af18: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15AF14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15AF1Cu;
    // 0x15af1c: 0x0  nop
    ctx->pc = 0x15af1cu;
    // NOP
    ctx->pc = 0x15af20u;
}
