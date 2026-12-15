// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800845fc80
// address: 0xffffff800845fc80
// body: available
// range: 0xffffff800845fc80-0xffffff800845fd83 inclusive
// range: 0xffffff800845fd88-0xffffff800845fdb3 inclusive
// range: 0xffffff800845fdb8-0xffffff800845fdd3 inclusive
// range: 0xffffff800845fdd8-0xffffff800845fe23 inclusive
// range: 0xffffff800845fe28-0xffffff800845fe3b inclusive
// range: 0xffffff800845fe40-0xffffff800845fe77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800845fc80(long param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  
  FUN_ffffff8008014090();
  lVar11 = *(long *)(param_1 + 0x98);
  if (param_3 == 1) {
    uVar12 = 0xffffffff;
  }
  else {
    uVar12 = 0;
    if ((param_3 == 0) || (param_3 == 2)) {
      uVar5 = 0xffffffff;
      goto LAB_ffffff800845fcc4;
    }
  }
  uVar5 = 0;
LAB_ffffff800845fcc4:
  uVar7 = *(uint *)(lVar11 + 8);
  if (uVar7 != 0xfffffffe) {
    uVar4 = 0xffffffff;
    uVar13 = 0xffffffff;
    uVar10 = 0;
    lVar8 = lVar11;
    do {
      while (uVar7 == 0xffffffff) {
LAB_ffffff800845fd50:
        uVar9 = (uint)uVar10;
        uVar1 = *(uint *)(lVar8 + 0x14);
joined_r0xffffff800845fe1c:
        uVar7 = uVar1;
        lVar8 = lVar8 + 0xc;
        if (uVar7 == 0xfffffffe) goto LAB_ffffff800845fd60;
      }
      uVar6 = (lVar8 - lVar11 >> 2) * -0x5555555555555555;
      uVar10 = uVar6 & 0xffffffff;
      uVar9 = (uint)uVar6;
      if ((uVar7 < *(uint *)(param_1 + 0x34)) || (*(uint *)(param_1 + 0x38) < uVar7))
      goto LAB_ffffff800845fd50;
      if (param_2 == uVar7) {
        return uVar6 & 0xffffffff;
      }
      if (param_3 != 1) {
        if (param_3 == 0) {
          if (param_2 < uVar7) {
            if (uVar7 <= uVar5) goto LAB_ffffff800845fda0;
          }
          else if (uVar12 <= uVar7) goto LAB_ffffff800845fe10;
        }
        else if (param_3 == 2) {
          uVar2 = uVar7 - param_2;
          uVar1 = -uVar2;
          if (-1 < (int)uVar2) {
            uVar1 = uVar2;
          }
          if (uVar1 < uVar5) {
            uVar4 = uVar6 & 0xffffffff;
            uVar5 = uVar1;
          }
          else if (uVar1 == uVar5) {
            uVar1 = (uint)uVar4;
            if (*(uint *)(lVar11 + uVar4 * 0xc + 8) < uVar7) {
              uVar1 = uVar9;
            }
            uVar4 = (ulong)uVar1;
            uVar1 = *(uint *)(lVar8 + 0x14);
            goto joined_r0xffffff800845fdac;
          }
        }
        goto LAB_ffffff800845fd50;
      }
      if (param_2 <= uVar7) {
        if (uVar12 < uVar7) goto LAB_ffffff800845fd50;
LAB_ffffff800845fe10:
        uVar1 = *(uint *)(lVar8 + 0x14);
        uVar13 = uVar9;
        uVar12 = uVar7;
        goto joined_r0xffffff800845fe1c;
      }
      if (uVar7 < uVar5) goto LAB_ffffff800845fd50;
LAB_ffffff800845fda0:
      uVar4 = uVar6 & 0xffffffff;
      uVar1 = *(uint *)(lVar8 + 0x14);
      uVar5 = uVar7;
joined_r0xffffff800845fdac:
      uVar7 = uVar1;
      lVar8 = lVar8 + 0xc;
    } while (uVar7 != 0xfffffffe);
LAB_ffffff800845fd60:
    if (((uint)uVar4 <= uVar9) || (uVar4 = (ulong)uVar13, uVar13 <= uVar9)) {
      return uVar4;
    }
  }
  FUN_ffffff80080fcfec
            (s_Invalid_frequency_table___d_ffffff80087d9218,*(undefined4 *)(param_1 + 0x1c));
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800845fe78);
  (*pcVar3)();
}

