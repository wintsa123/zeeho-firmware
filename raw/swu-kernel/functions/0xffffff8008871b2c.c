// 功能：功能未能确认；可见将 2 写入 uVar4 偏移 0x2c 处的操作。
// rea decompile_all
// name: FUN_ffffff8008871b2c
// address: 0xffffff8008871b2c
// body: available
// range: 0xffffff8008871b2c-0xffffff8008871ec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xffffff8008871b8c to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xffffff8008871bb4 to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xffffff8008871ca0 to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xffffff8008871cb8 to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xffffff8008871ce8 to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xffffff8008871d10 to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee canno
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008871b2c(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  
  if (0 < DAT_ffffff8008a42200) {
    uVar4 = FUN_ffffff8008330e30(DAT_ffffff8008a42200,0,0x46);
    if (0xfffffffffffff000 < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_ffffff80080fcb70(s_Couldn_t_allocate_pty_driver_ffffff80087b3fb0);
    }
    uVar5 = FUN_ffffff8008330e30(DAT_ffffff8008a42200,0,0x46);
    if (0xfffffffffffff000 < uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_ffffff80080fcb70(s_Couldn_t_allocate_pty_slave_driv_ffffff80087b3fd0);
    }
    *(char **)(uVar4 + 0x18) = s_pty_master_ffffff80087b3ff8;
    *(undefined **)(uVar4 + 0x20) = &DAT_ffffff800879b030;
    *(undefined4 *)(uVar4 + 0x2c) = 2;
    *(undefined4 *)(uVar4 + 0x30) = 0;
    uVar2 = DAT_ffffff8008a41f40;
    uVar1 = DAT_ffffff8008a41f38;
    *(undefined2 *)(uVar4 + 0x38) = 4;
    *(undefined2 *)(uVar4 + 0x3a) = 1;
    *(undefined8 *)(uVar4 + 0x3c) = uVar1;
    *(undefined8 *)(uVar4 + 0x44) = uVar2;
    *(undefined8 *)(uVar4 + 0x5c) = DAT_ffffff8008a41f58;
    uVar1 = DAT_ffffff8008a41f50;
    *(undefined8 *)(uVar4 + 0x4c) = DAT_ffffff8008a41f48;
    *(undefined8 *)(uVar4 + 0x54) = uVar1;
    *(undefined4 *)(uVar4 + 0x3c) = 0;
    *(undefined4 *)(uVar4 + 0x40) = 0;
    *(undefined4 *)(uVar4 + 0x44) = 0xbf;
    *(undefined4 *)(uVar4 + 0x48) = 0;
    *(undefined4 *)(uVar4 + 0x60) = 0x9600;
    *(undefined4 *)(uVar4 + 100) = 0x9600;
    *(ulong *)(uVar4 + 0x78) = uVar5;
    FUN_ffffff800832f418(uVar4,&DAT_ffffff80086e7c78);
    *(undefined4 *)(uVar5 + 0x30) = 0;
    *(undefined1 **)(uVar5 + 0x20) = &LAB_ffffff80087b4018;
    *(char **)(uVar5 + 0x18) = s_pty_slave_ffffff80087b4008;
    *(undefined4 *)(uVar5 + 0x2c) = 3;
    uVar2 = DAT_ffffff8008a41f40;
    uVar1 = DAT_ffffff8008a41f38;
    *(undefined2 *)(uVar5 + 0x38) = 4;
    *(undefined2 *)(uVar5 + 0x3a) = 2;
    *(undefined8 *)(uVar5 + 0x3c) = uVar1;
    *(undefined8 *)(uVar5 + 0x44) = uVar2;
    *(undefined8 *)(uVar5 + 0x5c) = DAT_ffffff8008a41f58;
    uVar1 = DAT_ffffff8008a41f50;
    *(undefined8 *)(uVar5 + 0x4c) = DAT_ffffff8008a41f48;
    *(undefined8 *)(uVar5 + 0x54) = uVar1;
    *(undefined4 *)(uVar5 + 0x44) = 0xbf;
    *(undefined4 *)(uVar5 + 0x60) = 0x9600;
    *(undefined4 *)(uVar5 + 100) = 0x9600;
    *(ulong *)(uVar5 + 0x78) = uVar4;
    FUN_ffffff800832f418(uVar5,&DAT_ffffff80086e7d70);
    iVar3 = FUN_ffffff80083316b8(uVar4);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_ffffff80080fcb70(s_Couldn_t_register_pty_driver_ffffff80087b4020);
    }
    iVar3 = FUN_ffffff80083316b8(uVar5);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_ffffff80080fcb70(s_Couldn_t_register_pty_slave_driv_ffffff80087b4040);
    }
  }
  _DAT_ffffff8008acd530 = FUN_ffffff8008330e30(0x100000,0,0x5e);
  if (0xfffffffffffff000 < _DAT_ffffff8008acd530) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffff80080fcb70(s_Couldn_t_allocate_Unix98_ptm_dri_ffffff80087b4068);
  }
  uVar5 = FUN_ffffff8008330e30(0x100000,0,0x5e);
  uVar4 = _DAT_ffffff8008acd530;
  _DAT_ffffff8008acd538 = uVar5;
  if (0xfffffffffffff000 < uVar5) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffff80080fcb70(s_Couldn_t_allocate_Unix98_pts_dri_ffffff80087b4090);
  }
  *(char **)(_DAT_ffffff8008acd530 + 0x18) = s_pty_master_ffffff80087b3ff8;
  *(undefined **)(uVar4 + 0x20) = &DAT_ffffff80087b40b8;
  *(undefined2 *)(uVar4 + 0x38) = 4;
  *(undefined2 *)(uVar4 + 0x3a) = 1;
  uVar2 = DAT_ffffff8008a41f40;
  uVar1 = DAT_ffffff8008a41f38;
  *(undefined4 *)(uVar4 + 0x2c) = 0x80;
  *(undefined4 *)(uVar4 + 0x30) = 0;
  *(undefined8 *)(uVar4 + 0x3c) = uVar1;
  *(undefined8 *)(uVar4 + 0x44) = uVar2;
  uVar2 = DAT_ffffff8008a41f58;
  uVar1 = DAT_ffffff8008a41f50;
  *(undefined8 *)(uVar4 + 0x4c) = DAT_ffffff8008a41f48;
  *(undefined8 *)(uVar4 + 0x54) = uVar1;
  *(undefined8 *)(uVar4 + 0x5c) = uVar2;
  *(ulong *)(uVar4 + 0x78) = uVar5;
  *(undefined4 *)(uVar4 + 0x3c) = 0;
  *(undefined4 *)(uVar4 + 0x40) = 0;
  *(undefined4 *)(uVar4 + 0x44) = 0xbf;
  *(undefined4 *)(uVar4 + 0x48) = 0;
  *(undefined4 *)(uVar4 + 0x60) = 0x9600;
  *(undefined4 *)(uVar4 + 100) = 0x9600;
  FUN_ffffff800832f418(uVar4,&DAT_ffffff80086e7e68);
  uVar5 = _DAT_ffffff8008acd538;
  *(char **)(_DAT_ffffff8008acd538 + 0x18) = s_pty_slave_ffffff80087b4008;
  *(char **)(uVar5 + 0x20) = s_IRQ_work_interrupts_ffffff80087847f8 + 0x10;
  *(undefined4 *)(uVar5 + 0x2c) = 0x88;
  *(undefined4 *)(uVar5 + 0x30) = 0;
  *(undefined2 *)(uVar5 + 0x3a) = 2;
  *(undefined2 *)(uVar5 + 0x38) = 4;
  uVar1 = DAT_ffffff8008a41f40;
  *(undefined8 *)(uVar5 + 0x3c) = DAT_ffffff8008a41f38;
  *(undefined8 *)(uVar5 + 0x44) = uVar1;
  uVar1 = DAT_ffffff8008a41f50;
  *(undefined8 *)(uVar5 + 0x4c) = DAT_ffffff8008a41f48;
  *(undefined8 *)(uVar5 + 0x54) = uVar1;
  uVar4 = _DAT_ffffff8008acd530;
  *(undefined8 *)(uVar5 + 0x5c) = DAT_ffffff8008a41f58;
  *(undefined4 *)(uVar5 + 0x44) = 0xbf;
  *(undefined4 *)(uVar5 + 0x60) = 0x9600;
  *(undefined4 *)(uVar5 + 100) = 0x9600;
  *(ulong *)(uVar5 + 0x78) = uVar4;
  FUN_ffffff800832f418(uVar5,&PTR_caseD_6_ffffff80086e7f60);
  iVar3 = FUN_ffffff80083316b8(_DAT_ffffff8008acd530);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffff80080fcb70(s_Couldn_t_register_Unix98_ptm_dri_ffffff80087b40c0);
  }
  iVar3 = FUN_ffffff80083316b8(_DAT_ffffff8008acd538);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffff80080fcb70(s_Couldn_t_register_Unix98_pts_dri_ffffff80087b40e8);
  }
  FUN_ffffff80083341b0(&DAT_ffffff80087f04c8);
  DAT_ffffff80087f0528 = FUN_ffffff800833d8e0;
  FUN_ffffff80081609c0(0xffffff8008acd540,&DAT_ffffff80087f04c8);
  iVar3 = FUN_ffffff8008160748(0xffffff8008acd540,0x500002,1);
  if ((iVar3 != 0) ||
     (iVar3 = FUN_ffffff8008160500(0x500002,1,s__dev_ptmx_ffffff800879b0a8), iVar3 < 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffff80080fcb70(s_Couldn_t_register__dev_ptmx_driv_ffffff80087b4110);
  }
  FUN_ffffff80083726b0(_DAT_ffffff8008acd340,0,0x500002,0,&DAT_ffffff800879b0a0);
  return 0;
}

