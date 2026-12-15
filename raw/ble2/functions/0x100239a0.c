// 功能：功能未能确认；函数体调用了 FUN_10028378、FUN_100232a0。
// rea decompile_all
// name: FUN_100239a0
// address: 0x100239a0
// body: available
// range: 0x100239a0-0x10023af7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x100239c2 to 0x10028378 FUN_10028378 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_100239a0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_10;
  uint local_c;
  
  local_10 = 0;
  if (*(int *)*param_1 != DAT_10023af8) {
                    /* WARNING: Subroutine does not return */
    FUN_10028378(DAT_10023b08,DAT_10023b04,DAT_10023b00,DAT_10023afc);
  }
  for (local_c = 0; local_c < *(uint *)(*param_1 + 0x18); local_c = local_c + 1) {
    iVar1 = *(int *)(*param_1 + 0x1c) + local_c * 0x2c;
    iVar2 = (int)param_1 + *(int *)(iVar1 + 0x10);
    puVar3 = (undefined4 *)((int)param_1 + *(int *)(iVar1 + 0xc));
    if (*(char *)(iVar1 + 8) == '\0') {
      iVar1 = FUN_100232a0(iVar1,iVar2,param_2 + local_10);
      local_10 = local_10 + iVar1;
    }
    else if (((*(char *)(iVar1 + 8) == '\x01') || (*(char *)(iVar1 + 8) == '\x03')) &&
            ((*(uint *)(iVar1 + 0x1c) & 4) != 0)) {
      iVar1 = FUN_10023488(iVar1,*puVar3,iVar2,param_2 + local_10);
      local_10 = local_10 + iVar1;
    }
    else if (*(char *)(iVar1 + 8) == '\x01') {
      iVar1 = FUN_100234e4(iVar1,*puVar3,iVar2,param_2 + local_10);
      local_10 = local_10 + iVar1;
    }
    else if (*(char *)(iVar1 + 8) == '\x03') {
      iVar1 = FUN_1002353e(iVar1,iVar2,param_2 + local_10);
      local_10 = local_10 + iVar1;
    }
    else {
      iVar1 = FUN_10023662(iVar1,*puVar3,iVar2,param_2 + local_10);
      local_10 = local_10 + iVar1;
    }
  }
  for (local_c = 0; local_c < (uint)param_1[1]; local_c = local_c + 1) {
    iVar1 = FUN_10023950(param_1[2] + local_c * 0x10,param_2 + local_10);
    local_10 = local_10 + iVar1;
  }
  return local_10;
}

