// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80083af610
// address: 0xffffff80083af610
// body: available
// range: 0xffffff80083af610-0xffffff80083af7f3 inclusive
// range: 0xffffff80083af7f8-0xffffff80083af85b inclusive
// range: 0xffffff80083af860-0xffffff80083af897 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff80083af610(long *param_1,uint *param_2)

{
  ulong uVar1;
  uint *puVar2;
  uint uVar3;
  long lVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  long *plVar8;
  undefined8 uVar9;
  code *pcVar10;
  long lVar11;
  undefined4 uVar12;
  undefined1 auStack_168 [256];
  long local_68;
  
  FUN_ffffff8008014090();
  lVar11 = *param_1;
  cVar6 = FUN_ffffff800802b418(0x15);
  if ((cVar6 == '\0') || (cVar6 = FUN_ffffff800802b418(0x11), cVar6 == '\0')) {
    return 0xfffffff3;
  }
  lVar4 = sp_el0;
  bVar5 = (uint *)0xfffffffffffffffb < param_2;
  puVar2 = param_2 + 1;
  uVar1 = 0;
  if (!bVar5 || puVar2 == (uint *)0x0) {
    uVar1 = *(ulong *)(lVar4 + 8);
  }
  if (bVar5) {
    puVar2 = (uint *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)puVar2,~uVar1) || CARRY8((long)puVar2 + ~uVar1,(ulong)bVar5)) &&
      puVar2 != (uint *)(uVar1 + !bVar5)) {
    return 0xfffffff2;
  }
  if (((ulong)param_2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
    param_2 = (uint *)0x0;
  }
  uVar3 = *param_2;
  uVar12 = 0;
  iVar7 = FUN_ffffff80083bedc0(lVar11);
  if (iVar7 < 0) {
    return 0xfffffffb;
  }
  plVar8 = (long *)FUN_ffffff80083acb08(param_1,0x24000c0);
  if (plVar8 == (long *)0x0) {
    uVar12 = 0xfffffffb;
    goto LAB_ffffff80083af778;
  }
  FUN_ffffff8008249448(0,auStack_168);
  plVar8[0x1d] = (long)auStack_168;
  plVar8[0x18] = 0;
  plVar8[0x19] = 0;
  plVar8[0x17] = local_68;
  *(undefined2 *)((long)plVar8 + 0xac) = 0;
  *(undefined4 *)(plVar8 + 0x16) = 0;
  plVar8[0x1a] = 0;
  plVar8[0x1f] = (long)FUN_ffffff80083aef40;
  uVar9 = FUN_ffffff8008683c10(*(undefined8 *)(lVar11 + 0x58));
  *(byte *)(lVar11 + 0x1b0) = *(byte *)(lVar11 + 0x1b0) | 0x40;
  FUN_ffffff8008684008(*(undefined8 *)(lVar11 + 0x58),uVar9);
  switch(uVar3 & 0xfffffeff) {
  case 0:
    break;
  case 1:
    pcVar10 = *(code **)(*(long *)(*(long *)*plVar8 + 0xc0) + 0x48);
    if ((pcVar10 == (code *)0x0) || (iVar7 = (*pcVar10)(plVar8), iVar7 != 0x2002)) {
      if ((uVar3 >> 8 & 1) != 0) goto switchD_ffffff80083af7ac_default;
      iVar7 = FUN_ffffff80083af538(plVar8);
      if (iVar7 != 0x2002) goto LAB_ffffff80083af7c8;
    }
    else {
      *(byte *)(*plVar8 + 0x131) = *(byte *)(*plVar8 + 0x131) | 0x60;
    }
    break;
  case 2:
    iVar7 = FUN_ffffff80083af200(plVar8);
    if (iVar7 != 0x2002) {
      if ((uVar3 >> 8 & 1) == 0) goto switchD_ffffff80083af7ac_caseD_3;
      goto switchD_ffffff80083af7ac_default;
    }
    break;
  case 3:
switchD_ffffff80083af7ac_caseD_3:
    iVar7 = FUN_ffffff80083af2e0(plVar8);
    if (iVar7 != 0x2002) goto switchD_ffffff80083af7ac_default;
    break;
  case 4:
    iVar7 = FUN_ffffff80083af538(plVar8);
    if (iVar7 != 0x2002) {
      if ((uVar3 >> 8 & 1) != 0) goto switchD_ffffff80083af7ac_default;
LAB_ffffff80083af7c8:
      iVar7 = FUN_ffffff80083af200(plVar8);
      if (iVar7 != 0x2002) goto switchD_ffffff80083af7ac_caseD_3;
    }
    break;
  default:
switchD_ffffff80083af7ac_default:
    uVar12 = 0xfffffffb;
  }
  uVar9 = FUN_ffffff8008683c10(*(undefined8 *)(lVar11 + 0x58));
  *(byte *)(lVar11 + 0x1b0) = *(byte *)(lVar11 + 0x1b0) & 0xbf;
  FUN_ffffff8008684008(*(undefined8 *)(lVar11 + 0x58),uVar9);
  FUN_ffffff800806db08(lVar11 + 0xa8,3,1,0);
  FUN_ffffff80083b5a18(lVar11);
  FUN_ffffff80083acc68(plVar8);
LAB_ffffff80083af778:
  FUN_ffffff80083bee30(lVar11);
  return uVar12;
}

