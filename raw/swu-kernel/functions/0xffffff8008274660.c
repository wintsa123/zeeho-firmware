// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008274660
// address: 0xffffff8008274660
// body: available
// range: 0xffffff8008274660-0xffffff800827474b inclusive
// range: 0xffffff8008274750-0xffffff800827476b inclusive
// range: 0xffffff8008274770-0xffffff80082747a3 inclusive
// range: 0xffffff80082747a8-0xffffff8008274853 inclusive
// range: 0xffffff8008274858-0xffffff800827489b inclusive
// range: 0xffffff80082748a0-0xffffff80082748bb inclusive
// range: 0xffffff80082748c0-0xffffff80082748db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008274660(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  uint *puVar6;
  long lVar7;
  code *pcVar8;
  long *plVar9;
  char *pcVar10;
  
  if (param_1 == (undefined8 *)0x0) {
    return -2;
  }
  if (((char *)*param_1 == (char *)0x0) || (*(char *)*param_1 == '\0')) {
    FUN_ffffff80080fcfec(s_kobject____p___attempted_to_be_r_ffffff80087a57e8,param_1);
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80082748dc);
    (*pcVar8)();
  }
  puVar3 = (undefined8 *)FUN_ffffff8008274070(param_1[3]);
  lVar4 = param_1[4];
  if (lVar4 == 0) goto LAB_ffffff80082746dc;
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)FUN_ffffff8008274070(lVar4 + 0x18);
    lVar4 = param_1[4];
    if (lVar4 != 0) goto LAB_ffffff80082746a0;
  }
  else {
LAB_ffffff80082746a0:
    FUN_ffffff8008274070(lVar4 + 0x18);
    FUN_ffffff8008683b40(param_1[4] + 0x10);
    lVar4 = param_1[4];
    plVar9 = *(long **)(lVar4 + 8);
    *(undefined8 **)(lVar4 + 8) = param_1 + 1;
    param_1[1] = lVar4;
    param_1[2] = plVar9;
    *plVar9 = (long)(param_1 + 1);
    FUN_ffffff8008683fb8(param_1[4] + 0x10);
  }
  param_1[3] = puVar3;
LAB_ffffff80082746dc:
  uVar5 = FUN_ffffff80082740f8(param_1);
  iVar2 = FUN_ffffff80081da2d0(param_1,uVar5);
  if (iVar2 != 0) {
LAB_ffffff80082746f8:
    FUN_ffffff8008273e70(param_1);
    FUN_ffffff8008273d80(puVar3);
    param_1[3] = 0;
    if (iVar2 == -0x11) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087a5828,s_kobject_add_internal_ffffff80086be548,*param_1);
    }
    else {
      if (puVar3 == (undefined8 *)0x0) {
        pcVar10 = s__none__ffffff80087a57e0;
      }
      else {
        pcVar10 = (char *)*puVar3;
      }
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087a5898,s_kobject_add_internal_ffffff80086be548,*param_1,iVar2,
                 pcVar10);
    }
    return iVar2;
  }
  lVar4 = param_1[5];
  if ((lVar4 != 0) && (*(long **)(lVar4 + 0x10) != (long *)0x0)) {
    iVar1 = 0;
    lVar7 = **(long **)(lVar4 + 0x10);
    while (lVar7 != 0) {
      iVar2 = FUN_ffffff80081d9eb0(param_1,lVar7,0);
      if (iVar2 != 0) {
        FUN_ffffff80081da388(param_1);
        goto LAB_ffffff80082746f8;
      }
      iVar1 = iVar1 + 1;
      lVar7 = *(long *)(*(long *)(lVar4 + 0x10) + (long)iVar1 * 8);
    }
  }
  FUN_ffffff80081d5f98(param_1[6]);
  if (((param_1[5] != 0) && (pcVar8 = *(code **)(param_1[5] + 0x18), pcVar8 != (code *)0x0)) &&
     (puVar6 = (uint *)(*pcVar8)(param_1), puVar6 != (uint *)0x0)) {
    if (*puVar6 == 0) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff8008274878);
      (*pcVar8)();
    }
    if (1 < *puVar6) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff800827487c);
      (*pcVar8)();
    }
    iVar2 = FUN_ffffff80082745e8(1);
    if (iVar2 == 0) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff8008274880);
      (*pcVar8)();
    }
    lVar4 = param_1[6];
    if (((*(ushort *)(lVar4 + 0x68) & 0xf) != 1) && (DAT_ffffff8008a8b65d == '\0')) {
      DAT_ffffff8008a8b65d = 1;
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80082748bc);
      (*pcVar8)();
    }
    if ((*(long *)(lVar4 + 0x48) != 0) && (DAT_ffffff8008a8b65e == '\0')) {
      DAT_ffffff8008a8b65e = 1;
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff800827489c);
      (*pcVar8)();
    }
    *(ushort *)(lVar4 + 0x68) = *(ushort *)(lVar4 + 0x68) | 0x20;
  }
  *(byte *)((long)param_1 + 0x3c) = *(byte *)((long)param_1 + 0x3c) | 2;
  return 0;
}

