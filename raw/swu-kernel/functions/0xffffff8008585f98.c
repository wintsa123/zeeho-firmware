// 功能：功能未能确认；函数体调用了 FUN_ffffff8008525c30、FUN_ffffff8008525fb8。
// rea decompile_all
// name: FUN_ffffff8008585f98
// address: 0xffffff8008585f98
// body: available
// range: 0xffffff8008585f98-0xffffff8008586023 inclusive
// range: 0xffffff8008586028-0xffffff80085860bb inclusive
// range: 0xffffff80085860c0-0xffffff80085861d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008585f98(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  char cVar2;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  ushort *puVar6;
  ushort *puVar7;
  ushort *puVar8;
  int iVar9;
  ulong uVar10;
  undefined8 local_60;
  undefined8 uStack_58;
  long local_50;
  ulong local_48;
  ushort *local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined8 local_30;
  undefined8 uStack_28;
  long local_20;
  undefined8 local_18;
  long local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_ffffff8008014090();
  cVar2 = FUN_ffffff8008525c30(param_4,param_1 + 0x60);
  if (cVar2 == '\0') {
    uVar10 = 0xfffffff4;
  }
  else {
    puVar8 = (ushort *)(param_1 + 0x70);
    puVar7 = (ushort *)(param_1 + (ulong)*(ushort *)(param_1 + 0x58));
    local_40 = (ushort *)0x0;
    local_48 = 0;
    _local_38 = CONCAT44(2,*(undefined4 *)(param_1 + 0x5c));
    local_60 = param_2;
    uStack_58 = param_3;
    local_50 = param_1;
    if (puVar8 < puVar7) {
      iVar9 = 0;
      puVar6 = puVar8;
      do {
        while( true ) {
          uVar4 = FUN_ffffff8008525fb8(2,puVar6 + 1,*(undefined1 *)((long)puVar6 + 0x1f));
          if (0xfffffffffffff000 < uVar4) break;
          *(ulong *)(puVar6 + 4) = uVar4;
          local_48 = uVar4;
          local_40 = puVar6 + 0x10;
          uVar3 = FUN_ffffff80085267a0
                            (&local_60,*puVar6 - 0x20,*(undefined1 *)(local_50 + 0x50),
                             *(byte *)(local_50 + 0x53) >> 6 & 1);
          uVar10 = (ulong)uVar3;
          if (uVar3 != 0) {
            FUN_ffffff80080ac0f8(*(undefined8 *)(*(long *)(puVar6 + 4) + 0x58));
            goto LAB_ffffff80085860a0;
          }
          iVar9 = iVar9 + 1;
          puVar6 = (ushort *)((long)puVar6 + (ulong)*puVar6);
          puVar7 = (ushort *)(param_1 + (ulong)*(ushort *)(param_1 + 0x58));
          if (puVar7 <= puVar6) goto LAB_ffffff800858613c;
        }
        uVar10 = uVar4 & 0xffffffff;
        if ((int)uVar4 != 0) goto LAB_ffffff80085860a0;
        iVar9 = iVar9 + 1;
        puVar6 = (ushort *)((long)puVar6 + (ulong)*puVar6);
        puVar7 = (ushort *)(param_1 + (ulong)*(ushort *)(param_1 + 0x58));
      } while (puVar6 < puVar7);
    }
    else {
      iVar9 = 0;
    }
LAB_ffffff800858613c:
    uVar4 = FUN_ffffff8008526068(2,puVar7 + 1,*(undefined1 *)((long)puVar7 + 0x1f));
    uVar10 = uVar4 & 0xffffffff;
    if (uVar4 < 0xfffffffffffff001) {
      *(ulong *)(puVar7 + 4) = uVar4;
      lVar1 = param_1 + (ulong)*(ushort *)(param_1 + 0x58);
      local_10 = lVar1 + 0x20;
      local_18 = *(undefined8 *)(lVar1 + 8);
      _local_8 = CONCAT44(2,*(undefined4 *)(param_1 + 0x5c));
      local_30 = param_2;
      uStack_28 = param_3;
      local_20 = param_1;
      uVar3 = FUN_ffffff80085265f8
                        (&local_30,*(ushort *)(param_1 + (ulong)*(ushort *)(param_1 + 0x58)) - 0x20,
                         *(undefined1 *)(param_1 + 0x50),*(byte *)(param_1 + 0x53) >> 6 & 1);
      uVar10 = (ulong)uVar3;
      if (uVar3 == 0) {
        return 0;
      }
      FUN_ffffff80080ac0f8(*(undefined8 *)(*(long *)(puVar7 + 4) + 0x58));
    }
LAB_ffffff80085860a0:
    if ((puVar8 < (ushort *)(param_1 + (ulong)*(ushort *)(param_1 + 0x58))) &&
       (iVar5 = iVar9 + -1, iVar9 != 0)) {
      do {
        iVar5 = iVar5 + -1;
        FUN_ffffff8008585268(puVar8,param_2);
        puVar8 = (ushort *)((long)puVar8 + (ulong)*puVar8);
        if ((ushort *)(param_1 + (ulong)*(ushort *)(param_1 + 0x58)) <= puVar8) break;
      } while (iVar5 != -1);
    }
    FUN_ffffff8008525cc8(param_1 + 0x60);
  }
  return uVar10;
}

