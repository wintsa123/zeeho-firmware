// 功能：功能未能确认；可见触发软件断点、计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff80081407b0
// address: 0xffffff80081407b0
// body: available
// range: 0xffffff80081407b0-0xffffff80081408fb inclusive
// range: 0xffffff8008140900-0xffffff8008140923 inclusive
// range: 0xffffff8008140928-0xffffff800814093b inclusive
// range: 0xffffff8008140940-0xffffff8008140943 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff80081407b0
               (long param_1,long param_2,ulong param_3,undefined8 param_4,undefined8 param_5,
               uint param_6,undefined8 param_7)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  code *pcVar5;
  long lVar6;
  long *plVar7;
  uint uVar8;
  
  FUN_ffffff8008014090();
  lVar6 = sp_el0;
  if ((*(uint *)(lVar6 + 0x10) & 0x1fff00) != 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008140944);
    (*pcVar5)();
  }
  uVar1 = param_1 + 0xfffU & 0xfffffffffffff000;
  if (uVar1 != 0) {
    if ((param_3 & 1) != 0) {
      if ((uVar1 - 1 & uVar1) == 0) {
        uVar8 = 0x3f - (int)LZCOUNT(uVar1);
      }
      else {
        uVar8 = 0x40 - (int)LZCOUNT(uVar1);
      }
      if ((int)uVar8 < 0xc) {
        uVar8 = 0xc;
      }
      if (0x1e < (int)uVar8) {
        uVar8 = 0x1e;
      }
      param_2 = 1L << ((ulong)uVar8 & 0x3f);
    }
    lVar6 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,param_6 & 0x2493ee0 | 0x8000,0x40);
    if (lVar6 != 0) {
      uVar2 = uVar1 + 0x1000;
      if ((param_3 & 0x40) != 0) {
        uVar2 = uVar1;
      }
      plVar7 = (long *)FUN_ffffff800813fbd8(uVar2,param_2,param_4,param_5,param_6);
      if (plVar7 < (long *)0xfffffffffffff001) {
        FUN_ffffff8008683b40(0xffffff8008ab13c8);
        *(ulong *)(lVar6 + 0x18) = param_3;
        *(long *)(lVar6 + 8) = *plVar7;
        lVar3 = *plVar7;
        lVar4 = plVar7[1];
        *(undefined8 *)(lVar6 + 0x38) = param_7;
        *(long *)(lVar6 + 0x10) = lVar4 - lVar3;
        plVar7[9] = lVar6;
        plVar7[2] = plVar7[2] | 4;
        FUN_ffffff8008683fb8(0xffffff8008ab13c8);
        return lVar6;
      }
      FUN_ffffff8008151e68(lVar6);
    }
  }
  return 0;
}

