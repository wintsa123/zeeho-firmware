// 功能：功能未能确认；可见触发软件断点、检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008339078
// address: 0xffffff8008339078
// body: available
// range: 0xffffff8008339078-0xffffff8008339123 inclusive
// range: 0xffffff8008339128-0xffffff80083391bb inclusive
// range: 0xffffff80083391c0-0xffffff800833925b inclusive
// range: 0xffffff8008339260-0xffffff8008339403 inclusive
// range: 0xffffff8008339408-0xffffff8008339483 inclusive
// range: 0xffffff8008339488-0xffffff80083395cb inclusive
// range: 0xffffff80083395d0-0xffffff80083395e3 inclusive
// range: 0xffffff80083395e8-0xffffff800833965f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff8008339078(long param_1,long param_2,uint param_3,uint *param_4)

{
  ulong uVar1;
  uint *puVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  if (param_2 == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800833925c);
    (*pcVar3)();
  }
  if (*(int *)(*(long *)(param_1 + 0x10) + 0x38) == 0x10004) {
    param_1 = *(long *)(param_1 + 0x218);
  }
  if (param_3 == 0x541a) {
    lVar9 = sp_el0;
    bVar4 = (uint *)0xfffffffffffffffb < param_4;
    puVar2 = param_4 + 1;
    uVar1 = 0;
    if (!bVar4 || puVar2 == (uint *)0x0) {
      uVar1 = *(ulong *)(lVar9 + 8);
    }
    if (bVar4) {
      puVar2 = (uint *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar2,~uVar1) || CARRY8((long)puVar2 + ~uVar1,(ulong)bVar4)) &&
        puVar2 != (uint *)(uVar1 + !bVar4)) {
      return 0xfffffff2;
    }
    if (((ulong)param_4 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
      param_4 = (uint *)0x0;
    }
    uVar6 = FUN_ffffff8008338380(param_1,*param_4);
    return uVar6;
  }
  if (param_3 < 0x541b) {
    if (param_3 == 0x5405) {
      uVar6 = FUN_ffffff8008338928(param_1,param_4);
      return uVar6;
    }
    if (param_3 < 0x5406) {
      if (param_3 == 0x5402) {
        uVar6 = FUN_ffffff8008338c50(param_1,param_4,8);
        return uVar6;
      }
      if (param_3 < 0x5403) {
        if (param_3 == 0x5401) {
          FUN_ffffff80083387a8(param_1,&local_30);
          lVar9 = sp_el0;
          bVar4 = (uint *)0xffffffffffffffdb < param_4;
          puVar2 = param_4 + 9;
          uVar1 = 0;
          if (!bVar4 || puVar2 == (uint *)0x0) {
            uVar1 = *(ulong *)(lVar9 + 8);
          }
          if (bVar4) {
            puVar2 = (uint *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)puVar2,~uVar1) || CARRY8((long)puVar2 + ~uVar1,(ulong)bVar4)) &&
              puVar2 != (uint *)(uVar1 + !bVar4)) {
            return 0xfffffff2;
          }
          goto LAB_ffffff80083394c4;
        }
      }
      else {
        if (param_3 == 0x5403) {
          uVar6 = FUN_ffffff8008338c50(param_1,param_4,10);
          return uVar6;
        }
        if (param_3 == 0x5404) {
          uVar6 = FUN_ffffff8008338c50(param_1,param_4,0xb);
          return uVar6;
        }
      }
    }
    else {
      if (param_3 == 0x5407) {
        uVar6 = FUN_ffffff8008338c50(param_1,param_4,6);
        return uVar6;
      }
      if (param_3 < 0x5407) {
        uVar6 = FUN_ffffff8008338c50(param_1,param_4,4);
        return uVar6;
      }
      if (param_3 == 0x5408) {
        uVar6 = FUN_ffffff8008338c50(param_1,param_4,7);
        return uVar6;
      }
      if (param_3 == 0x5419) {
        FUN_ffffff80083387a8(param_1,&local_30);
        lVar9 = sp_el0;
        bVar4 = (uint *)0xfffffffffffffffb < param_4;
        puVar2 = param_4 + 1;
        uVar1 = 0;
        if (!bVar4 || puVar2 == (uint *)0x0) {
          uVar1 = *(ulong *)(lVar9 + 8);
        }
        if (bVar4) {
          puVar2 = (uint *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar2,~uVar1) || CARRY8((long)puVar2 + ~uVar1,(ulong)bVar4)) &&
            puVar2 != (uint *)(uVar1 + !bVar4)) {
          return 0xfffffff2;
        }
        if (((ulong)param_4 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
          param_4 = (uint *)0x0;
        }
        *param_4 = (uint)local_28 >> 0xb & 1;
        return 0;
      }
    }
  }
  else {
    if (param_3 == 0x5456) {
      FUN_ffffff8008681d60(param_1 + 0xd8);
      local_30 = *(undefined8 *)(param_1 + 0x15c);
      local_28 = *(undefined8 *)(param_1 + 0x164);
      local_20 = *(undefined8 *)(param_1 + 0x16c);
      uStack_18 = *(undefined8 *)(param_1 + 0x174);
      local_10 = *(undefined8 *)(param_1 + 0x17c);
      local_8 = *(undefined4 *)(param_1 + 0x184);
      FUN_ffffff8008071a08(param_1 + 0xd8);
      lVar9 = sp_el0;
      bVar4 = (uint *)0xffffffffffffffdb < param_4;
      puVar2 = param_4 + 9;
      uVar1 = 0;
      if (!bVar4 || puVar2 == (uint *)0x0) {
        uVar1 = *(ulong *)(lVar9 + 8);
      }
      if (bVar4) {
        puVar2 = (uint *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar2,~uVar1) || CARRY8((long)puVar2 + ~uVar1,(ulong)bVar4)) &&
          puVar2 != (uint *)(uVar1 + !bVar4)) {
        return 0xfffffff2;
      }
LAB_ffffff80083394c4:
      iVar7 = FUN_ffffff800826fd00(param_4,&local_30,0x24);
      if (iVar7 == 0) {
        return 0;
      }
      return 0xfffffff2;
    }
    if (param_3 < 0x5457) {
      if (param_3 == 0x5433) {
        uVar6 = FUN_ffffff8008338810(param_1,param_4,0);
        return uVar6;
      }
      if (param_3 < 0x5433) {
        if (param_3 == 0x5432) {
          if (*(long *)(param_1 + 0x188) == 0) {
            return 0xffffffea;
          }
          FUN_ffffff8008681d60(param_1 + 0xd8);
          local_30 = **(undefined8 **)(param_1 + 0x188);
          local_28 = (*(undefined8 **)(param_1 + 0x188))[1];
          FUN_ffffff8008071a08(param_1 + 0xd8);
          lVar9 = sp_el0;
          bVar4 = (uint *)0xffffffffffffffef < param_4;
          puVar2 = param_4 + 4;
          uVar1 = 0;
          if (!bVar4 || puVar2 == (uint *)0x0) {
            uVar1 = *(ulong *)(lVar9 + 8);
          }
          if (bVar4) {
            puVar2 = (uint *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)puVar2,~uVar1) || CARRY8((long)puVar2 + ~uVar1,(ulong)bVar4)) &&
              puVar2 != (uint *)(uVar1 + !bVar4)) {
            return 0xfffffff2;
          }
          lVar9 = FUN_ffffff800826fd00(param_4,&local_30,0x10);
          if (lVar9 == 0) {
            return 0;
          }
          return 0xfffffff2;
        }
      }
      else {
        if (param_3 == 0x5434) {
          uVar6 = FUN_ffffff8008338810(param_1,param_4,1);
          return uVar6;
        }
        if (param_3 == 0x5435) {
          uVar6 = FUN_ffffff8008338810(param_1,param_4,2);
          return uVar6;
        }
      }
    }
    else {
      if (param_3 == 0x402c542c) {
        uVar6 = FUN_ffffff8008338c50(param_1,param_4,2);
        return uVar6;
      }
      if (param_3 < 0x402c542d) {
        if (param_3 == 0x5457) {
          cVar5 = FUN_ffffff800802b418(0x15);
          if (cVar5 == '\0') {
            return 0xffffffff;
          }
          lVar9 = param_1 + 0xd8;
          FUN_ffffff8008681d60(lVar9);
          local_30 = *(undefined8 *)(param_1 + 0x15c);
          local_28 = *(undefined8 *)(param_1 + 0x164);
          local_20 = *(undefined8 *)(param_1 + 0x16c);
          uStack_18 = *(undefined8 *)(param_1 + 0x174);
          local_10 = *(undefined8 *)(param_1 + 0x17c);
          local_8 = *(undefined4 *)(param_1 + 0x184);
          FUN_ffffff8008071a08(lVar9);
          lVar8 = sp_el0;
          bVar4 = (uint *)0xffffffffffffffdb < param_4;
          puVar2 = param_4 + 9;
          uVar1 = 0;
          if (!bVar4 || puVar2 == (uint *)0x0) {
            uVar1 = *(ulong *)(lVar8 + 8);
          }
          if (bVar4) {
            puVar2 = (uint *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)puVar2,~uVar1) || CARRY8((long)puVar2 + ~uVar1,(ulong)bVar4)) &&
              puVar2 != (uint *)(uVar1 + !bVar4)) {
            return 0xfffffff2;
          }
          lVar8 = FUN_ffffff800826f680(&local_30,param_4,0x24);
          if ((lVar8 == 0) ||
             (FUN_ffffff8008270600((long)&local_10 + (4 - lVar8),0,lVar8), (int)lVar8 == 0)) {
            FUN_ffffff8008681dc8(lVar9);
            *(undefined8 *)(param_1 + 0x15c) = local_30;
            *(undefined8 *)(param_1 + 0x164) = local_28;
            *(undefined8 *)(param_1 + 0x16c) = local_20;
            *(undefined8 *)(param_1 + 0x174) = uStack_18;
            *(undefined8 *)(param_1 + 0x17c) = local_10;
            *(undefined4 *)(param_1 + 0x184) = local_8;
            FUN_ffffff8008071a58(lVar9);
            return 0;
          }
          return 0xfffffff2;
        }
        if (param_3 == 0x402c542b) {
          uVar6 = FUN_ffffff8008338c50(param_1,param_4,0);
          return uVar6;
        }
      }
      else {
        if (param_3 == 0x402c542d) {
          uVar6 = FUN_ffffff8008338c50(param_1,param_4,3);
          return uVar6;
        }
        if (param_3 == 0x802c542a) {
          FUN_ffffff80083387a8(param_1,&local_30);
          lVar9 = sp_el0;
          bVar4 = (uint *)0xffffffffffffffd3 < param_4;
          puVar2 = param_4 + 0xb;
          uVar1 = 0;
          if (!bVar4 || puVar2 == (uint *)0x0) {
            uVar1 = *(ulong *)(lVar9 + 8);
          }
          if (bVar4) {
            puVar2 = (uint *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)puVar2,~uVar1) || CARRY8((long)puVar2 + ~uVar1,(ulong)bVar4)) &&
              puVar2 != (uint *)(uVar1 + !bVar4)) {
            return 0xfffffff2;
          }
          iVar7 = FUN_ffffff800826fd00(param_4,&local_30,0x2c);
          if (iVar7 == 0) {
            return 0;
          }
          return 0xfffffff2;
        }
      }
    }
  }
  return 0xfffffdfd;
}

