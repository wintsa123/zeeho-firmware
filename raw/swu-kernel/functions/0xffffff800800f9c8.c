// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800800f9c8
// address: 0xffffff800800f9c8
// body: available
// range: 0xffffff800800f9c8-0xffffff800800fac3 inclusive
// range: 0xffffff800800fac8-0xffffff800800facb inclusive
// range: 0xffffff800800fad0-0xffffff800800fb07 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800800f9c8(ulong *param_1)

{
  byte bVar1;
  ushort uVar2;
  int *piVar3;
  code *pcVar4;
  int *piVar5;
  long lVar6;
  ulong uVar7;
  
  FUN_ffffff8008014090();
  piVar5 = (int *)*param_1;
  piVar3 = (int *)param_1[1];
  if (piVar5 < piVar3) {
    do {
      uVar2 = *(ushort *)(piVar5 + 2);
      if (uVar2 < 0x14) {
        if ((_DAT_ffffff8008a9f4a8 >> ((ulong)uVar2 & 0x3f) & 1) != 0) goto LAB_ffffff800800fa1c;
      }
      else {
        if (uVar2 == 0x14) {
          if (*(char *)((long)piVar5 + 0xb) != '\0') {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800800faec);
            (*pcVar4)();
          }
          if (DAT_ffffff80089bd8b0 == '\0') {
LAB_ffffff800800faec:
            DAT_ffffff80089bd8b0 = '\x01';
            FUN_ffffff80080fcfec(&DAT_ffffff8008784288);
            bVar1 = *(byte *)((long)piVar5 + 10);
            uVar2 = *(ushort *)(piVar5 + 2);
            goto LAB_ffffff800800fa34;
          }
          lVar6 = (long)piVar5 + (long)*piVar5;
          uVar7 = (ulong)(*(byte *)((long)piVar5 + 10) >> 2);
LAB_ffffff800800fab4:
          pcVar4 = (code *)((long)piVar5 + (long)piVar5[1] + 4);
        }
        else {
LAB_ffffff800800fa1c:
          bVar1 = *(byte *)((long)piVar5 + 0xb);
          if (*(byte *)((long)piVar5 + 10) != bVar1) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800800facc);
            (*pcVar4)();
          }
          if (DAT_ffffff80089bd8b0 == '\0') goto LAB_ffffff800800faec;
LAB_ffffff800800fa34:
          uVar7 = (ulong)(bVar1 >> 2);
          lVar6 = (long)piVar5 + (long)*piVar5;
          if (0x13 < uVar2) goto LAB_ffffff800800fab4;
          pcVar4 = FUN_ffffff800800fba8;
        }
        (*pcVar4)(piVar5,lVar6,lVar6,uVar7);
        FUN_ffffff800801a610(lVar6,lVar6 + uVar7 * 4);
        piVar3 = (int *)param_1[1];
      }
      piVar5 = piVar5 + 3;
    } while (piVar5 < piVar3);
  }
  return;
}

