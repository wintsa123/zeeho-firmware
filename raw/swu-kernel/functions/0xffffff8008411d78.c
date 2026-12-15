// 功能：功能未能确认；根据 (char)plVar8[2] 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008411d78
// address: 0xffffff8008411d78
// body: available
// range: 0xffffff8008411d78-0xffffff8008411dcb inclusive
// range: 0xffffff8008411dd0-0xffffff8008411f3b inclusive
// range: 0xffffff8008411f40-0xffffff8008411f67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_ffffff8008411d78(int param_1,byte *param_2,byte *param_3,undefined8 param_4,long param_5)

{
  undefined8 uVar1;
  undefined4 uVar2;
  ushort uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  if (param_1 == 1) {
    lVar5 = *(long *)(param_5 + 0x70);
    lVar6 = (ulong)*param_3 * 0x10;
    *(int *)(lVar5 + lVar6) = (int)*(short *)(*(long *)(param_5 + 0x30) + (ulong)*param_3 * 2);
    uVar1 = *(undefined8 *)(param_3 + 10);
    puVar7 = (undefined8 *)**(undefined8 **)(lVar5 + lVar6 + 8);
    *puVar7 = *(undefined8 *)(param_3 + 2);
    puVar7[1] = uVar1;
    return '\x18';
  }
  if (param_1 != 2) {
    return '\0';
  }
  lVar5 = (ulong)*param_2 * 0x10;
  lVar6 = *(long *)(param_5 + 0x70) + lVar5;
  *(int *)(*(long *)(param_5 + 0x70) + lVar5) =
       (int)*(short *)(*(long *)(param_5 + 0x30) + (ulong)*param_2 * 2);
  plVar8 = *(long **)(*(long *)(param_5 + 0x10) + 0xe8);
  *(long **)(*(long *)(param_5 + 0x10) + 0xe8) = plVar8 + 0x10;
  *(char *)(plVar8 + 2) = (char)*(undefined4 *)(param_3 + 4);
  uVar3 = *(ushort *)(param_3 + 8);
  *(uint *)((long)plVar8 + 0x14) = (uint)uVar3;
  uVar2 = *(undefined4 *)(param_3 + (ulong)uVar3 + 10);
  *(undefined4 *)(plVar8 + 4) = uVar2;
  lVar9 = *(long *)(*(long *)(param_5 + 0x10) + 0xf0);
  *(ulong *)(*(long *)(param_5 + 0x10) + 0xf0) = lVar9 + (ulong)uVar3;
  lVar5 = *(long *)(*(long *)(param_5 + 0x10) + 0xf8);
  *(long *)(*(long *)(param_5 + 0x10) + 0xf8) = lVar5 + (int)plVar8[4];
  lVar5 = FUN_ffffff8008270300
                    (lVar5,param_3 + (long)*(int *)((long)plVar8 + 0x14) + 0xe,(long)(int)plVar8[4])
  ;
  switch((char)plVar8[2]) {
  case '\x01':
  case '\x02':
  case '\x06':
  case '\a':
    *(int *)(plVar8 + 4) = (int)plVar8[4] << 1;
  }
  plVar8[5] = lVar5;
  FUN_ffffff8008270300(lVar9,param_3 + 10,(long)*(int *)((long)plVar8 + 0x14));
  plVar8[3] = lVar9;
  iVar4 = *(int *)((long)plVar8 + 0x14) * 2;
  *(int *)((long)plVar8 + 0x14) = iVar4;
  *(int *)(*(long *)(lVar6 + 8) + 0x18) =
       *(int *)(*(long *)(lVar6 + 8) + 0x18) + iVar4 + (int)plVar8[4] + 0xe;
  *(int *)(*(long *)(lVar6 + 8) + 0x1c) = *(int *)(*(long *)(lVar6 + 8) + 0x1c) + 1;
  lVar6 = *(long *)(lVar6 + 8);
  puVar7 = *(undefined8 **)(lVar6 + 0x10);
  *(long **)(lVar6 + 0x10) = plVar8;
  *plVar8 = lVar6 + 8;
  plVar8[1] = (long)puVar7;
  *puVar7 = plVar8;
  return (char)uVar3 + '\x0e' + (char)uVar2;
}

