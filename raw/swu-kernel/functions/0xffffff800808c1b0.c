// 功能：功能未能确认；可见触发软件断点、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800808c1b0
// address: 0xffffff800808c1b0
// body: available
// range: 0xffffff800808c1b0-0xffffff800808c2a3 inclusive
// range: 0xffffff800808c2a8-0xffffff800808c2cb inclusive
// range: 0xffffff800808c2d0-0xffffff800808c2f3 inclusive
// range: 0xffffff800808c2f8-0xffffff800808c33b inclusive
// range: 0xffffff800808c340-0xffffff800808c3cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800808c1b0(undefined8 *param_1,undefined8 param_2,long param_3,char param_4)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  ulong uVar5;
  code *pcVar6;
  char cVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  if ((((ulong)param_1 & 1) != 0) && (DAT_ffffff8008a8b53f == '\0')) {
    DAT_ffffff8008a8b53f = 1;
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800808c2cc);
    (*pcVar6)();
  }
  *param_1 = 0;
  param_1[1] = param_2;
  uVar4 = daif;
  uVar5 = daif;
  daif = uVar5 | 0x80;
  lVar1 = tpidr_el1;
  lVar1 = *(long *)(param_3 + 0x298) + lVar1;
  if (*(long *)(lVar1 + 0x58) == 0) {
    if (*(long *)(lVar1 + 0x20) != 0) {
      if (DAT_ffffff8008a8b540 == '\0') {
        DAT_ffffff8008a8b540 = 1;
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800808c2f4);
        (*pcVar6)();
      }
      goto LAB_ffffff800808c28c;
    }
    cVar7 = FUN_ffffff800808c160();
    if ((cVar7 == '\0') && (DAT_ffffff8008a8b541 == '\0')) {
      DAT_ffffff8008a8b541 = 1;
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800808c3cc);
      (*pcVar6)();
    }
    if (*(long *)(lVar1 + 0x38) == 0) {
      lVar8 = lVar1 + 0x38;
      *(long *)(lVar1 + 0x40) = lVar8;
      *(long *)(lVar1 + 0x48) = lVar8;
      *(long *)(lVar1 + 0x50) = lVar8;
      *(long *)(lVar1 + 0x58) = lVar8;
    }
  }
  *(long *)(lVar1 + 0x88) = *(long *)(lVar1 + 0x88) + 1;
  if (param_4 != '\0') {
    *(long *)(lVar1 + 0x80) = *(long *)(lVar1 + 0x80) + 1;
  }
  DataMemoryBarrier(2,3);
  **(undefined8 **)(lVar1 + 0x58) = param_1;
  *(undefined8 **)(lVar1 + 0x58) = param_1;
  cVar7 = FUN_ffffff800808c160();
  if (cVar7 == '\0') {
    FUN_ffffff8008088b40();
  }
  if (((uint)uVar4 >> 7 & 1) == 0) {
    lVar8 = tpidr_el1;
    uVar3 = *(uint *)(&DAT_ffffff8008978018 + lVar8);
    uVar2 = uVar3 + 0x3f;
    if (-1 < (int)uVar3) {
      uVar2 = uVar3;
    }
    if ((((ulong)(&DAT_ffffff80089bd8c8)[(int)uVar2 >> 6] >> ((ulong)uVar3 & 0x3f) & 1) != 0) &&
       (*(long *)(lVar1 + 0x90) + DAT_ffffff80089d4aa8 < *(long *)(lVar1 + 0x88))) {
      FUN_ffffff800808ac00(param_3,lVar1);
      if (*(long *)(param_3 + 0x310) == *(long *)(param_3 + 0x308)) {
        FUN_ffffff8008683b40(param_3);
        cVar7 = FUN_ffffff800808aa48(param_3);
        FUN_ffffff8008683fb8(param_3);
        if (cVar7 != '\0') {
          FUN_ffffff8008088350(param_3);
        }
      }
      else {
        *(undefined8 *)(lVar1 + 0xc0) = 0x7fffffffffffffff;
        lVar8 = *(long *)(param_3 + 0x4a8);
        if ((lVar8 == *(long *)(lVar1 + 0xb8)) &&
           (param_1 != (undefined8 *)**(undefined8 **)(lVar1 + 0x40))) {
          FUN_ffffff80080883b8(param_3);
          lVar8 = *(long *)(param_3 + 0x4a8);
        }
        *(long *)(lVar1 + 0xb8) = lVar8;
        *(undefined8 *)(lVar1 + 0x90) = *(undefined8 *)(lVar1 + 0x88);
      }
    }
  }
LAB_ffffff800808c28c:
  daif = uVar4;
  return;
}

