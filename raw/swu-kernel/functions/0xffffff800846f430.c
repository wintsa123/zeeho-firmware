// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800846f430
// address: 0xffffff800846f430
// body: available
// range: 0xffffff800846f430-0xffffff800846f4e3 inclusive
// range: 0xffffff800846f4e8-0xffffff800846f50f inclusive
// range: 0xffffff800846f520-0xffffff800846f5d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800846f430(long param_1,long param_2,undefined *param_3)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  undefined1 auStack_40 [64];
  
  FUN_ffffff8008014090();
  lVar5 = FUN_ffffff80083782a8(&DAT_ffffff800879ae00,0xffffffff);
  if (lVar5 == 0) {
    lVar5 = 0;
  }
  else {
    iVar7 = 0;
    while (iVar3 = FUN_ffffff8008471140(param_1,iVar7,auStack_40), iVar3 == 0) {
      iVar7 = iVar7 + 1;
    }
    iVar3 = FUN_ffffff8008471fa8(param_1);
    if (iVar7 != 0 || iVar3 != 0) {
      uVar1 = iVar7 + iVar3;
      lVar6 = FUN_ffffff8008150d68
                        (-(ulong)(uVar1 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar1 << 6,0x24080c0)
      ;
      if (lVar6 == 0) {
        FUN_ffffff8008377480(lVar5);
        return 0;
      }
      *(uint *)(lVar5 + 0x2c0) = uVar1;
      *(long *)(lVar5 + 0x2c8) = lVar6;
      if (0 < iVar7) {
        iVar8 = 0;
        lVar9 = lVar6;
        do {
          iVar4 = FUN_ffffff8008471140(param_1,iVar8,lVar9);
          if (iVar4 != 0) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800846f510);
            (*pcVar2)();
          }
          iVar8 = iVar8 + 1;
          lVar9 = lVar9 + 0x40;
        } while (iVar7 != iVar8);
        lVar6 = lVar6 + ((ulong)(iVar7 - 1) + 1) * 0x40;
      }
      FUN_ffffff8008471da0(param_1,lVar6,iVar3);
    }
    *(long *)(lVar5 + 0x240) = param_1;
    *(long *)(lVar5 + 0x248) = param_1 + 0x20;
    if (param_3 == (undefined *)0x0) {
      param_3 = &DAT_ffffff8008a49130;
    }
    *(undefined **)(lVar5 + 0x10) = param_3;
    if (param_2 == 0) {
      FUN_ffffff800846f2a0(lVar5 + 0x10);
      return lVar5;
    }
    FUN_ffffff80083701e0(lVar5 + 0x10,s__02i__02i___s____s_ffffff80087de168 + 0x10,param_2);
  }
  return lVar5;
}

