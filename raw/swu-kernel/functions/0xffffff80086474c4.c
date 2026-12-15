// 功能：功能未能确认；根据 *(undefined4 *)(lVar4 + 8) 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80086474c4
// address: 0xffffff80086474c4
// body: available
// range: 0xffffff80086474c4-0xffffff80086475bb inclusive
// range: 0xffffff80086475c0-0xffffff8008647613 inclusive
// range: 0xffffff8008647618-0xffffff800864762f inclusive
// range: 0xffffff80086476d0-0xffffff80086476e7 inclusive
// range: 0xffffff80086477a0-0xffffff80086477c7 inclusive
// range: 0xffffff8008647840-0xffffff800864784f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80086474c4(undefined8 param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined1 auStack_30 [32];
  int local_10;
  char local_8;
  char local_7;
  char local_6;
  char local_5;
  
  FUN_ffffff8008014090();
  plVar1 = *(long **)(param_2 + 0x30);
  lVar2 = *(long *)(param_2 + 0x38);
  uVar3 = FUN_ffffff8008646f78(param_2,auStack_30);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  if ((local_10 < 0) || ((local_8 == '\0' && (local_7 == '\0')))) {
    return 0xffffffea;
  }
  FUN_ffffff8008681820(*(long *)(lVar2 + 0x300) + 0x48);
  if (local_8 == '\0') {
    if ((local_6 != '\0') || (local_5 == '\0')) {
      lVar4 = *(long *)(lVar2 + 0x300);
      uVar3 = 0xffffffea;
      goto LAB_ffffff8008647598;
    }
    lVar4 = *(long *)(lVar2 + 0x300);
    if (*(code **)(*plVar1 + 0x50) != (code *)0x0) {
      switch(*(undefined4 *)(lVar4 + 8)) {
      case 0:
      case 5:
      case 6:
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
        goto switchD_ffffff800864762c_caseD_0;
      case 1:
      case 2:
      case 8:
        if (*(long *)(lVar4 + 0xd0) == 0) {
          uVar3 = 0xffffffbd;
          break;
        }
      default:
        uVar3 = (**(code **)(*plVar1 + 0x50))(plVar1 + 0x54,lVar2,(undefined1)local_10);
        uVar3 = uVar3 & 0xffffffff;
        lVar4 = *(long *)(lVar2 + 0x300);
      }
      goto LAB_ffffff8008647598;
    }
  }
  else {
    lVar4 = *(long *)(lVar2 + 0x300);
    if (*(code **)(*plVar1 + 0x48) != (code *)0x0) {
      switch(*(undefined4 *)(lVar4 + 8)) {
      case 0:
      case 5:
      case 6:
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
switchD_ffffff800864762c_caseD_0:
        uVar3 = 0xffffffea;
        break;
      case 1:
      case 2:
      case 8:
        if (*(long *)(lVar4 + 0xd0) == 0) {
          uVar3 = 0xffffffbd;
          break;
        }
      default:
        uVar3 = (**(code **)(*plVar1 + 0x48))
                          (plVar1 + 0x54,lVar2,(undefined1)local_10,local_6,local_5);
        uVar3 = uVar3 & 0xffffffff;
        lVar4 = *(long *)(lVar2 + 0x300);
      }
      goto LAB_ffffff8008647598;
    }
  }
  uVar3 = 0xffffffa1;
LAB_ffffff8008647598:
  FUN_ffffff8008681908(lVar4 + 0x48);
  return uVar3;
}

