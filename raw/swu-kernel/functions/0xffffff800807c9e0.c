// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800807c9e0
// address: 0xffffff800807c9e0
// body: available
// range: 0xffffff800807c9e0-0xffffff800807caaf inclusive
// range: 0xffffff800807cbcc-0xffffff800807cc27 inclusive
// range: 0xffffff800807cc30-0xffffff800807cc37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff800807c9e0(long param_1,uint *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  undefined8 *puVar7;
  uint uVar8;
  
  FUN_ffffff8008014090();
  puVar7 = *(undefined8 **)(param_1 + 0x68);
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  if (puVar7 == (undefined8 *)0x0) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0;
    do {
      uVar5 = (*(code *)*puVar7)(uVar1,puVar7[1]);
      uVar2 = daif;
      if (((uint)uVar2 >> 7 & 1) == 0) {
        if (DAT_ffffff8008a8b51e == '\0') {
          DAT_ffffff8008a8b51e = 1;
          FUN_ffffff80080fcfec(s_irq__u_handler__pF_enabled_inter_ffffff800878add8,uVar1,*puVar7);
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800807cc28);
          (*pcVar4)();
        }
        uVar3 = daif;
        daif = uVar3 | 0x80;
      }
      if (uVar5 == 1) {
LAB_ffffff800807ca74:
        *param_2 = *param_2 | *(uint *)((long)puVar7 + 0x3c);
      }
      else if (uVar5 == 2) {
        if (puVar7[4] != 0) {
          FUN_ffffff800807c958(param_1,puVar7);
          goto LAB_ffffff800807ca74;
        }
        iVar6 = FUN_ffffff800826f530(1,puVar7 + 8);
        if (iVar6 == 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff800878ae00,uVar1,puVar7[10]);
        }
      }
      puVar7 = (undefined8 *)puVar7[3];
      uVar8 = uVar8 | uVar5;
    } while (puVar7 != (undefined8 *)0x0);
  }
  return uVar8;
}

