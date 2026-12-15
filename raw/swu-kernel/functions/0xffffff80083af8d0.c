// 功能：功能未能确认；根据 local_7 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80083af8d0
// address: 0xffffff80083af8d0
// body: available
// range: 0xffffff80083af8d0-0xffffff80083af91b inclusive
// range: 0xffffff80083af920-0xffffff80083afb8b inclusive
// range: 0xffffff80083afb90-0xffffff80083afd23 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80083af8d0(long *param_1)

{
  char cVar1;
  undefined8 uVar2;
  code *pcVar3;
  long lVar4;
  int iVar5;
  byte local_8;
  char local_7;
  byte local_6;
  char local_5;
  byte local_1;
  
  FUN_ffffff8008014090();
  lVar4 = *param_1;
  cVar1 = FUN_ffffff80083b6990(param_1[0x1e],0x60,&local_8);
  if (cVar1 == '\0') {
    return 0x2003;
  }
  if (local_7 == '\x06') {
    iVar5 = 8;
    if (local_6 == 0x3f) {
      if (local_5 == '\x03') {
        iVar5 = 2;
        FUN_ffffff80083bda18
                  (&DAT_ffffff800879c798,lVar4,0,s_Inquiry_data_has_changed_ffffff80087bf7d8);
      }
      else if (local_5 == '\x0e') {
        *(byte *)(*(long *)(lVar4 + 0x120) + 0x2e4) =
             *(byte *)(*(long *)(lVar4 + 0x120) + 0x2e4) | 0x10;
        FUN_ffffff80083bda18
                  (&DAT_ffffff800879c798,lVar4,0,
                   s_Warning__Received_an_indication_t_ffffff80087bf7f8);
        iVar5 = 6;
      }
      else {
        FUN_ffffff80083bda18
                  (&DAT_ffffff800879c798,lVar4,0,
                   s_Warning__Received_an_indication_t_ffffff80087bf898);
      }
    }
    if (local_6 == 0x38) {
      if (local_5 != '\a') goto LAB_ffffff80083afaec;
      FUN_ffffff80083bda18
                (&DAT_ffffff800879c798,lVar4,0,s_Warning__Received_an_indication_t_ffffff80087bf940)
      ;
      if (local_6 == 0x2a) {
        iVar5 = 4;
        goto LAB_ffffff80083afb54;
      }
      iVar5 = 4;
    }
    else if (local_6 == 0x2a) {
LAB_ffffff80083afb54:
      if (local_5 == '\x01') {
        FUN_ffffff80083bda18
                  (&DAT_ffffff800879c798,lVar4,0,s_Mode_parameters_changed_ffffff80087bf9a0);
        iVar5 = 5;
      }
      else if (local_5 == '\x06') {
        FUN_ffffff80083bda18
                  (&DAT_ffffff800879c798,lVar4,0,s_Asymmetric_access_state_changed_ffffff80087bf9b8)
        ;
        iVar5 = 7;
      }
      else {
        if (local_5 != '\t') {
          FUN_ffffff80083bda18(&DAT_ffffff800879c798,lVar4,0,s_Parameters_changed_ffffff80087bf9f8);
          goto LAB_ffffff80083afaec;
        }
        FUN_ffffff80083bda18
                  (&DAT_ffffff800879c798,lVar4,0,s_Capacity_data_has_changed_ffffff80087bf9d8);
        iVar5 = 3;
      }
    }
    else {
LAB_ffffff80083afaec:
      if (iVar5 == 8) goto LAB_ffffff80083af92c;
    }
    FUN_ffffff800826f480(iVar5,lVar4 + 0x148);
    FUN_ffffff800803bec0(4,DAT_ffffff80089bd8f0,lVar4 + 0x160);
  }
LAB_ffffff80083af92c:
  if ((0x6f < local_8) && ((local_8 & 1) != 0)) {
    return 0x2001;
  }
  if (((*(long *)(lVar4 + 0x730) != 0) &&
      (pcVar3 = *(code **)(*(long *)(lVar4 + 0x730) + 0x20), pcVar3 != (code *)0x0)) &&
     (uVar2 = (*pcVar3)(lVar4,&local_8), (int)uVar2 != 0x2008)) {
    return uVar2;
  }
  if ((*(char *)param_1[0x17] == '\0') && ((code *)param_1[0x1f] != FUN_ffffff80083af000)) {
    return 0x2002;
  }
  if (local_8 == 0x70) {
    if ((*(byte *)(param_1[0x1e] + 2) & 0xe0) != 0) {
      return 0x2002;
    }
  }
  else if (((3 < local_1) && (*(char *)(param_1[0x1e] + 8) == '\x04')) &&
          ((*(byte *)(param_1[0x1e] + 0xb) & 0xe0) != 0)) {
    return 0x2002;
  }
  switch(local_7) {
  case '\x02':
  case '\x06':
    lVar4 = *param_1;
    if ((*(byte *)(lVar4 + 0x131) >> 6 & 1) != 0) {
      if ((local_6 == 0x28) && (local_5 == '\0')) {
        return 0x2002;
      }
      *(byte *)(lVar4 + 0x131) = *(byte *)(lVar4 + 0x131) & 0xbf;
      return 0x2001;
    }
    if (((*(byte *)(*(long *)(lVar4 + 0x120) + 0x2e4) >> 4 & 1) != 0) && (local_6 == 0x3f)) {
      if (local_5 == '\x0e') {
        return 0x2001;
      }
      return 0x2002;
    }
    if (local_6 == 4) {
      if (local_5 == '\x01') {
        return 0x2001;
      }
      if ((*(byte *)(lVar4 + 0x133) >> 2 & 1) != 0) {
        if (local_5 == '\x02') {
          return 0x2003;
        }
        return 0x2002;
      }
    }
    break;
  case '\x03':
    if ((byte)(local_6 - 0x13) < 2 || local_6 == 0x11) {
      *(undefined1 *)((long)param_1 + 0x14a) = 0x13;
      return 0x2002;
    }
    return 0x2001;
  case '\x04':
    if ((*(byte *)(*param_1 + 0x134) >> 1 & 1) != 0) {
      return 0x2006;
    }
    *(uint *)(param_1 + 0x29) = *(uint *)(param_1 + 0x29) & 0xff00ffff | 0x100000;
  case '\x05':
    if ((byte)(local_6 - 0x20) < 2 || (local_6 & 0xfd) == 0x24) {
switchD_ffffff80083af9ec_caseD_8:
      *(uint *)(param_1 + 0x29) = *(uint *)(param_1 + 0x29) & 0xff00ffff | 0x100000;
      return 0x2002;
    }
    break;
  case '\a':
    if ((local_6 == 0x27) && (local_5 == '\a')) {
      *(undefined1 *)((long)param_1 + 0x14a) = 0x12;
      return 0x2002;
    }
  case '\b':
  case '\n':
  case '\r':
  case '\x0e':
    goto switchD_ffffff80083af9ec_caseD_8;
  case '\v':
    if (local_6 != 0x10) {
      return 0x2001;
    }
  }
  return 0x2002;
}

