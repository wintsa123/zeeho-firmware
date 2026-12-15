// 功能：功能未能确认；检查条件 param_2 < 0x32。
// rea decompile_all
// name: FUN_ffffff80085d9578
// address: 0xffffff80085d9578
// body: available
// range: 0xffffff80085d9578-0xffffff80085d95eb inclusive
// range: 0xffffff80085d95f0-0xffffff80085d964b inclusive
// range: 0xffffff80085d9650-0xffffff80085d967b inclusive
// range: 0xffffff80085d9680-0xffffff80085d96a3 inclusive
// range: 0xffffff80085d96a8-0xffffff80085d9763 inclusive
// range: 0xffffff80085d9768-0xffffff80085d9777 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085d9578(long param_1,byte param_2)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  
  FUN_ffffff8008014090();
  if (param_2 < 0x32) {
    return 0xffffffea;
  }
  if (param_2 < 0x34) {
    if (param_2 < 0x32) {
      return 0xffffffea;
    }
    if (0x33 < param_2) goto joined_r0xffffff80085d9664;
  }
  else {
joined_r0xffffff80085d9664:
    if (param_2 != 0x6c) {
      return 0xffffffea;
    }
  }
  FUN_ffffff8008681820(&DAT_ffffff8008a77a98);
  if (param_2 == 0x33) {
    plVar2 = &DAT_ffffff80089c3980;
LAB_ffffff80085d95d8:
    lVar5 = *plVar2;
    if (*plVar2 == 0) {
LAB_ffffff80085d9604:
      uVar6 = 0xfffffffe;
      if (param_2 == 0x33) goto LAB_ffffff80085d96c0;
LAB_ffffff80085d9610:
      if (param_2 == 0x6c) {
        if (DAT_ffffff80089c3988 != 0) goto LAB_ffffff80085d962c;
        goto LAB_ffffff80085d9694;
      }
      if (param_2 == 0x32) {
        if (DAT_ffffff80089c3978 != 0) goto LAB_ffffff80085d962c;
        goto LAB_ffffff80085d96f4;
      }
      plVar2 = (long *)0x0;
    }
    else {
LAB_ffffff80085d95e0:
      if (param_1 != lVar5) {
        while( true ) {
          lVar3 = *(long *)(lVar5 + 0x18);
          if (lVar3 == 0) break;
          if (lVar3 == param_1) {
            plVar2 = (long *)(lVar5 + 0x18);
            goto LAB_ffffff80085d96ac;
          }
          lVar5 = lVar3;
        }
        goto LAB_ffffff80085d9604;
      }
LAB_ffffff80085d96ac:
      uVar6 = 0;
      *plVar2 = *(long *)(param_1 + 0x18);
      if (param_2 != 0x33) goto LAB_ffffff80085d9610;
LAB_ffffff80085d96c0:
      plVar2 = &DAT_ffffff80089c3980;
    }
    if (*plVar2 != 0) goto LAB_ffffff80085d962c;
    if (param_2 == 0x33) {
      puVar4 = &DAT_ffffff800870ac80;
    }
    else {
      if (param_2 == 0x6c) goto LAB_ffffff80085d9694;
      puVar4 = (undefined *)0x0;
      if (param_2 == 0x32) goto LAB_ffffff80085d96f4;
    }
  }
  else if (param_2 == 0x6c) {
    plVar2 = &DAT_ffffff80089c3988;
    lVar5 = DAT_ffffff80089c3988;
    if (DAT_ffffff80089c3988 != 0) goto LAB_ffffff80085d95e0;
    uVar6 = 0xfffffffe;
LAB_ffffff80085d9694:
    puVar4 = &DAT_ffffff800870aca0;
  }
  else {
    if (param_2 != 0x32) {
      plVar2 = (long *)0x0;
      goto LAB_ffffff80085d95d8;
    }
    plVar2 = &DAT_ffffff80089c3978;
    lVar5 = DAT_ffffff80089c3978;
    if (DAT_ffffff80089c3978 != 0) goto LAB_ffffff80085d95e0;
    uVar6 = 0xfffffffe;
LAB_ffffff80085d96f4:
    puVar4 = &DAT_ffffff800870ac60;
  }
  iVar1 = FUN_ffffff80085df0c8(puVar4,param_2);
  if (iVar1 < 0) {
    uVar6 = 0xfffffff5;
    FUN_ffffff80080fcfec(&DAT_ffffff80087ea030,s_xfrm6_protocol_deregister_ffffff800870acd8);
  }
LAB_ffffff80085d962c:
  FUN_ffffff8008681908(&DAT_ffffff8008a77a98);
  FUN_ffffff80084de1f0();
  return uVar6;
}

