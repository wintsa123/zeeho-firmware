// 功能：功能未能确认；可见将 param_1 写入 puVar4 偏移 0xc 处的操作。
// rea decompile_all
// name: FUN_ffffff8008439c58
// address: 0xffffff8008439c58
// body: available
// range: 0xffffff8008439c58-0xffffff8008439d4b inclusive
// range: 0xffffff8008439d50-0xffffff8008439dfb inclusive
// range: 0xffffff8008439e00-0xffffff8008439e07 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort * FUN_ffffff8008439c58(long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  ushort uVar8;
  
  FUN_ffffff8008014090();
  puVar4 = (ushort *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24080c0,0x2f0);
  if (puVar4 == (ushort *)0x0) {
    return (ushort *)0x0;
  }
  uVar7 = *(undefined8 *)(param_2 + 0x18);
  puVar1 = *(undefined8 **)(param_2 + 0x20);
  *(long *)(puVar4 + 0xc) = param_1;
  *(undefined8 *)(puVar4 + 0x5c) = uVar7;
  if (puVar1 != (undefined8 *)0x0) {
    uVar7 = puVar1[1];
    *(undefined8 *)(puVar4 + 0x11c) = *puVar1;
    *(undefined8 *)(puVar4 + 0x120) = uVar7;
    *(undefined8 *)(puVar4 + 0x124) = puVar1[2];
  }
  uVar8 = *(ushort *)(param_2 + 0x16);
  uVar2 = *(undefined4 *)(param_2 + 0x38);
  *puVar4 = *(ushort *)(param_2 + 0x14);
  puVar4[1] = uVar8;
  *(undefined4 *)(puVar4 + 0x168) = uVar2;
  FUN_ffffff8008278a58(puVar4 + 2,param_2,0x14);
  uVar5 = (uint)puVar4[1];
  uVar6 = (uint)puVar4[1];
  if ((*puVar4 >> 4 & 1) == 0) {
    if (0x7e < uVar6 - 1) {
      uVar7 = 7;
LAB_ffffff8008439d08:
      FUN_ffffff8008371618
                (param_1 + 0x70,s_Invalid__d_bit_I2C_address_0x_02_ffffff80087d1a08,uVar7,uVar5);
      goto LAB_ffffff8008439d18;
    }
  }
  else {
    if (0x3ff < uVar6) {
      uVar7 = 10;
      goto LAB_ffffff8008439d08;
    }
    uVar5 = uVar6 | 0xa000;
  }
  if ((*puVar4 >> 5 & 1) != 0) {
    uVar5 = uVar5 | 0x1000;
  }
  iVar3 = FUN_ffffff8008437278(param_1,uVar5);
  if (iVar3 == 0) {
    uVar7 = *(undefined8 *)(param_2 + 0x30);
    *(undefined8 *)(puVar4 + 0x128) = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(puVar4 + 300) = uVar7;
    *(long *)(puVar4 + 0x10) = *(long *)(puVar4 + 0xc) + 0x70;
    *(undefined **)(puVar4 + 0x3c) = &DAT_ffffff8008a5ff30;
    *(undefined **)(puVar4 + 0x54) = &DAT_ffffff8008a5ff90;
    uVar8 = puVar4[1];
    if ((*puVar4 >> 4 & 1) != 0) {
      uVar8 = uVar8 | 0xa000;
    }
    if ((*puVar4 >> 5 & 1) != 0) {
      uVar8 = uVar8 | 0x1000;
    }
    FUN_ffffff80083701e0
              (puVar4 + 0x10,s__d__04x_ffffff80087d1a30,*(undefined4 *)(param_1 + 800),uVar8);
    iVar3 = FUN_ffffff8008372390(puVar4 + 0x10);
    if (iVar3 == 0) {
      return puVar4;
    }
  }
  FUN_ffffff8008371618
            (param_1 + 0x70,s_Failed_to_register_i2c_client__s_ffffff80087d1a38,puVar4 + 2,puVar4[1]
             ,iVar3);
LAB_ffffff8008439d18:
  FUN_ffffff8008151e68(puVar4);
  return (ushort *)0x0;
}

