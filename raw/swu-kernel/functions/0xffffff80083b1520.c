// 功能：功能未能确认；根据 uVar1 >> 0x10 & 0xff 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80083b1520
// address: 0xffffff80083b1520
// body: available
// range: 0xffffff80083b1520-0xffffff80083b1563 inclusive
// range: 0xffffff80083b1568-0xffffff80083b1683 inclusive
// range: 0xffffff80083b1688-0xffffff80083b16e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80083b1520(long *param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  
  FUN_ffffff8008014090();
  lVar3 = *param_1;
  if (*(int *)(lVar3 + 0x744) - 6U < 2 || *(int *)(lVar3 + 0x744) == 4) {
    return 0x2002;
  }
  uVar1 = *(uint *)(param_1 + 0x29);
  switch(uVar1 >> 0x10 & 0xff) {
  case 0:
    if ((uVar1 & 0xff00) != 0) {
      return 0x2003;
    }
    switch(uVar1 >> 1 & 0x7f) {
    case 0:
      if (*(char *)param_1[0x17] == -0x60) {
        *(byte *)(*(long *)(lVar3 + 0x120) + 0x2e4) =
             *(byte *)(*(long *)(lVar3 + 0x120) + 0x2e4) & 0xef;
        FUN_ffffff80083af3c0(*param_1);
        return 0x2002;
      }
      FUN_ffffff80083af3c0();
      return 0x2002;
    case 1:
      iVar2 = FUN_ffffff80083af8d0(param_1);
      if (iVar2 != 0x2001) {
        return iVar2;
      }
      break;
    case 2:
    case 8:
    case 10:
    case 0x11:
    case 0x18:
      goto LAB_ffffff80083b1554;
    default:
      goto LAB_ffffff80083b1554;
    case 4:
      goto LAB_ffffff80083b1554;
    case 0xc:
switchD_ffffff80083b1614_caseD_c:
      FUN_ffffff80083bda18(&DAT_ffffff8008782b68,lVar3,0,s_reservation_conflict_ffffff80087bfa48);
      *(undefined1 *)((long)param_1 + 0x14a) = 0x11;
      return 0x2002;
    case 0x14:
      FUN_ffffff80083af4b0();
      return 0x2006;
    case 0x20:
      break;
    }
    break;
  case 1:
  case 4:
  case 8:
  case 0xf:
    goto LAB_ffffff80083b1554;
  case 2:
  case 6:
  case 0xb:
  case 0xe:
    break;
  case 3:
    if (*(char *)param_1[0x17] == '\0' || *(char *)param_1[0x17] == '\x12') {
      return 0x2002;
    }
    return 0x2003;
  case 5:
    if ((*(uint *)(param_1 + 0x11) >> 1 & 1) == 0) {
      return 0x2002;
    }
    *(uint *)(param_1 + 0x29) = uVar1 & 0xff00ffff | 0x30000;
    return 0x2002;
  case 7:
    if (((uVar1 & 0xff00) == 0) && ((uVar1 >> 1 & 0x7f) == 0xc))
    goto switchD_ffffff80083b1614_caseD_c;
    break;
  default:
LAB_ffffff80083b1554:
    return 0x2003;
  case 10:
    *(uint *)(param_1 + 0x29) = uVar1 & 0xff00ffff;
    return 0x2002;
  case 0xc:
    return 0x2001;
  case 0xd:
LAB_ffffff80083b1554:
    return 0x2006;
  }
  iVar2 = (int)param_1[0x14] + 1;
  *(int *)(param_1 + 0x14) = iVar2;
  if ((iVar2 <= *(int *)((long)param_1 + 0xa4)) &&
     (iVar2 = FUN_ffffff80083b1240(param_1), iVar2 == 0)) {
    return 0x2001;
  }
LAB_ffffff80083b1554:
  return 0x2002;
}

