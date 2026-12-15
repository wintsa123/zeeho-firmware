// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80084954b8
// address: 0xffffff80084954b8
// body: available
// range: 0xffffff80084954b8-0xffffff8008495623 inclusive
// range: 0xffffff8008495628-0xffffff8008495683 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084954b8(long *param_1,long *param_2)

{
  ulong uVar1;
  long *plVar2;
  char cVar3;
  ulong uVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  undefined4 *puVar8;
  ulong uVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  lVar10 = param_1[0x23];
  if (*(char *)(*param_1 + 0x6d9) == '\0') {
    uVar4 = daif;
    daif = uVar4 | 0x80;
  }
  FUN_ffffff8008494948(param_1);
  puVar8 = *(undefined4 **)(lVar10 + 0x100);
  switch(*puVar8) {
  case 2:
  case 7:
    goto switchD_ffffff80084955a4_caseD_2;
  case 3:
    goto switchD_ffffff80084955a4_caseD_3;
  case 4:
    iVar6 = -0x20;
    goto LAB_ffffff800849562c;
  case 5:
    break;
  default:
switchD_ffffff80084955a4_caseD_6:
    iVar6 = -0x4d;
    FUN_ffffff8008494a40(param_1);
    cVar3 = *(char *)(*param_1 + 0x6d9);
    goto joined_r0xffffff8008495520;
  }
  if (*(int *)((long)param_1 + 0x3c) == 1) goto switchD_ffffff80084955a4_caseD_6;
switchD_ffffff80084955a4_caseD_3:
  iVar6 = FUN_ffffff800849e850(param_1);
  if (iVar6 < 0) {
LAB_ffffff800849562c:
    FUN_ffffff8008494a40(param_1);
    cVar3 = *(char *)(*param_1 + 0x6d9);
joined_r0xffffff8008495520:
    lVar7 = 0;
    if (cVar3 != '\0') {
      return iVar6;
    }
  }
  else {
    puVar8 = *(undefined4 **)(lVar10 + 0x100);
switchD_ffffff80084955a4_caseD_2:
    if (*(int *)((long)param_1 + 0x3c) == 0) {
      lVar7 = *(long *)(lVar10 + 0x80);
      uVar4 = (lVar7 + *(long *)(puVar8 + 2)) - **(long **)(lVar10 + 0x108);
      uVar9 = *(ulong *)(lVar10 + 0xd8);
      if ((long)uVar4 < 0) {
        lVar7 = lVar7 - (uVar4 + uVar9);
      }
      else {
        uVar1 = uVar4 - uVar9;
        if (uVar4 < uVar9) {
          uVar1 = uVar4;
        }
        lVar7 = lVar7 - uVar1;
      }
    }
    else {
      lVar7 = *(long *)(puVar8 + 2) - **(long **)(lVar10 + 0x108);
      if (lVar7 < 0) {
        lVar7 = lVar7 + *(long *)(lVar10 + 0xd8);
      }
    }
    lVar7 = lVar7 + *(long *)(lVar10 + 0x48);
    FUN_ffffff8008494a40(param_1);
    if (*(char *)(*param_1 + 0x6d9) != '\0') goto LAB_ffffff800849552c;
    iVar6 = 0;
  }
  uVar4 = daif;
  daif = uVar4 & 0xffffffffffffff7f;
  if (iVar6 != 0) {
    return iVar6;
  }
LAB_ffffff800849552c:
  lVar10 = sp_el0;
  bVar5 = (long *)0xfffffffffffffff7 < param_2;
  plVar2 = param_2 + 1;
  uVar4 = 0;
  if (!bVar5 || plVar2 == (long *)0x0) {
    uVar4 = *(ulong *)(lVar10 + 8);
  }
  if (bVar5) {
    plVar2 = (long *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)plVar2,~uVar4) || CARRY8((long)plVar2 + ~uVar4,(ulong)bVar5)) &&
      plVar2 != (long *)(uVar4 + !bVar5)) {
    return -0xe;
  }
  if (((ulong)param_2 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
    param_2 = (long *)0x0;
  }
  *param_2 = lVar7;
  return 0;
}

