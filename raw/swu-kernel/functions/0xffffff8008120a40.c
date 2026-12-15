// 功能：功能未能确认；检查条件 param_3[0xc] != 0。
// rea decompile_all
// name: FUN_ffffff8008120a40
// address: 0xffffff8008120a40
// body: available
// range: 0xffffff8008120a40-0xffffff8008120d07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008120a40(undefined8 param_1,long param_2,undefined8 *param_3)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  long lVar4;
  undefined **ppuVar5;
  long *plVar6;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008184a18
            (param_1,s_Node__d__zone__8s_ffffff8008793b78,*(undefined4 *)(param_2 + 0x13e0),
             param_3[0xd]);
  if (*(long *)(param_2 + 0x60) == 0) {
    if (*(long *)(param_2 + 0x6e0) == 0) {
      if (*(long *)(param_2 + 0xd60) == 0) goto LAB_ffffff8008120aa8;
      iVar1 = 2;
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  if (param_3 == (undefined8 *)(param_2 + (long)iVar1 * 0x680)) {
    FUN_ffffff8008184a18(param_1,s_per_node_stats_ffffff8008793c68);
    pcVar3 = s_nr_inactive_anon_ffffff8008793b50;
    ppuVar5 = &PTR_PTR_ffffff80086a6ee8;
    plVar6 = &DAT_ffffff80089b8480;
    while( true ) {
      lVar4 = *plVar6;
      if (lVar4 < 0) {
        lVar4 = 0;
      }
      FUN_ffffff8008184a18(param_1,s___12s__lu_ffffff8008793c80,pcVar3,lVar4);
      if (ppuVar5 == &PTR_DAT_ffffff80086a6fb8) break;
      pcVar3 = *ppuVar5;
      ppuVar5 = ppuVar5 + 1;
      plVar6 = plVar6 + 1;
    }
  }
LAB_ffffff8008120aa8:
  lVar2 = param_3[0xc0];
  lVar4 = DAT_ffffff80089b84b8;
  if (DAT_ffffff80089b84b8 < 0) {
    lVar4 = 0;
  }
  if (lVar2 < 0) {
    lVar2 = 0;
  }
  FUN_ffffff8008184a18
            (param_1,s_pages_free__lu_min__lu_low__lu_h_ffffff8008793b90,lVar2,*param_3,param_3[1],
             param_3[2],lVar4,param_3[0xb],param_3[0xc],param_3[10]);
  FUN_ffffff8008184a18(param_1,s_protection____ld_ffffff8008793c40,param_3[4]);
  FUN_ffffff8008184a18(param_1,s____ld_ffffff8008793c60,param_3[5]);
  FUN_ffffff8008184a18(param_1,s____ld_ffffff8008793c60,param_3[6]);
  FUN_ffffff8008183af8(param_1,0x29);
  if (param_3[0xc] != 0) {
    pcVar3 = s_nr_free_pages_ffffff8008793b68;
    ppuVar5 = &PTR_DAT_ffffff80086a6e70;
    plVar6 = param_3 + 0xc0;
    while( true ) {
      lVar4 = *plVar6;
      if (lVar4 < 0) {
        lVar4 = 0;
      }
      FUN_ffffff8008184a18(param_1,s___12s__lu_ffffff8008793c80,pcVar3,lVar4);
      if (ppuVar5 == &PTR_PTR_ffffff80086a6ee0) break;
      pcVar3 = *ppuVar5;
      ppuVar5 = ppuVar5 + 1;
      plVar6 = plVar6 + 1;
    }
    iVar1 = -1;
    FUN_ffffff8008184a18(param_1,s_pagesets_ffffff8008793c98);
    while( true ) {
      iVar1 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8c8,4,(long)(iVar1 + 1));
      if (DAT_ffffff80089bda00 <= iVar1) break;
      lVar4 = param_3[8] + (&DAT_ffffff80089be8c8)[iVar1];
      FUN_ffffff8008184a18
                (param_1,s_cpu___i_count___i_high___i_batch_ffffff8008793ca8,iVar1,
                 *(undefined4 *)(param_3[8] + (&DAT_ffffff80089be8c8)[iVar1]),
                 *(undefined4 *)(lVar4 + 4),*(undefined4 *)(lVar4 + 8));
      FUN_ffffff8008184a18
                (param_1,s_vm_stats_threshold___d_ffffff8008793d00,(long)*(char *)(lVar4 + 0x40));
    }
    FUN_ffffff8008184a18
              (param_1,s_node_unreclaimable___u_start_pfn_ffffff8008793d20,
               0xf < *(int *)(param_2 + 0x1428),param_3[9],*(undefined4 *)(param_3[7] + 0x1500));
  }
  FUN_ffffff8008183af8(param_1,10);
  return;
}

