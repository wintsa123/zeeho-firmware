// 功能：功能未能确认；函数体调用了 FUN_ffffff8008150a88、FUN_ffffff8008141840。
// rea decompile_all
// name: FUN_ffffff8008263598
// address: 0xffffff8008263598
// body: available
// range: 0xffffff8008263598-0xffffff8008263703 inclusive
// range: 0xffffff8008263708-0xffffff8008263713 inclusive
// range: 0xffffff8008263718-0xffffff8008263753 inclusive
// range: 0xffffff8008263758-0xffffff8008263763 inclusive
// range: 0xffffff8008263768-0xffffff80082637a3 inclusive
// range: 0xffffff80082637a8-0xffffff80082637bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_ffffff8008263598(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  undefined1 *puVar5;
  uint uVar6;
  code *pcVar7;
  undefined8 *puVar8;
  
  FUN_ffffff8008014090();
  puVar2 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x48);
  if (puVar2 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  if ((*(uint *)(param_1 + 0x3b0) >> 6 & 1) == 0) {
    uVar6 = *(uint *)(param_1 + 8);
    uVar3 = -(ulong)(uVar6 >> 0x1f) & 0xffffff8000000000 | (ulong)uVar6 << 7;
  }
  else {
    uVar3 = 0x8000;
    uVar6 = 0x100;
  }
  lVar4 = FUN_ffffff8008141840(uVar3);
  puVar2[5] = lVar4;
  if (lVar4 == 0) {
    FUN_ffffff8008151e68(puVar2);
    return (undefined8 *)0x0;
  }
  *(uint *)((long)puVar2 + 0x34) = uVar6;
  puVar5 = (undefined1 *)FUN_ffffff8008109950(0x24000c0,0);
  puVar2[8] = puVar5;
  if (puVar5 == (undefined1 *)0x0) {
    FUN_ffffff8008140e08(puVar2[5]);
    FUN_ffffff8008151e68(puVar2);
    return (undefined8 *)0x0;
  }
  *puVar5 = 0;
  puVar8 = puVar2 + 1;
  *puVar2 = param_2;
  FUN_ffffff8008261870(param_1,0,puVar8);
  FUN_ffffff800827cb48(puVar2[8],0x1000,&DAT_ffffff80087a4ab8,puVar8);
  lVar4 = FUN_ffffff8008270990(puVar8);
  if (*(byte *)((long)puVar2 + lVar4 + 7) - 0x30 < 10) {
    *(undefined2 *)(puVar2 + 1) = DAT_ffffff80087ab550;
  }
  pcVar7 = FUN_ffffff80082648f8;
  lVar4 = -0x7ff7941dd8;
  puVar8 = (undefined8 *)0x0;
  do {
    FUN_ffffff8008270600(puVar2[5],0,(long)*(int *)((long)puVar2 + 0x34) << 7);
    iVar1 = (*pcVar7)(puVar2);
    if (iVar1 < 0) {
      puVar8 = (undefined8 *)(long)iVar1;
      pcVar7 = *(code **)(lVar4 + 8);
    }
    else {
      if (iVar1 != 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087a4ae8,puVar2[8]);
        FUN_ffffff8008107a28(puVar2[8],0);
        return puVar2;
      }
      pcVar7 = *(code **)(lVar4 + 8);
    }
    lVar4 = lVar4 + 8;
  } while (pcVar7 != (code *)0x0);
  if (*(char *)(puVar2 + 7) == '\0') {
    if ((int)puVar8 == 0) {
      puVar8 = (undefined8 *)0x0;
      goto LAB_ffffff80082636d4;
    }
  }
  else {
    puVar8 = (undefined8 *)0xffffffffffffffe4;
  }
  if (DAT_ffffff80089f0ba8 != 0) {
    FUN_ffffff8008278f30(puVar2[8],s_unable_to_read_partition_table_ffffff80087a4ac0,0x1000);
  }
  FUN_ffffff80080fcfec(&DAT_ffffff80087a4ae8,puVar2[8]);
LAB_ffffff80082636d4:
  FUN_ffffff8008107a28(puVar2[8],0);
  FUN_ffffff8008140e08(puVar2[5]);
  FUN_ffffff8008151e68(puVar2);
  return puVar8;
}

