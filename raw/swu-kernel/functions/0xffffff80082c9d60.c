// 功能：功能未能确认；通过 lVar5 + 0x58 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff80082c9d60
// address: 0xffffff80082c9d60
// body: available
// range: 0xffffff80082c9d60-0xffffff80082c9e93 inclusive
// range: 0xffffff80082c9e98-0xffffff80082c9f1b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80082c9d60(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  
  FUN_ffffff8008014090();
  if (_DAT_ffffff8008ac1f60 != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_init_connections_ffffff80086cbdb0,0x1aa);
    FUN_ffffff80080fcfec(&DAT_ffffff80087aceb0);
  }
  iVar2 = FUN_ffffff80082cb8a8();
  iVar8 = 0;
  if (iVar2 != 0) {
    do {
      lVar4 = FUN_ffffff80082d17c0(iVar8);
      if (lVar4 != 0) {
        iVar3 = FUN_ffffff80082cb918(iVar8);
        iVar7 = 0;
        if (iVar3 != 0) {
          do {
            iVar1 = iVar7 + 1;
            lVar5 = FUN_ffffff80082d5f88(iVar8,iVar7);
            if (lVar5 != 0) {
              (**(code **)(lVar5 + 0x58))(lVar5,lVar4);
            }
            iVar7 = iVar1;
          } while (iVar3 != iVar1);
        }
        if (*(int *)(param_1 + 0x158) == 1) {
          if ((iVar8 == *(int *)(param_1 + 0x15c)) && (*(int *)(param_1 + 0x160) == 1)) {
            lVar5 = FUN_ffffff80082cbf50(iVar8);
            if ((lVar5 != 0) && (pcVar6 = *(code **)(lVar5 + 0xe8), pcVar6 != (code *)0x0))
            goto LAB_ffffff80082c9e88;
            iVar7 = 0;
            do {
              iVar3 = iVar7 + 1;
              lVar5 = FUN_ffffff80082cbf50(iVar7);
              if ((lVar5 != 0) && (pcVar6 = *(code **)(lVar5 + 0xe8), pcVar6 != (code *)0x0))
              goto LAB_ffffff80082c9e88;
              iVar7 = iVar3;
            } while (iVar2 != iVar3);
          }
        }
        else if (((*(int *)(param_1 + 0x158) == 0) &&
                 (lVar5 = FUN_ffffff80082cbf50(iVar8,1), lVar5 != 0)) &&
                (pcVar6 = *(code **)(lVar5 + 0xe8), pcVar6 != (code *)0x0)) {
LAB_ffffff80082c9e88:
          (*pcVar6)(lVar5,lVar4);
        }
        lVar5 = FUN_ffffff80082dbab0(iVar8);
        if ((lVar5 != 0) && (*(code **)(lVar5 + 0x30) != (code *)0x0)) {
          (**(code **)(lVar5 + 0x30))(lVar5,lVar4);
        }
        lVar5 = FUN_ffffff80082d97e0(iVar8);
        if ((lVar5 != 0) && (*(code **)(lVar5 + 0x30) != (code *)0x0)) {
          (**(code **)(lVar5 + 0x30))(lVar5,lVar4);
        }
        lVar5 = FUN_ffffff80082ddc08(iVar8);
        if ((lVar5 != 0) && (*(code **)(lVar5 + 0x18) != (code *)0x0)) {
          (**(code **)(lVar5 + 0x18))(lVar5,lVar4);
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar2 != iVar8);
  }
  return 0;
}

