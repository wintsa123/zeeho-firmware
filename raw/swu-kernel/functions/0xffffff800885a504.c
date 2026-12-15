// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800885a504
// address: 0xffffff800885a504
// body: available
// range: 0xffffff800885a504-0xffffff800885a80f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xffffff800885a56c to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800885a504(long param_1)

{
  long *plVar1;
  int iVar2;
  undefined *puVar3;
  code *pcVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  
  iVar5 = DAT_ffffff80089d4a88;
  if (DAT_ffffff80089bd998 != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffff80080fcb70(s_rcu_init_one__rcu_num_lvls_out_o_ffffff800878b8b0);
  }
  if (DAT_ffffff8008aaaf1c == '\0') {
    iVar12 = 0;
    if (DAT_ffffff80089d4a88 != 0) {
      iVar12 = (DAT_ffffff80089d4a88 + DAT_ffffff80089bda00 + -1) / DAT_ffffff80089d4a88;
    }
  }
  else {
    iVar12 = DAT_ffffff80089d4a8c;
  }
  iVar8 = 0;
  *(char *)(param_1 + 0x290) = DAT_ffffff80089d4a90;
  DAT_ffffff80089d4a90 = DAT_ffffff80089d4a90 << 1;
  iVar9 = 0;
  lVar11 = *(long *)(param_1 + 0x280) + 0x68;
  while (iVar9 < iVar5) {
    *(undefined2 *)(lVar11 + -0x68) = 0;
    iVar2 = iVar12 + -1 + iVar8;
    *(undefined2 *)(lVar11 + -0x66) = 0;
    iVar9 = iVar9 + 1;
    *(undefined2 *)(lVar11 + 0x118) = 0;
    *(undefined2 *)(lVar11 + 0x11a) = 0;
    *(undefined8 *)(lVar11 + -0x60) = *(undefined8 *)(param_1 + 0x308);
    uVar6 = *(undefined8 *)(param_1 + 0x310);
    *(undefined8 *)(lVar11 + -0x48) = 0;
    *(undefined8 *)(lVar11 + -0x58) = uVar6;
    *(undefined8 *)(lVar11 + -0x50) = 0;
    *(int *)(lVar11 + -0x18) = iVar8;
    *(int *)(lVar11 + -0x14) = iVar2;
    if (DAT_ffffff80089bda00 <= iVar2) {
      *(int *)(lVar11 + -0x14) = DAT_ffffff80089bda00 + -1;
    }
    *(undefined1 *)(lVar11 + -0x10) = 0;
    iVar8 = iVar8 + iVar12;
    *(undefined1 *)(lVar11 + -0xf) = 0;
    *(undefined8 *)(lVar11 + -0x20) = 0;
    *(undefined8 *)(lVar11 + -8) = 0;
    *(long *)lVar11 = lVar11;
    *(long *)(lVar11 + 8) = lVar11;
    FUN_ffffff800806d8e8(lVar11 + 0x1a8,s__rnp_>exp_wq_0__ffffff800878b8d8,&DAT_ffffff8008aaaf20);
    FUN_ffffff800806d8e8(lVar11 + 0x1c0,s__rnp_>exp_wq_1__ffffff800878b8e8,&DAT_ffffff8008aaaf20);
    FUN_ffffff800806d8e8(lVar11 + 0x1d8,s__rnp_>exp_wq_2__ffffff800878b8f8,&DAT_ffffff8008aaaf20);
    FUN_ffffff800806d8e8(lVar11 + 0x1f0,s__rnp_>exp_wq_3__ffffff800878b908,&DAT_ffffff8008aaaf20);
    *(undefined2 *)(lVar11 + 0x198) = 0;
    *(undefined2 *)(lVar11 + 0x19a) = 0;
    lVar11 = lVar11 + 0x280;
  }
  iVar5 = -1;
  FUN_ffffff800806e3f8(param_1 + 800,s__rsp_>gp_wq_ffffff800878b918,&DAT_ffffff8008aaaf20);
  FUN_ffffff800806e3f8(param_1 + 0x478,s__rsp_>expedited_wq_ffffff800878b928,&DAT_ffffff8008aaaf20);
  lVar11 = *(long *)(param_1 + (long)(DAT_ffffff80089bd998 + -1) * 8 + 0x280);
  while( true ) {
    iVar5 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar5 + 1));
    puVar3 = PTR_DAT_ffffff80089d3980;
    if (DAT_ffffff80089bda00 <= iVar5) {
      plVar1 = (long *)(PTR_DAT_ffffff80089d3980 + 8);
      PTR_DAT_ffffff80089d3980 = (undefined *)(param_1 + 0x500);
      *plVar1 = param_1 + 0x500;
      *(undefined **)(param_1 + 0x500) = puVar3;
      *(undefined ***)(param_1 + 0x508) = &PTR_DAT_ffffff80089d3980;
      return;
    }
    for (; *(int *)(lVar11 + 0x54) < iVar5; lVar11 = lVar11 + 0x280) {
    }
    lVar7 = (&DAT_ffffff80089be8c8)[iVar5];
    *(long *)(*(long *)(param_1 + 0x298) + lVar7 + 0x20) = lVar11;
    lVar7 = lVar7 + *(long *)(param_1 + 0x298);
    uVar6 = FUN_ffffff8008683c10(param_1);
    lVar10 = (&DAT_ffffff80089be8c8)[iVar5];
    iVar12 = *(int *)(*(long *)(lVar7 + 0x20) + 0x50);
    *(undefined **)(lVar7 + 200) = &DAT_ffffff800897cc20 + lVar10;
    *(long *)(lVar7 + 0x28) = 1L << ((ulong)(uint)(iVar5 - iVar12) & 0x3f);
    if ((*(long *)(&DAT_ffffff800897cc20 + lVar10) != 0x140000000000000) &&
       (DAT_ffffff8008a8b52b == '\0')) break;
    if ((*(int *)(&DAT_ffffff800897cc2c + lVar10) != 1) && (DAT_ffffff8008a8b52c == '\0')) {
      DAT_ffffff8008a8b52c = 1;
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800885a7bc);
      (*pcVar4)();
    }
    *(int *)(lVar7 + 0x16c) = iVar5;
    *(long *)(lVar7 + 0x170) = param_1;
    FUN_ffffff8008684008(param_1,uVar6);
  }
  DAT_ffffff8008a8b52b = 1;
                    /* WARNING: Does not return */
  pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800885a794);
  (*pcVar4)();
}

