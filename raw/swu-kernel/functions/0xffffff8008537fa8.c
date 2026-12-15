// 功能：功能未能确认；可见将 param_3 写入 puVar11 偏移 0x23 处的操作。
// rea decompile_all
// name: FUN_ffffff8008537fa8
// address: 0xffffff8008537fa8
// body: available
// range: 0xffffff8008537fa8-0xffffff80085380db inclusive
// range: 0xffffff80085380e0-0xffffff80085380f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_ffffff8008537fa8(undefined4 *param_1,int *param_2,undefined1 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte bVar5;
  byte bVar6;
  undefined1 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  FUN_ffffff8008014090();
  if ((*param_2 < param_2[0x23]) &&
     (puVar11 = (undefined4 *)
                FUN_ffffff8008150870(**(undefined8 **)(*(long *)(param_1 + 0x68) + 0x128),0x2080020)
     , puVar11 != (undefined4 *)0x0)) {
    bVar5 = *(byte *)((long)param_1 + 0x13);
    *(undefined1 *)((long)puVar11 + 0x12) = 6;
    bVar6 = *(byte *)(param_1 + 0xb4);
    uVar7 = *(undefined1 *)(param_1 + 0xb3);
    uVar1 = *param_1;
    uVar2 = param_1[1];
    *(undefined1 *)(puVar11 + 0x23) = param_3;
    uVar3 = param_1[2];
    uVar4 = param_1[5];
    *(undefined1 *)((long)puVar11 + 0x93) = uVar7;
    uVar8 = *(undefined2 *)(param_1 + 0xae);
    uVar14 = *(undefined8 *)(param_1 + 0x68);
    *puVar11 = uVar1;
    puVar11[1] = uVar2;
    uVar9 = *(undefined2 *)(param_1 + 3);
    uVar10 = *(undefined2 *)((long)param_1 + 0xe);
    *(undefined2 *)((long)puVar11 + 0x8e) = uVar8;
    puVar11[2] = uVar3;
    uVar8 = *(undefined2 *)(param_1 + 4);
    uVar13 = *(undefined8 *)(param_1 + 0x16);
    puVar11[5] = uVar4;
    uVar12 = *(undefined8 *)(param_1 + 0xc);
    *(byte *)((long)puVar11 + 0x13) =
         *(byte *)((long)puVar11 + 0x13) & 0xc0 | bVar5 & 0xf | (bVar5 >> 4 & 1) << 4;
    *(undefined2 *)(puVar11 + 3) = uVar9;
    *(undefined2 *)(puVar11 + 4) = uVar8;
    *(undefined2 *)((long)puVar11 + 0xe) = uVar10;
    *(byte *)(puVar11 + 0x24) =
         *(byte *)(puVar11 + 0x24) & 0xfc | *(byte *)(puVar11 + 0x24) & 1 | (bVar6 >> 5 & 1) << 1;
    *(undefined8 *)(puVar11 + 10) = uVar14;
    *(undefined8 *)(puVar11 + 0x16) = uVar13;
    *(int **)(puVar11 + 0x18) = param_2;
    *(undefined8 *)(puVar11 + 0xc) = uVar12;
    FUN_ffffff80080921b8(puVar11 + 0x26,0x100000,0,0);
    puVar11[0x20] = 0;
    *(code **)(puVar11 + 0x2c) = FUN_ffffff80085383b8;
    *(undefined4 **)(puVar11 + 0x2e) = puVar11;
    FUN_ffffff80080abe18(*(undefined8 *)(*(long *)(puVar11 + 10) + 0x138));
    return puVar11;
  }
  return (undefined4 *)0x0;
}

