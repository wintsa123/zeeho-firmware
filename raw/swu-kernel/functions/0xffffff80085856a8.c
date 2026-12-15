// 功能：功能未能确认；函数体调用了 FUN_ffffff8008523828、FUN_ffffff8008523868。
// rea decompile_all
// name: FUN_ffffff80085856a8
// address: 0xffffff80085856a8
// body: available
// range: 0xffffff80085856a8-0xffffff8008585827 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085856a8(uint *param_1,int *param_2)

{
  uint *puVar1;
  undefined8 uVar2;
  int iVar3;
  uint *puVar4;
  undefined8 uVar5;
  uint *puVar6;
  int *piVar7;
  uint *puVar8;
  int iVar9;
  
  FUN_ffffff8008014090();
  if (param_2 == (int *)0x0 || param_1 == (uint *)0x0) {
    uVar5 = 0xffffffea;
  }
  else {
    uVar5 = *(undefined8 *)(param_1 + 2);
    *(undefined8 *)param_2 = *(undefined8 *)param_1;
    *(undefined8 *)(param_2 + 2) = uVar5;
    puVar1 = param_1 + 0x10;
    uVar5 = *(undefined8 *)(param_1 + 6);
    *(undefined8 *)(param_2 + 4) = *(undefined8 *)(param_1 + 4);
    *(undefined8 *)(param_2 + 6) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 10);
    *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(param_2 + 10) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0xc);
    uVar2 = *(undefined8 *)(param_1 + 0xe);
    param_2[2] = 0;
    *(undefined8 *)(param_2 + 0xc) = uVar5;
    *(undefined8 *)(param_2 + 0xe) = uVar2;
    FUN_ffffff8008523828(2,param_1[1]);
    puVar8 = puVar1;
    if (puVar1 < (uint *)((long)puVar1 + (ulong)*param_1)) {
      do {
        puVar6 = puVar8 + 0x1c;
        iVar9 = 0;
        puVar4 = (uint *)((long)puVar8 + (ulong)(ushort)puVar8[0x16]);
        if (puVar6 < puVar4) {
          do {
            iVar3 = FUN_ffffff8008523868(*(undefined8 *)(puVar6 + 2));
            iVar9 = iVar9 + iVar3;
            puVar6 = (uint *)((long)puVar6 + (ulong)(ushort)*puVar6);
            puVar4 = (uint *)((long)puVar8 + (ulong)(ushort)puVar8[0x16]);
          } while (puVar6 < puVar4);
        }
        iVar3 = FUN_ffffff8008523b70(*(undefined8 *)(puVar4 + 2));
        iVar3 = iVar3 + iVar9;
        *param_2 = *param_2 - iVar3;
        uVar5 = FUN_ffffff8008524ce8(2,(long)puVar8 - (long)puVar1 & 0xffffffff,iVar3);
        if ((int)uVar5 != 0) {
          return uVar5;
        }
        puVar6 = param_1 + 3;
        piVar7 = param_2 + 3;
        do {
          if ((*puVar6 != 0) && (puVar8 < (uint *)((long)puVar1 + (ulong)*puVar6))) {
            *piVar7 = *piVar7 - iVar3;
          }
          puVar4 = puVar6 + 5;
          puVar6 = puVar6 + 1;
          if ((*puVar4 != 0) && (puVar8 < (uint *)((long)puVar1 + (ulong)*puVar4))) {
            piVar7[5] = piVar7[5] - iVar3;
          }
          piVar7 = piVar7 + 1;
        } while (piVar7 != param_2 + 8);
        puVar8 = (uint *)((long)puVar8 + (ulong)*(ushort *)((long)puVar8 + 0x5a));
      } while (puVar8 < (uint *)((long)puVar1 + (ulong)*param_1));
    }
    uVar5 = 0;
  }
  return uVar5;
}

