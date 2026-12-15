// 功能：功能未能确认；通过 lVar9 + 0x48 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff80085250f0
// address: 0xffffff80085250f0
// body: available
// range: 0xffffff80085250f0-0xffffff8008525227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085250f0(ushort *param_1,long *param_2,int *param_3)

{
  ushort *puVar1;
  undefined8 uVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
  ushort uVar6;
  int iVar7;
  ushort *puVar8;
  long lVar9;
  undefined1 auStack_20 [32];
  
  FUN_ffffff8008014090();
  lVar9 = *(long *)(param_1 + 4);
  if (*(int *)(lVar9 + 0x70) == 0) {
    iVar7 = *(int *)(lVar9 + 0x68);
    uVar6 = (ushort)iVar7;
  }
  else {
    iVar7 = *(int *)(lVar9 + 0x68);
    uVar6 = (ushort)*(int *)(lVar9 + 0x70);
  }
  puVar8 = (ushort *)*param_2;
  uVar2 = *(undefined8 *)(param_1 + 4);
  uVar4 = *param_1;
  *(undefined8 *)puVar8 = *(undefined8 *)param_1;
  *(undefined8 *)(puVar8 + 4) = uVar2;
  iVar7 = (iVar7 + 7U & 0xfffffff8) - (uVar6 + 7 & 0xfffffff8);
  puVar1 = puVar8 + 0x10;
  uVar2 = *(undefined8 *)(param_1 + 0xc);
  *(undefined8 *)(puVar8 + 8) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(puVar8 + 0xc) = uVar2;
  if (*(code **)(lVar9 + 0x48) == (code *)0x0) {
    FUN_ffffff8008270300(puVar1,param_1 + 0x10,(ulong)uVar4 - 0x20);
  }
  else {
    (**(code **)(lVar9 + 0x48))(puVar1,param_1 + 0x10);
  }
  uVar3 = *(uint *)(lVar9 + 0x68);
  iVar5 = (uVar3 + 7 & 0xfffffff8) - uVar3;
  if (0 < iVar5) {
    FUN_ffffff8008270600((long)puVar1 + (ulong)uVar3,0,(long)iVar5);
  }
  uVar4 = uVar4 + (short)iVar7;
  *puVar8 = uVar4;
  FUN_ffffff8008278a58(auStack_20,lVar9 + 0x10,0x1d);
  FUN_ffffff80080ac0f8(*(undefined8 *)(lVar9 + 0x58));
  FUN_ffffff8008278580(puVar8 + 1,auStack_20,0x1d);
  *param_3 = *param_3 + iVar7;
  *param_2 = *param_2 + (ulong)uVar4;
  return;
}

