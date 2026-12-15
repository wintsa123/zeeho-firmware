// 功能：功能未能确认；根据 uVar3 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008560dd0
// address: 0xffffff8008560dd0
// body: available
// range: 0xffffff8008560dd0-0xffffff8008560edb inclusive
// range: 0xffffff8008560ee0-0xffffff8008560f13 inclusive
// range: 0xffffff8008560f18-0xffffff8008560f3b inclusive
// range: 0xffffff8008560f40-0xffffff8008560f7b inclusive
// range: 0xffffff8008560f80-0xffffff8008560fcf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008560dd0(long param_1,undefined4 param_2,undefined8 param_3)

{
  byte *pbVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined4 uVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  pbVar1 = *(byte **)(param_1 + 200);
  iVar4 = (*pbVar1 & 0xf) << 2;
  uVar3 = *(undefined1 *)(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2));
  lVar8 = *(long *)(*(long *)(param_1 + 0x20) + 0x498);
  bVar2 = *(byte *)(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2) + 1);
  lVar6 = FUN_ffffff800855d510
                    (lVar8,*(undefined4 *)(pbVar1 + 0x10),*(undefined2 *)(pbVar1 + (long)iVar4 + 2),
                     *(undefined4 *)(pbVar1 + 0xc),*(undefined2 *)(pbVar1 + iVar4),
                     *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x128),param_3,0);
  if (lVar6 == 0) {
    lVar5 = tpidr_el1;
    lVar6 = *(long *)(lVar8 + 0x1a8) + 0x10;
    *(long *)(lVar6 + lVar5) = *(long *)(lVar6 + lVar5) + 1;
    return;
  }
  switch(uVar3) {
  case 3:
    if (bVar2 == 4) {
      uVar7 = 0x5a;
      FUN_ffffff800852ab98(param_1,lVar6,param_2);
      if (*(char *)(lVar6 + 0x2cf) == '\0') {
        return;
      }
      goto LAB_ffffff8008560ee4;
    }
    if (0xf < bVar2) goto switchD_ffffff8008560e94_caseD_6;
    uVar7 = *(undefined4 *)(&DAT_ffffff80087061c0 + (ulong)bVar2 * 8);
    if ((*(byte *)(lVar6 + 0x2d0) & 1) != 0) goto LAB_ffffff8008560e98;
    if (((&DAT_ffffff80087061c4)[(ulong)bVar2 * 8] & 1) == 0) {
      return;
    }
    break;
  case 4:
    goto switchD_ffffff8008560e94_caseD_4;
  case 5:
    FUN_ffffff800852b308(param_1,lVar6);
    return;
  default:
switchD_ffffff8008560e94_caseD_6:
    uVar7 = 0x71;
    if ((*(byte *)(lVar6 + 0x2d0) & 1) == 0) {
switchD_ffffff8008560e94_caseD_4:
      return;
    }
LAB_ffffff8008560e98:
    FUN_ffffff8008536188
              (lVar6,param_1,uVar7,*(undefined2 *)(pbVar1 + (long)iVar4 + 2),param_2,
               pbVar1 + (long)iVar4 + 8);
    goto LAB_ffffff8008560eb4;
  case 0xc:
    uVar7 = 0x47;
LAB_ffffff8008560ee4:
    if ((*(byte *)(lVar6 + 0x2d0) & 1) != 0) goto LAB_ffffff8008560e98;
  }
  if (*(char *)(lVar6 + 0x12) != '\x01') {
    return;
  }
LAB_ffffff8008560eb4:
  *(undefined4 *)(lVar6 + 0x1ac) = uVar7;
  (**(code **)(lVar6 + 0x278))(lVar6);
  return;
}

