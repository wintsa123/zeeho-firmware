// 功能：功能未能确认；函数体调用了 FUN_ffffff8008633378。
// rea decompile_all
// name: FUN_ffffff8008643300
// address: 0xffffff8008643300
// body: available
// range: 0xffffff8008643300-0xffffff8008643353 inclusive
// range: 0xffffff8008643358-0xffffff80086433b3 inclusive
// range: 0xffffff80086433b8-0xffffff8008643413 inclusive
// range: 0xffffff8008643418-0xffffff8008643473 inclusive
// range: 0xffffff8008643478-0xffffff800864361b inclusive
// range: 0xffffff8008643620-0xffffff8008643643 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008643300(long param_1,long *param_2)

{
  ushort *puVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  ushort *puVar7;
  long lVar8;
  uint uVar9;
  
  FUN_ffffff8008014090();
  puVar6 = *(ushort **)(param_1 + 0x78);
  if (puVar6 != (ushort *)0x0) {
    puVar7 = puVar6 + 2;
    uVar9 = (uint)*puVar6;
    if (uVar9 != 4) {
      if ((int)(uVar9 - 4) < 2) {
        return 0xffffffea;
      }
      bVar2 = *(byte *)((long)puVar6 + 5);
      iVar5 = uVar9 - 6;
      if (iVar5 < (int)(uint)bVar2) {
        return 0xffffffea;
      }
      while( true ) {
        iVar4 = iVar5 - (uint)bVar2;
        iVar5 = iVar4 + -2;
        puVar7 = (ushort *)((long)puVar7 + (long)(int)(bVar2 + 2));
        if (iVar4 == 0) break;
        if (iVar4 < 2) {
          return 0xffffffea;
        }
        bVar2 = *(byte *)((long)puVar7 + 1);
        if (iVar5 < (int)(uint)bVar2) {
          return 0xffffffea;
        }
      }
    }
  }
  puVar6 = *(ushort **)(param_1 + 0x150);
  if (puVar6 != (ushort *)0x0) {
    puVar7 = puVar6 + 2;
    uVar9 = (uint)*puVar6;
    if (uVar9 != 4) {
      if ((int)(uVar9 - 4) < 2) {
        return 0xffffffea;
      }
      bVar2 = *(byte *)((long)puVar6 + 5);
      iVar5 = uVar9 - 6;
      if (iVar5 < (int)(uint)bVar2) {
        return 0xffffffea;
      }
      while( true ) {
        iVar4 = iVar5 - (uint)bVar2;
        iVar5 = iVar4 + -2;
        puVar7 = (ushort *)((long)puVar7 + (long)(int)(bVar2 + 2));
        if (iVar4 == 0) break;
        if (iVar4 < 2) {
          return 0xffffffea;
        }
        bVar2 = *(byte *)((long)puVar7 + 1);
        if (iVar5 < (int)(uint)bVar2) {
          return 0xffffffea;
        }
      }
    }
  }
  puVar6 = *(ushort **)(param_1 + 0x3f8);
  if (puVar6 != (ushort *)0x0) {
    puVar7 = puVar6 + 2;
    uVar9 = (uint)*puVar6;
    if (uVar9 != 4) {
      if ((int)(uVar9 - 4) < 2) {
        return 0xffffffea;
      }
      bVar2 = *(byte *)((long)puVar6 + 5);
      iVar5 = uVar9 - 6;
      if (iVar5 < (int)(uint)bVar2) {
        return 0xffffffea;
      }
      while( true ) {
        iVar4 = iVar5 - (uint)bVar2;
        iVar5 = iVar4 + -2;
        puVar7 = (ushort *)((long)puVar7 + (long)(int)(bVar2 + 2));
        if (iVar4 == 0) break;
        if (iVar4 < 2) {
          return 0xffffffea;
        }
        bVar2 = *(byte *)((long)puVar7 + 1);
        if (iVar5 < (int)(uint)bVar2) {
          return 0xffffffea;
        }
      }
    }
  }
  puVar6 = *(ushort **)(param_1 + 0x400);
  if (puVar6 != (ushort *)0x0) {
    puVar7 = puVar6 + 2;
    uVar9 = (uint)*puVar6;
    if (uVar9 != 4) {
      if ((int)(uVar9 - 4) < 2) {
        return 0xffffffea;
      }
      bVar2 = *(byte *)((long)puVar6 + 5);
      iVar5 = uVar9 - 6;
      if (iVar5 < (int)(uint)bVar2) {
        return 0xffffffea;
      }
      while( true ) {
        iVar4 = iVar5 - (uint)bVar2;
        iVar5 = iVar4 + -2;
        puVar7 = (ushort *)((long)puVar7 + (long)(int)(bVar2 + 2));
        if (iVar4 == 0) break;
        if (iVar4 < 2) {
          return 0xffffffea;
        }
        bVar2 = *(byte *)((long)puVar7 + 1);
        if (iVar5 < (int)(uint)bVar2) {
          return 0xffffffea;
        }
      }
    }
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  puVar6 = *(ushort **)(param_1 + 0x70);
  if (puVar6 == (ushort *)0x0) {
    lVar8 = *(long *)(param_1 + 0x78);
    if (lVar8 == 0) {
      return 0xffffffea;
    }
  }
  else {
    uVar3 = *puVar6;
    if ((uVar3 - 4 < 0x24) || (iVar5 = FUN_ffffff8008633378(puVar6[2]), iVar5 != 0x18)) {
      return 0xffffffea;
    }
    uVar9 = uVar3 - 0x28;
    puVar7 = puVar6 + 0x14;
    puVar1 = (ushort *)((long)puVar7 + (ulong)uVar9);
    if ((1 < uVar9) &&
       (bVar2 = *(byte *)((long)puVar6 + 0x29), (ulong)(long)(int)(bVar2 + 2) <= (ulong)uVar9)) {
      do {
        puVar7 = (ushort *)((long)puVar7 + (ulong)bVar2 + 2);
        lVar8 = (long)puVar1 - (long)puVar7;
        if (lVar8 < 2) break;
        bVar2 = *(byte *)((long)puVar7 + 1);
      } while ((int)(bVar2 + 2) <= lVar8);
    }
    if (puVar1 != puVar7) {
      return 0xffffffea;
    }
    *param_2 = (long)(puVar6 + 2);
    lVar8 = (long)(int)(**(ushort **)(param_1 + 0x70) - 4);
    param_2[6] = lVar8;
    if (lVar8 == 0) {
      return 0xffffffea;
    }
    lVar8 = *(long *)(param_1 + 0x78);
    if (lVar8 == 0) goto LAB_ffffff8008643578;
  }
  param_2[1] = lVar8 + 4;
  param_2[7] = (long)(int)(**(ushort **)(param_1 + 0x78) - 4);
LAB_ffffff8008643578:
  if (*(long *)(param_1 + 0x150) != 0) {
    param_2[2] = *(long *)(param_1 + 0x150) + 4;
    param_2[8] = (long)(int)(**(ushort **)(param_1 + 0x150) - 4);
  }
  if (*(long *)(param_1 + 0x3f8) != 0) {
    param_2[3] = *(long *)(param_1 + 0x3f8) + 4;
    param_2[9] = (long)(int)(**(ushort **)(param_1 + 0x3f8) - 4);
  }
  if (*(long *)(param_1 + 0x400) != 0) {
    param_2[4] = *(long *)(param_1 + 0x400) + 4;
    param_2[10] = (long)(int)(**(ushort **)(param_1 + 0x400) - 4);
  }
  if (*(long *)(param_1 + 0x488) == 0) {
    return 0;
  }
  param_2[5] = *(long *)(param_1 + 0x488) + 4;
  param_2[0xb] = (long)(int)(**(ushort **)(param_1 + 0x488) - 4);
  return 0;
}

