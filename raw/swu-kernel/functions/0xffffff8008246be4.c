// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683b40、FUN_ffffff8008270830。
// rea decompile_all
// name: FUN_ffffff8008246be4
// address: 0xffffff8008246be4
// body: available
// range: 0xffffff8008246be4-0xffffff8008246d57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008246be4(long param_1,undefined4 *param_2)

{
  undefined **ppuVar1;
  undefined4 uVar2;
  int iVar3;
  undefined **ppuVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  if ((*(long **)(param_1 + 0x18) == (long *)0x0) ||
     (((uint)*(undefined8 *)(param_1 + 0x440) >> 0xb & 1) == 0)) {
    uVar2 = CONCAT22(s_0Memory_Limit__none_ffffff8008785cf9._19_2_,
                     s_0Memory_Limit__none_ffffff8008785cf9._17_2_);
    *param_2 = CONCAT22(s_0Memory_Limit__none_ffffff8008785cf9._17_2_,
                        s_0Memory_Limit__none_ffffff8008785cf9._15_2_);
    *(undefined4 *)((long)param_2 + 2) = uVar2;
    return 5;
  }
  lVar7 = **(long **)(param_1 + 0x18);
  FUN_ffffff8008683b40(0xffffff8008abc8a0);
  ppuVar4 = (undefined **)(PTR_s_location_ffffff8008a6e7a8_0x48_ffffff80089ee7f0 + -0xf8);
  if ((undefined **)PTR_s_location_ffffff8008a6e7a8_0x48_ffffff80089ee7f0 ==
      &PTR_s_location_ffffff8008a6e7a8_0x48_ffffff80089ee7f0) {
    lVar6 = 1;
    lVar7 = 0;
  }
  else {
    lVar7 = lVar7 + 200;
    iVar5 = 0;
    do {
      while( true ) {
        iVar3 = FUN_ffffff8008270830(lVar7,ppuVar4 + 0x19);
        if (iVar3 == 0) break;
        iVar3 = FUN_ffffff800827cc18
                          ((long)param_2 + (long)iVar5,
                           s_type___s_controller__s_ffffff80087a7228 + 0x18,ppuVar4 + 0x19);
        ppuVar1 = ppuVar4 + 0x1f;
        iVar5 = iVar5 + iVar3;
        ppuVar4 = (undefined **)((long)*ppuVar1 + -0xf8);
        if ((undefined **)*ppuVar1 == &PTR_s_location_ffffff8008a6e7a8_0x48_ffffff80089ee7f0)
        goto LAB_ffffff8008246d04;
      }
      iVar3 = FUN_ffffff800827cc18((long)param_2 + (long)iVar5,s___s__ffffff80087a3a30,lVar7);
      ppuVar1 = ppuVar4 + 0x1f;
      iVar5 = iVar5 + iVar3;
      ppuVar4 = (undefined **)((long)*ppuVar1 + -0xf8);
    } while ((undefined **)*ppuVar1 != &PTR_s_location_ffffff8008a6e7a8_0x48_ffffff80089ee7f0);
LAB_ffffff8008246d04:
    lVar7 = (long)iVar5;
    lVar6 = (long)(iVar5 + 1);
  }
  FUN_ffffff8008683fb8(0xffffff8008abc8a0);
  *(undefined2 *)((long)param_2 + lVar7) =
       s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768._48_2_;
  return lVar6;
}

