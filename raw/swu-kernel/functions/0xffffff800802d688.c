// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff800802d688
// address: 0xffffff800802d688
// body: available
// range: 0xffffff800802d688-0xffffff800802d8b3 inclusive
// range: 0xffffff800802d8b8-0xffffff800802d903 inclusive
// range: 0xffffff800802d908-0xffffff800802d92b inclusive
// range: 0xffffff800802d930-0xffffff800802d943 inclusive
// range: 0xffffff800802d948-0xffffff800802d9b3 inclusive
// range: 0xffffff800802d9b8-0xffffff800802d9bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800802d688(long param_1,int param_2,undefined4 param_3,uint param_4)

{
  ulong uVar1;
  uint *puVar2;
  uint *puVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  undefined8 uVar7;
  ulong uVar8;
  uint *puVar9;
  uint local_84;
  ulong local_80;
  ulong local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_84 = param_4;
  FUN_ffffff8008014090();
  puVar9 = (uint *)(ulong)local_84;
  if (param_2 == 0x4201) {
    lVar4 = sp_el0;
    bVar5 = (uint *)0xfffffffffffffffb < puVar9;
    puVar2 = puVar9 + 1;
    uVar1 = 0;
    if (!bVar5 || puVar2 == (uint *)0x0) {
      uVar1 = *(ulong *)(lVar4 + 8);
    }
    if (bVar5) {
      puVar2 = (uint *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)puVar2,~uVar1) && !CARRY8((long)puVar2 + ~uVar1,(ulong)bVar5) ||
        puVar2 == (uint *)(uVar1 + !bVar5)) {
      if (((ulong)puVar9 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar9 = (uint *)0x0;
      }
      *puVar9 = (uint)*(undefined8 *)(param_1 + 0x6d8);
      return 0;
    }
  }
  else {
    if (param_2 < 0x4202) {
      if (param_2 < 1) {
LAB_ffffff800802d908:
        uVar7 = FUN_ffffff800802d038(param_1,(long)param_2,param_3,puVar9);
        return uVar7;
      }
      if (param_2 < 3) {
        iVar6 = FUN_ffffff800802c538(param_1,param_3,&local_80,4,0x10);
        if (iVar6 == 4) {
          lVar4 = sp_el0;
          bVar5 = (uint *)0xfffffffffffffffb < puVar9;
          puVar2 = puVar9 + 1;
          uVar1 = 0;
          if (!bVar5 || puVar2 == (uint *)0x0) {
            uVar1 = *(ulong *)(lVar4 + 8);
          }
          if (bVar5) {
            puVar2 = (uint *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)puVar2,~uVar1) || CARRY8((long)puVar2 + ~uVar1,(ulong)bVar5)) &&
              puVar2 != (uint *)(uVar1 + !bVar5)) {
            return 0xfffffff2;
          }
          if (((ulong)puVar9 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar9 = (uint *)0x0;
          }
          *puVar9 = (uint)local_80;
          return 0;
        }
      }
      else {
        if (1 < param_2 - 4U) goto LAB_ffffff800802d908;
        iVar6 = FUN_ffffff800802c538(param_1,param_3,&local_84,4,0x11);
        if (iVar6 == 4) {
          return 0;
        }
      }
      return 0xfffffffb;
    }
    if (param_2 == 0x4203) {
      local_80 = 0;
      local_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      local_40 = 0;
      uStack_38 = 0;
      local_30 = 0;
      uStack_28 = 0;
      local_20 = 0;
      uStack_18 = 0;
      local_10 = 0;
      uStack_8 = 0;
      iVar6 = FUN_ffffff8008013680(&local_80,puVar9);
      if (iVar6 == 0) {
        uVar7 = FUN_ffffff800802bf10(param_1,&local_80);
        return uVar7;
      }
    }
    else {
      if (param_2 < 0x4203) {
        uVar7 = FUN_ffffff800802be98(param_1,&local_80);
        if ((int)uVar7 == 0) {
          uVar7 = FUN_ffffff8008012e18(puVar9,&local_80);
          return uVar7;
        }
        return uVar7;
      }
      if (0x4205 < param_2) goto LAB_ffffff800802d908;
      lVar4 = sp_el0;
      uVar8 = *(ulong *)(lVar4 + 8);
      bVar5 = (uint *)0xfffffffffffffff7 < puVar9;
      puVar2 = puVar9 + 2;
      uVar1 = 0;
      if (!bVar5 || puVar2 == (uint *)0x0) {
        uVar1 = uVar8;
      }
      if (bVar5) {
        puVar2 = (uint *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)puVar2,~uVar1) && !CARRY8((long)puVar2 + ~uVar1,(ulong)bVar5) ||
          puVar2 == (uint *)(uVar1 + !bVar5)) {
        bVar5 = (uint *)0xfffffffffffffffb < puVar9;
        puVar2 = puVar9 + 1;
        uVar1 = 0;
        if (!bVar5 || puVar2 == (uint *)0x0) {
          uVar1 = uVar8;
        }
        if (bVar5) {
          puVar2 = (uint *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)puVar2,~uVar1) && !CARRY8((long)puVar2 + ~uVar1,(ulong)bVar5) ||
            puVar2 == (uint *)(uVar1 + !bVar5)) {
          puVar2 = puVar9;
          if (((ulong)puVar9 & (uVar8 ^ 0xffffffffffffffff)) != 0) {
            puVar2 = (uint *)0x0;
          }
          local_80 = (ulong)*puVar2;
          puVar2 = puVar9 + 1;
          bVar5 = (uint *)0xfffffffffffffffb < puVar2;
          puVar3 = puVar9 + 2;
          uVar1 = 0;
          if (!bVar5 || puVar3 == (uint *)0x0) {
            uVar1 = *(ulong *)(lVar4 + 8);
          }
          if (bVar5) {
            puVar3 = (uint *)0xffffffffffffffff;
          }
          if (!CARRY8((ulong)puVar3,~uVar1) && !CARRY8((long)puVar3 + ~uVar1,(ulong)bVar5) ||
              puVar3 == (uint *)(uVar1 + !bVar5)) {
            puVar3 = puVar2;
            if (((ulong)puVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar3 = (uint *)0x0;
            }
            local_78 = (ulong)*puVar3;
            uVar7 = FUN_ffffff800802baa8(param_1,param_2,param_3,&local_80);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            lVar4 = sp_el0;
            bVar5 = (uint *)0xfffffffffffffffb < puVar2;
            puVar9 = puVar9 + 2;
            uVar1 = 0;
            if (!bVar5 || puVar9 == (uint *)0x0) {
              uVar1 = *(ulong *)(lVar4 + 8);
            }
            if (bVar5) {
              puVar9 = (uint *)0xffffffffffffffff;
            }
            if ((CARRY8((ulong)puVar9,~uVar1) || CARRY8((long)puVar9 + ~uVar1,(ulong)bVar5)) &&
                puVar9 != (uint *)(uVar1 + !bVar5)) {
              return 0xfffffff2;
            }
            if (((ulong)puVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar2 = (uint *)0x0;
            }
            *puVar2 = (uint)local_78;
            return uVar7;
          }
        }
      }
    }
  }
  return 0xfffffff2;
}

