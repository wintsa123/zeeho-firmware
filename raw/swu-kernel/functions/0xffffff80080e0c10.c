// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080e0c10
// address: 0xffffff80080e0c10
// body: available
// range: 0xffffff80080e0c10-0xffffff80080e0dcb inclusive
// range: 0xffffff80080e0dd0-0xffffff80080e0e1b inclusive
// range: 0xffffff80080e0e20-0xffffff80080e0e2b inclusive
// range: 0xffffff80080e0e30-0xffffff80080e0e9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80080e0c10
              (undefined8 param_1,char *param_2,undefined8 param_3,long param_4,int param_5)

{
  undefined **ppuVar1;
  undefined *puVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  char *pcVar10;
  long local_8;
  
  puVar2 = PTR_PTR_ffffff80089d8d48;
  if ((undefined **)PTR_PTR_ffffff80089d8d40 == &PTR_PTR_ffffff80089d8d40) {
    return -0x13;
  }
  local_8 = param_4;
  if ((*(uint *)(PTR_PTR_ffffff80089d8d48 + 0x8c) & 1) == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80080e0e2c);
    (*pcVar3)();
  }
  if (PTR_PTR_ffffff80089d8d48 == (undefined *)0x0) {
    return -0x13;
  }
  if ((param_4 == 0 || param_5 == 0) ||
     (uVar6 = FUN_ffffff8008278768(&local_8,s_lowmem_reserve____ffffff8008792d98 + 0x10),
     local_8 == 0)) {
    return -0x16;
  }
  uVar7 = FUN_ffffff8008278768(&local_8,s_lowmem_reserve____ffffff8008792d98 + 0x10);
  FUN_ffffff8008681820(&DAT_ffffff80089d9528);
  lVar8 = FUN_ffffff80080e0b58(puVar2,uVar6,uVar7);
  if (lVar8 == 0) {
    iVar5 = -0x16;
    goto LAB_ffffff80080e0d58;
  }
  iVar5 = FUN_ffffff8008270830(param_3,s_enable_event_ffffff80087908a0);
  if (iVar5 == 0) {
    ppuVar1 = (undefined **)&DAT_ffffff80089d95f8;
    if (local_8 == 0) {
      ppuVar1 = &PTR_FUN_ffffff80089d9598;
    }
    cVar4 = *param_2;
  }
  else {
    ppuVar1 = (undefined **)0xffffff80089d95d8;
    if (local_8 == 0) {
      ppuVar1 = &PTR_FUN_ffffff80089d95b8;
    }
    cVar4 = *param_2;
  }
  if (cVar4 == '!') {
    iVar5 = 0;
    FUN_ffffff80080c72a0(param_2 + 1,ppuVar1);
    goto LAB_ffffff80080e0d58;
  }
  plVar9 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x18);
  if (plVar9 == (long *)0x0) {
    iVar5 = -0xc;
    goto LAB_ffffff80080e0d58;
  }
  *(bool *)((long)plVar9 + 0x14) = iVar5 == 0;
  *plVar9 = lVar8;
  plVar9[1] = -1;
  if (local_8 == 0) {
LAB_ffffff80080e0de4:
    cVar4 = FUN_ffffff80080abf30(*(undefined8 *)(*(long *)(lVar8 + 0x10) + 0x60));
    if (cVar4 == '\0') {
      iVar5 = -0x10;
    }
    else {
      iVar5 = FUN_ffffff80080dd618(lVar8,1);
      if (-1 < iVar5) {
        iVar5 = FUN_ffffff80080c7990(param_2,ppuVar1,plVar9);
        if (iVar5 == 0) {
          iVar5 = -2;
        }
        else if (-1 < iVar5) {
          iVar5 = 0;
          goto LAB_ffffff80080e0d58;
        }
        FUN_ffffff80080dd618(lVar8,0,1);
      }
      FUN_ffffff80080ac0f8(*(undefined8 *)(*(long *)(lVar8 + 0x10) + 0x60));
    }
  }
  else {
    iVar5 = -0x16;
    pcVar10 = (char *)FUN_ffffff8008278768(&local_8,s_lowmem_reserve____ffffff8008792d98 + 0x10);
    if ((*pcVar10 != '\0') && (iVar5 = FUN_ffffff800828a628(pcVar10,0,plVar9 + 1), iVar5 == 0))
    goto LAB_ffffff80080e0de4;
  }
  FUN_ffffff8008151e68(plVar9);
LAB_ffffff80080e0d58:
  FUN_ffffff8008681908(&DAT_ffffff80089d9528);
  return iVar5;
}

