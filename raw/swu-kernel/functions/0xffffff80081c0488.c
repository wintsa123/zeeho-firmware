// 功能：功能未能确认；根据 *puVar6 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80081c0488
// address: 0xffffff80081c0488
// body: available
// range: 0xffffff80081c0488-0xffffff80081c0553 inclusive
// range: 0xffffff80081c0558-0xffffff80081c057b inclusive
// range: 0xffffff80081c0580-0xffffff80081c05b3 inclusive
// range: 0xffffff80081c05b8-0xffffff80081c05eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081c0488(long param_1,ushort *param_2)

{
  undefined2 *puVar1;
  ushort uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  ulong uVar7;
  undefined2 *puVar8;
  
  FUN_ffffff8008014090();
  puVar6 = (undefined2 *)(param_1 + 0x1c);
  uVar7 = (ulong)*param_2;
  puVar1 = puVar6 + (ulong)*(uint *)(param_1 + 0x18) * 4;
  if (puVar1 <= puVar6) {
switchD_ffffff80081c04fc_caseD_3:
    return 0xfffffffb;
  }
  uVar4 = 0;
  puVar5 = (undefined2 *)0x0;
  puVar8 = (undefined2 *)0x0;
  do {
    switch(*puVar6) {
    case 1:
      uVar3 = ((uint)(uVar7 >> 6) | 0xfff8) & (uint)(ushort)puVar6[1];
      puVar6[1] = (short)uVar3;
      uVar7 = (ulong)((uVar3 << 6 | 0xfffffe3f) & (uint)uVar7);
      break;
    case 2:
    case 8:
      uVar4 = 1;
      break;
    default:
      goto switchD_ffffff80081c04fc_caseD_3;
    case 4:
      puVar8 = puVar6;
      break;
    case 0x10:
      uVar4 = 1;
      puVar5 = puVar6;
      break;
    case 0x20:
      uVar2 = ((ushort)uVar7 | 0xfff8) & puVar6[1];
      puVar6[1] = uVar2;
      uVar7 = (ulong)(ushort)((ushort)uVar7 & (uVar2 | 0xfff8));
    }
    puVar6 = puVar6 + 4;
    if (puVar1 <= puVar6) {
      if (puVar5 == (undefined2 *)0x0) {
        if (puVar8 == (undefined2 *)0x0) {
          return 0xfffffffb;
        }
        uVar3 = ((uint)uVar7 >> 3 | 0xfffffff8) & (uint)(ushort)puVar8[1];
        puVar8[1] = (short)uVar3;
      }
      else {
        uVar3 = ((uint)(uVar7 >> 3) | 0xfffffff8) & (uint)(ushort)puVar5[1];
        puVar5[1] = (short)uVar3;
      }
      *param_2 = *param_2 & 0xfe00 | ((ushort)(uVar3 << 3) | 0xffc7) & (ushort)uVar7;
      return uVar4;
    }
  } while( true );
}

