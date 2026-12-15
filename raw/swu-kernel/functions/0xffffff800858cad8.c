// 功能：功能未能确认；检查条件 param_2 < 0x32。
// rea decompile_all
// name: FUN_ffffff800858cad8
// address: 0xffffff800858cad8
// body: available
// range: 0xffffff800858cad8-0xffffff800858cb4b inclusive
// range: 0xffffff800858cb50-0xffffff800858cbab inclusive
// range: 0xffffff800858cbb0-0xffffff800858cbdb inclusive
// range: 0xffffff800858cbe0-0xffffff800858cc03 inclusive
// range: 0xffffff800858cc08-0xffffff800858ccc3 inclusive
// range: 0xffffff800858ccc8-0xffffff800858ccd7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800858cad8(long param_1,byte param_2)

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
    if (0x33 < param_2) goto joined_r0xffffff800858cbc4;
  }
  else {
joined_r0xffffff800858cbc4:
    if (param_2 != 0x6c) {
      return 0xffffffea;
    }
  }
  FUN_ffffff8008681820(&DAT_ffffff8008a74a18);
  if (param_2 == 0x33) {
    plVar2 = &DAT_ffffff80089c3588;
LAB_ffffff800858cb38:
    lVar5 = *plVar2;
    if (*plVar2 == 0) {
LAB_ffffff800858cb64:
      uVar6 = 0xfffffffe;
      if (param_2 == 0x33) goto LAB_ffffff800858cc20;
LAB_ffffff800858cb70:
      if (param_2 == 0x6c) {
        if (DAT_ffffff80089c3580 != 0) goto LAB_ffffff800858cb8c;
        goto LAB_ffffff800858cbf4;
      }
      if (param_2 == 0x32) {
        if (DAT_ffffff80089c3590 != 0) goto LAB_ffffff800858cb8c;
        goto LAB_ffffff800858cc54;
      }
      plVar2 = (long *)0x0;
    }
    else {
LAB_ffffff800858cb40:
      if (param_1 != lVar5) {
        while( true ) {
          lVar3 = *(long *)(lVar5 + 0x20);
          if (lVar3 == 0) break;
          if (lVar3 == param_1) {
            plVar2 = (long *)(lVar5 + 0x20);
            goto LAB_ffffff800858cc0c;
          }
          lVar5 = lVar3;
        }
        goto LAB_ffffff800858cb64;
      }
LAB_ffffff800858cc0c:
      uVar6 = 0;
      *plVar2 = *(long *)(param_1 + 0x20);
      if (param_2 != 0x33) goto LAB_ffffff800858cb70;
LAB_ffffff800858cc20:
      plVar2 = &DAT_ffffff80089c3588;
    }
    if (*plVar2 != 0) goto LAB_ffffff800858cb8c;
    if (param_2 == 0x33) {
      puVar4 = &DAT_ffffff80087082f8;
    }
    else {
      if (param_2 == 0x6c) goto LAB_ffffff800858cbf4;
      puVar4 = (undefined *)0x0;
      if (param_2 == 0x32) goto LAB_ffffff800858cc54;
    }
  }
  else if (param_2 == 0x6c) {
    plVar2 = &DAT_ffffff80089c3580;
    lVar5 = DAT_ffffff80089c3580;
    if (DAT_ffffff80089c3580 != 0) goto LAB_ffffff800858cb40;
    uVar6 = 0xfffffffe;
LAB_ffffff800858cbf4:
    puVar4 = &DAT_ffffff8008708318;
  }
  else {
    if (param_2 != 0x32) {
      plVar2 = (long *)0x0;
      goto LAB_ffffff800858cb38;
    }
    plVar2 = &DAT_ffffff80089c3590;
    lVar5 = DAT_ffffff80089c3590;
    if (DAT_ffffff80089c3590 != 0) goto LAB_ffffff800858cb40;
    uVar6 = 0xfffffffe;
LAB_ffffff800858cc54:
    puVar4 = &DAT_ffffff80087082d8;
  }
  iVar1 = FUN_ffffff800852c878(puVar4,param_2);
  if (iVar1 < 0) {
    uVar6 = 0xfffffff5;
    FUN_ffffff80080fcfec(&DAT_ffffff80087ea030,s_xfrm4_protocol_deregister_ffffff8008708350);
  }
LAB_ffffff800858cb8c:
  FUN_ffffff8008681908(&DAT_ffffff8008a74a18);
  FUN_ffffff80084de1f0();
  return uVar6;
}

