// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008431b10
// address: 0xffffff8008431b10
// body: available
// range: 0xffffff8008431b10-0xffffff8008431d23 inclusive
// range: 0xffffff8008431d28-0xffffff8008431d4b inclusive
// range: 0xffffff8008431d50-0xffffff8008431d93 inclusive
// range: 0xffffff8008431d98-0xffffff8008431dcb inclusive
// range: 0xffffff8008431dd0-0xffffff8008431e5b inclusive
// range: 0xffffff8008431e60-0xffffff8008431f0b inclusive
// range: 0xffffff8008431f10-0xffffff8008431f23 inclusive
// range: 0xffffff8008431f28-0xffffff8008431f7b inclusive
// range: 0xffffff8008431f80-0xffffff8008431fe3 inclusive
// range: 0xffffff8008431fe8-0xffffff8008432003 inclusive
// range: 0xffffff8008432008-0xffffff800843207b inclusive
// range: 0xffffff8008432080-0xffffff80084320df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long FUN_ffffff8008431b10(long param_1,uint param_2,long *param_3)

{
  undefined8 *puVar1;
  ulong uVar2;
  ulong uVar3;
  long *plVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined1 auStack_50 [12];
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 auStack_24 [12];
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  FUN_ffffff8008014090();
  puVar9 = *(undefined8 **)(param_1 + 200);
  puVar1 = puVar9 + 0x5b;
  lVar10 = puVar9[0x5a];
  iVar7 = FUN_ffffff8008680de8(puVar1);
  if (iVar7 != 0) goto LAB_ffffff8008431d08;
  if (param_2 == 0x4008700c) {
    if (((long *)(long)*(int *)(puVar9 + 0x76) < param_3) &&
       (cVar6 = FUN_ffffff800802b418(0x18), cVar6 == '\0')) {
LAB_ffffff8008431da8:
      lVar10 = -0xd;
      goto LAB_ffffff8008431dac;
    }
  }
  else {
    if (param_2 < 0x4008700d) {
      if (param_2 != 0x7005) goto LAB_ffffff8008431bc8;
      if ((*(int *)(puVar9 + 0x76) < *(int *)((long)puVar9 + 0x3ac)) &&
         (cVar6 = FUN_ffffff800802b418(0x18), cVar6 == '\0')) goto LAB_ffffff8008431da8;
LAB_ffffff8008431b80:
      iVar7 = FUN_ffffff80084305f8(puVar9,0,1);
      lVar10 = (long)iVar7;
      goto LAB_ffffff8008431dac;
    }
    if (((param_2 == 0x4008700e) || (param_2 == 0x4024700a)) &&
       (cVar6 = FUN_ffffff800802b418(0x19), cVar6 == '\0')) goto LAB_ffffff8008431da8;
LAB_ffffff8008431bc8:
    if (param_2 != 0x4008700c) {
      if (param_2 < 0x4008700d) {
        if (param_2 == 0x7003) {
          FUN_ffffff8008681908(puVar1);
          iVar7 = FUN_ffffff8008430cd0(puVar9,1);
          return (long)iVar7;
        }
        if (param_2 < 0x7004) {
          if (param_2 == 0x7001) {
            FUN_ffffff8008681908(puVar1);
            iVar7 = FUN_ffffff8008430c20(puVar9,1);
            return (long)iVar7;
          }
          if (param_2 == 0x7002) {
            FUN_ffffff8008681908(puVar1);
            iVar7 = FUN_ffffff8008430c20(puVar9,0);
            return (long)iVar7;
          }
        }
        else {
          if (param_2 == 0x7005) goto LAB_ffffff8008431b80;
          if (param_2 < 0x7005) {
            FUN_ffffff8008681908(puVar1);
            iVar7 = FUN_ffffff8008430cd0(puVar9,0);
            return (long)iVar7;
          }
          if (param_2 == 0x7006) {
            iVar7 = FUN_ffffff80084305f8(puVar9,0,0);
            lVar10 = (long)iVar7;
            goto LAB_ffffff8008431dac;
          }
        }
      }
      else {
        if (param_2 == 0x8008700b) {
          lVar8 = sp_el0;
          bVar5 = (long *)0xfffffffffffffff7 < param_3;
          plVar4 = param_3 + 1;
          uVar2 = 0;
          if (!bVar5 || plVar4 == (long *)0x0) {
            uVar2 = *(ulong *)(lVar8 + 8);
          }
          if (bVar5) {
            plVar4 = (long *)0xffffffffffffffff;
          }
          lVar10 = -0xe;
          if (!CARRY8((ulong)plVar4,~uVar2) && !CARRY8((long)plVar4 + ~uVar2,(ulong)bVar5) ||
              plVar4 == (long *)(uVar2 + !bVar5)) {
            if (((ulong)param_3 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
              param_3 = (long *)0x0;
            }
            *param_3 = (long)*(int *)((long)puVar9 + 0x3ac);
            lVar10 = 0;
          }
          goto LAB_ffffff8008431dac;
        }
        if (param_2 < 0x8008700c) {
          if (param_2 == 0x4024700a) {
            FUN_ffffff8008681908(puVar1);
            lVar10 = sp_el0;
            bVar5 = (long *)0xffffffffffffffdb < param_3;
            uVar2 = (long)param_3 + 0x24;
            uVar3 = 0;
            if (!bVar5 || uVar2 == 0) {
              uVar3 = *(ulong *)(lVar10 + 8);
            }
            if (bVar5) {
              uVar2 = 0xffffffffffffffff;
            }
            if ((CARRY8(uVar2,~uVar3) || CARRY8(uVar2 + ~uVar3,(ulong)bVar5)) &&
                uVar2 != uVar3 + !bVar5) {
              return -0xe;
            }
            lVar10 = FUN_ffffff800826f680(auStack_50,param_3,0x24);
            if (lVar10 == 0) {
              iVar7 = FUN_ffffff80084309c8(puVar9,auStack_50);
              return (long)iVar7;
            }
            return -0xe;
          }
          if (param_2 == 0x4028700f) {
            FUN_ffffff8008681908(puVar1);
            lVar10 = sp_el0;
            bVar5 = (long *)0xffffffffffffffd7 < param_3;
            plVar4 = param_3 + 5;
            uVar2 = 0;
            if (!bVar5 || plVar4 == (long *)0x0) {
              uVar2 = *(ulong *)(lVar10 + 8);
            }
            if (bVar5) {
              plVar4 = (long *)0xffffffffffffffff;
            }
            if ((CARRY8((ulong)plVar4,~uVar2) || CARRY8((long)plVar4 + ~uVar2,(ulong)bVar5)) &&
                plVar4 != (long *)(uVar2 + !bVar5)) {
              return -0xe;
            }
            lVar10 = FUN_ffffff800826f680(&local_28,param_3,0x28);
            if (lVar10 != 0) {
              return -0xe;
            }
          }
          else {
            if (param_2 != 0x40247007) goto LAB_ffffff8008431e00;
            FUN_ffffff8008681908(puVar1);
            lVar10 = sp_el0;
            bVar5 = (long *)0xffffffffffffffdb < param_3;
            uVar2 = (long)param_3 + 0x24;
            uVar3 = 0;
            if (!bVar5 || uVar2 == 0) {
              uVar3 = *(ulong *)(lVar10 + 8);
            }
            if (bVar5) {
              uVar2 = 0xffffffffffffffff;
            }
            if ((CARRY8(uVar2,~uVar3) || CARRY8(uVar2 + ~uVar3,(ulong)bVar5)) &&
                uVar2 != uVar3 + !bVar5) {
              return -0xe;
            }
            lVar10 = FUN_ffffff800826f680(auStack_24,param_3,0x24);
            if (lVar10 != 0) {
              return -0xe;
            }
            local_28 = 0;
            local_27 = 0;
            local_c = 0xffffffff;
            uStack_8 = 0xffffffff;
            local_4 = 0xffffffff;
            iVar7 = FUN_ffffff8008430738(puVar9,auStack_50);
            if (iVar7 < 0) goto LAB_ffffff8008431d08;
            lVar10 = FUN_ffffff800842f980(auStack_50);
            local_18 = local_44;
            uStack_14 = uStack_40;
            local_10 = local_3c;
            iVar7 = FUN_ffffff800842f890(auStack_24);
            if (iVar7 < 0) goto LAB_ffffff8008431d08;
            lVar8 = FUN_ffffff800842f980(auStack_24);
            if (lVar8 < lVar10) {
              FUN_ffffff800842f678(lVar10 + 0x15180,auStack_50);
              local_18 = local_44;
              uStack_14 = uStack_40;
              local_10 = local_3c;
            }
          }
          iVar7 = FUN_ffffff8008430db0(puVar9,&local_28);
LAB_ffffff8008431d08:
          return (long)iVar7;
        }
        if (param_2 == 0x80247009) {
          FUN_ffffff8008681908(puVar1);
          iVar7 = FUN_ffffff8008430738(puVar9,auStack_50);
          lVar10 = (long)iVar7;
          if (iVar7 < 0) {
            return lVar10;
          }
          lVar8 = sp_el0;
          bVar5 = (long *)0xffffffffffffffdb < param_3;
          uVar2 = (long)param_3 + 0x24;
          uVar3 = 0;
          if (!bVar5 || uVar2 == 0) {
            uVar3 = *(ulong *)(lVar8 + 8);
          }
          if (bVar5) {
            uVar2 = 0xffffffffffffffff;
          }
          if ((CARRY8(uVar2,~uVar3) || CARRY8(uVar2 + ~uVar3,(ulong)bVar5)) &&
              uVar2 != uVar3 + !bVar5) {
            return -0xe;
          }
          lVar8 = FUN_ffffff800826fd00(param_3,auStack_50,0x24);
joined_r0xffffff8008431eb0:
          if (lVar8 == 0) {
            return lVar10;
          }
          return -0xe;
        }
        if (param_2 == 0x80287010) {
          FUN_ffffff8008681908(puVar1);
          iVar7 = FUN_ffffff8008430320(puVar9,&local_28);
          lVar10 = (long)iVar7;
          if (iVar7 < 0) {
            return lVar10;
          }
          lVar8 = sp_el0;
          bVar5 = (long *)0xffffffffffffffd7 < param_3;
          plVar4 = param_3 + 5;
          uVar2 = 0;
          if (!bVar5 || plVar4 == (long *)0x0) {
            uVar2 = *(ulong *)(lVar8 + 8);
          }
          if (bVar5) {
            plVar4 = (long *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)plVar4,~uVar2) || CARRY8((long)plVar4 + ~uVar2,(ulong)bVar5)) &&
              plVar4 != (long *)(uVar2 + !bVar5)) {
            return -0xe;
          }
          lVar8 = FUN_ffffff800826fd00(param_3,&local_28,0x28);
          goto joined_r0xffffff8008431eb0;
        }
        if (param_2 == 0x80247008) {
          FUN_ffffff8008681908(puVar1);
          iVar7 = FUN_ffffff8008430320(puVar9,&local_28);
          lVar10 = (long)iVar7;
          if (iVar7 < 0) {
            return lVar10;
          }
          lVar8 = sp_el0;
          bVar5 = (long *)0xffffffffffffffdb < param_3;
          uVar2 = (long)param_3 + 0x24;
          uVar3 = 0;
          if (!bVar5 || uVar2 == 0) {
            uVar3 = *(ulong *)(lVar8 + 8);
          }
          if (bVar5) {
            uVar2 = 0xffffffffffffffff;
          }
          if ((CARRY8(uVar2,~uVar3) || CARRY8(uVar2 + ~uVar3,(ulong)bVar5)) &&
              uVar2 != uVar3 + !bVar5) {
            return -0xe;
          }
          lVar8 = FUN_ffffff800826fd00(param_3,auStack_24,0x24);
          goto joined_r0xffffff8008431eb0;
        }
      }
LAB_ffffff8008431e00:
      if ((*(code **)(lVar10 + 0x10) == (code *)0x0) ||
         (iVar7 = (**(code **)(lVar10 + 0x10))(*puVar9,param_2,param_3), iVar7 == -0x203)) {
        lVar10 = -0x19;
      }
      else {
        lVar10 = (long)iVar7;
      }
      goto LAB_ffffff8008431dac;
    }
  }
  iVar7 = FUN_ffffff8008430fa0(puVar9,0,(ulong)param_3 & 0xffffffff);
  lVar10 = (long)iVar7;
LAB_ffffff8008431dac:
  FUN_ffffff8008681908(puVar1);
  return lVar10;
}

