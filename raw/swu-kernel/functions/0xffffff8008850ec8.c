// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008850ec8
// address: 0xffffff8008850ec8
// body: available
// range: 0xffffff8008850ec8-0xffffff800885117b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xffffff80088510d8 to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xffffff800885115c to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008850ec8(undefined8 param_1,uint param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  char *pcVar6;
  long lVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  undefined1 auStack_20 [32];
  
  uVar5 = FUN_ffffff8008108e18(0x26000c0,0,&DAT_ffffff8008a86a00,0);
  pcVar8 = (char *)((uVar5 & 0xffffffff) << 6 | 0xffffffc000000000);
  if (DAT_ffffff800888e5f8 == 0) {
    iVar4 = FUN_ffffff80088670f0(pcVar8);
    pcVar8[iVar4] = '\0';
    pcVar9 = pcVar8;
    pcVar10 = pcVar8 + -1;
    while (pcVar10 != (char *)0x0) {
      pcVar6 = (char *)FUN_ffffff8008270800(pcVar10 + 1,10);
      pcVar11 = pcVar10 + 2;
      if (pcVar10[1] == '\t') {
        do {
          pcVar10 = pcVar9;
          cVar2 = *pcVar11;
          pcVar9 = pcVar10 + 1;
          *pcVar10 = cVar2;
          pcVar11 = pcVar11 + 1;
        } while (cVar2 != '\n');
        *pcVar10 = '\0';
      }
      pcVar10 = pcVar6;
    }
  }
  else {
    FUN_ffffff8008278568();
    pcVar9 = pcVar8;
    while( true ) {
      pcVar10 = pcVar9;
      pcVar9 = pcVar10 + 1;
      if (*pcVar10 == '\0') break;
      if (*pcVar10 == ',') {
        *pcVar10 = '\0';
      }
    }
  }
  *pcVar9 = '\0';
  do {
    for (pcVar9 = pcVar8; *pcVar9 != '\0'; pcVar9 = pcVar9 + lVar7 + 1) {
      iVar4 = FUN_ffffff80081830c8
                        (param_1,s__root_ffffff8008781c40,pcVar9,(long)(int)param_2,
                         DAT_ffffff800888e5f0);
      if (iVar4 == 0) {
        FUN_ffffff8008158b28(s__root_ffffff8008781c40);
        lVar7 = sp_el0;
        lVar7 = *(long *)(*(long *)(*(long *)(lVar7 + 0x5f8) + 0x30) + 0x68);
        _DAT_ffffff8008a9f05c = *(uint *)(lVar7 + 0x10);
        if ((*(ulong *)(lVar7 + 0x50) & 1) == 0) {
          pcVar8 = &DAT_ffffff800879ae00;
        }
        else {
          pcVar8 = s_readonly_ffffff8008781c30;
        }
        FUN_ffffff80080fcfec
                  (&DAT_ffffff8008781c48,**(undefined8 **)(lVar7 + 0x28),pcVar8,
                   _DAT_ffffff8008a9f05c >> 0x14,_DAT_ffffff8008a9f05c & 0xfffff);
        if ((*(ulong *)(uVar5 + 0x20) & 1) != 0) {
          uVar5 = *(ulong *)(uVar5 + 0x20) - 1;
        }
        piVar1 = (int *)(uVar5 + 0x1c);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar4 = *piVar1;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = iVar4 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar4 + -1 == 0) {
          FUN_ffffff8008110880(uVar5);
        }
        return;
      }
      if ((iVar4 != -0x16) && (iVar4 != -0xd)) {
        FUN_ffffff8008260ea8(_DAT_ffffff8008a9f05c,auStack_20);
        FUN_ffffff80080fcfec
                  (s_VFS__Cannot_open_root_device___s_ffffff8008781c80,DAT_ffffff800888e648,
                   auStack_20,iVar4);
        FUN_ffffff80080fcfec(s_Please_append_a_correct__root___b_ffffff8008781cb8);
        FUN_ffffff800886af9c();
                    /* WARNING: Subroutine does not return */
        FUN_ffffff80080fcb70(s_VFS__Unable_to_mount_root_fs_on___ffffff8008781d10,auStack_20);
      }
      lVar7 = FUN_ffffff8008270990(pcVar9);
    }
    if ((param_2 & 1) != 0) {
      FUN_ffffff80080fcfec(s_List_of_all_partitions__ffffff8008781d38);
      FUN_ffffff800886af9c();
      FUN_ffffff80080fcfec(s_No_filesystem_could_mount_root__t_ffffff8008781d58);
      for (; *pcVar8 != '\0'; pcVar8 = pcVar8 + lVar7 + 1) {
        FUN_ffffff80080fcfec(s_c__bud_of_jhead__s_ffffff80087a1a49 + 0xf,pcVar8);
        lVar7 = FUN_ffffff8008270990(pcVar8);
      }
      FUN_ffffff80080fcfec(s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768 + 0x30);
      FUN_ffffff8008260ea8(_DAT_ffffff8008a9f05c,auStack_20);
                    /* WARNING: Subroutine does not return */
      FUN_ffffff80080fcb70(s_VFS__Unable_to_mount_root_fs_on___ffffff8008781d10,auStack_20);
    }
    param_2 = param_2 | 1;
  } while( true );
}

