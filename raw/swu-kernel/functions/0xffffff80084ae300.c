// 功能：功能未能确认；根据 *param_1 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80084ae300
// address: 0xffffff80084ae300
// body: available
// range: 0xffffff80084ae300-0xffffff80084ae37b inclusive
// range: 0xffffff80084ae380-0xffffff80084ae3c3 inclusive
// range: 0xffffff80084ae3c8-0xffffff80084ae4c3 inclusive
// range: 0xffffff80084ae4c8-0xffffff80084ae5a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084ae300(undefined4 *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  
  FUN_ffffff8008014090();
  lVar10 = *(long *)(param_1 + 10);
  lVar12 = *(long *)(lVar10 + 0x20);
  uVar8 = *(undefined8 *)(lVar12 + 0x20);
  if (*(long *)(lVar10 + 0x18) == 0) {
    lVar13 = 0;
    lVar11 = 0;
  }
  else {
    lVar13 = *(long *)(*(long *)(lVar10 + 0x18) + 0x10);
    lVar11 = 0;
    if (lVar13 != 0) {
      lVar11 = FUN_ffffff8008270990(lVar13);
      lVar11 = lVar11 + 1;
    }
  }
  lVar4 = *(long *)(param_1 + 0x24) + (long)param_2 * 0x50;
  for (plVar5 = *(long **)(lVar12 + 0x1d8); (long *)(lVar12 + 0x1d8) != plVar5;
      plVar5 = (long *)*plVar5) {
    if ((((long *)param_1 != plVar5 + -3) && (lVar10 == plVar5[2])) && (0 < *(int *)(plVar5 + 0xe)))
    {
      lVar6 = plVar5[0xf];
      if (lVar4 == lVar6) {
        lVar7 = 0;
LAB_ffffff80084ae3e4:
        if ((plVar5[0x10] == 0) || (lVar12 = *(long *)(plVar5[0x10] + lVar7 * 8), lVar12 == 0))
        goto switchD_ffffff80084ae4f4_caseD_5;
        lVar6 = 0;
        goto LAB_ffffff80084ae3f8;
      }
      lVar7 = 1;
      while ((int)lVar7 < *(int *)(plVar5 + 0xe)) {
        lVar6 = lVar6 + 0x50;
        if (lVar4 == lVar6) goto LAB_ffffff80084ae3e4;
        lVar7 = lVar7 + 1;
      }
    }
  }
  switch(*param_1) {
  case 2:
  case 3:
    lVar6 = 0;
    lVar11 = *(long *)(param_1 + 2) + lVar11;
    break;
  case 4:
  case 6:
  case 7:
  case 0xf:
    lVar6 = FUN_ffffff800827e740
                      (0x24000c0,s__s__s_ffffff80087da618,*(long *)(param_1 + 2) + lVar11,
                       *(undefined8 *)(lVar4 + 0x10));
    if (lVar6 == 0) {
      return -0xc;
    }
    lVar4 = *(long *)(param_1 + 0x24) + (long)param_2 * 0x50;
    lVar11 = lVar6;
    break;
  case 5:
switchD_ffffff80084ae4f4_caseD_5:
    lVar6 = 0;
    lVar11 = *(long *)(lVar4 + 0x10);
    break;
  default:
    return -0x16;
  }
  lVar12 = FUN_ffffff80084a3e88(lVar4,0,lVar11,lVar13);
  if (lVar12 != 0) {
    *(code **)(lVar12 + 0x88) = FUN_ffffff80084a9630;
    iVar1 = FUN_ffffff80084ae080(param_1,lVar12 + 0x78,lVar12 + 0x80,lVar11);
    if (iVar1 != 0) {
      FUN_ffffff8008486850(lVar12);
      goto LAB_ffffff80084ae448;
    }
    iVar1 = FUN_ffffff80084881b0(uVar8,lVar12);
    if (iVar1 < 0) {
      FUN_ffffff8008371618
                (*(undefined8 *)(lVar10 + 0x10),s_ASoC__failed_to_add_widget__s_da_ffffff80087dfef8,
                 *(undefined8 *)(param_1 + 2),lVar11,iVar1);
      goto LAB_ffffff80084ae448;
    }
LAB_ffffff80084ae3f8:
    lVar10 = *(long *)(lVar12 + 0x80);
    piVar2 = *(int **)(lVar10 + 0x20);
    if (piVar2 == (int *)0x0) {
      lVar11 = 0x10;
      uVar9 = 1;
    }
    else {
      uVar9 = *piVar2 + 1;
      lVar11 = (ulong)uVar9 * 8 + 8;
    }
    puVar3 = (uint *)FUN_ffffff8008127808(piVar2,lVar11,0x24000c0);
    if (puVar3 != (uint *)0x0) {
      iVar1 = 0;
      *(undefined4 **)(puVar3 + (ulong)(uVar9 - 1) * 2 + 2) = param_1;
      *puVar3 = uVar9;
      *(uint **)(lVar10 + 0x20) = puVar3;
      *(long *)(*(long *)(param_1 + 0x26) + (long)param_2 * 8) = lVar12;
      goto LAB_ffffff80084ae448;
    }
  }
  iVar1 = -0xc;
LAB_ffffff80084ae448:
  FUN_ffffff8008151e68(lVar6);
  return iVar1;
}

