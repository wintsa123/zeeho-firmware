// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008003948
// address: 0xffffff8008003948
// body: available
// range: 0xffffff8008003948-0xffffff80080039e3 inclusive
// range: 0xffffff80080039e8-0xffffff8008003a4b inclusive
// range: 0xffffff8008003a50-0xffffff8008003a67 inclusive
// range: 0xffffff8008003a70-0xffffff8008003a77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff8008003948(code *param_1)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  code *pcVar4;
  char cVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  ulong local_40;
  char acStack_38 [6];
  char local_32 [2];
  char acStack_30 [48];
  
  lVar7 = sp_el0;
  FUN_ffffff8008014090();
  iVar1 = *(int *)(lVar7 + 0x10);
  cVar5 = FUN_ffffff80080038a0(param_1);
  if (cVar5 == '\0') {
    if (DAT_ffffff8008a9f040 == '\0') {
      uVar6 = (*param_1)();
    }
    else {
      FUN_ffffff80080fcfec(&DAT_ffffff8008781910,param_1,*(undefined4 *)(lVar7 + 0x408));
      lVar7 = FUN_ffffff8008099b58();
      uVar6 = (*param_1)();
      lVar8 = FUN_ffffff8008099b58();
      FUN_ffffff80080fcfec(&DAT_ffffff8008781928,param_1,uVar6,(ulong)(lVar8 - lVar7) >> 10);
    }
    local_40 = local_40 & 0xffffffffffffff00;
    lVar7 = sp_el0;
    if (iVar1 != *(int *)(lVar7 + 0x10)) {
      local_40._0_1_ = s_preemption_imbalance_ffffff8008781958[0];
      local_40._1_1_ = s_preemption_imbalance_ffffff8008781958[1];
      local_40._2_1_ = s_preemption_imbalance_ffffff8008781958[2];
      local_40._3_1_ = s_preemption_imbalance_ffffff8008781958[3];
      local_40._4_1_ = s_preemption_imbalance_ffffff8008781958[4];
      local_40._5_1_ = s_preemption_imbalance_ffffff8008781958[5];
      local_40._6_1_ = s_preemption_imbalance_ffffff8008781958[6];
      local_40._7_1_ = s_preemption_imbalance_ffffff8008781958[7];
      acStack_38[0] = s_preemption_imbalance_ffffff8008781958[8];
      acStack_38[1] = s_preemption_imbalance_ffffff8008781958[9];
      acStack_38[2] = s_preemption_imbalance_ffffff8008781958[10];
      acStack_38[3] = s_preemption_imbalance_ffffff8008781958[0xb];
      acStack_38[4] = s_preemption_imbalance_ffffff8008781958[0xc];
      acStack_38[5] = s_preemption_imbalance_ffffff8008781958[0xd];
      local_32[0] = s_preemption_imbalance_ffffff8008781958[0xe];
      local_32[1] = s_preemption_imbalance_ffffff8008781958[0xf];
      acStack_30[0] = s_preemption_imbalance_ffffff8008781958[0x10];
      acStack_30[1] = s_preemption_imbalance_ffffff8008781958[0x11];
      acStack_30[2] = s_preemption_imbalance_ffffff8008781958[0x12];
      acStack_30[3] = s_preemption_imbalance_ffffff8008781958[0x13];
      acStack_30[4] = s_preemption_imbalance_ffffff8008781958[0x14];
      acStack_30[5] = s_preemption_imbalance_ffffff8008781958[0x15];
      *(int *)(lVar7 + 0x10) = iVar1;
    }
    uVar2 = daif;
    if (((uint)uVar2 >> 7 & 1) != 0) {
      FUN_ffffff8008278f30(&local_40,s_disabled_interrupts_ffffff8008781970,0x40);
      uVar3 = daif;
      daif = uVar3 & 0xffffffffffffff7f;
    }
    if ((char)local_40 != '\0') {
      FUN_ffffff80080fcfec(s_initcall__pF_returned_with__s_ffffff8008781988,param_1,&local_40);
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008003a68);
      (*pcVar4)();
    }
  }
  else {
    uVar6 = 0xffffffff;
  }
  return uVar6;
}

