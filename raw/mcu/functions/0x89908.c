// 功能：功能未能确认；检查 param_3 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00089908
// address: 0x89908
// body: available
// range: 0x89908-0x899b9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x899b6 to 0x8ba08 FUN_0008ba08 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00089908(int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if ((param_3 & 3) != 0) {
    param_2 = (undefined4 *)
              FUN_00089608(param_1,param_2,*(undefined4 *)(DAT_000899bc + ((param_3 & 3) - 1) * 4),0
                          );
  }
  iVar2 = (int)param_3 >> 2;
  if (iVar2 != 0) {
    puVar4 = *(undefined4 **)(param_1 + 0x48);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)FUN_000895a8(param_1,1);
      if (puVar4 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_0008ba08(DAT_000899c4,0x140,0,DAT_000899c0);
      }
      puVar4[4] = 1;
      puVar4[5] = 0x271;
      *(undefined4 **)(param_1 + 0x48) = puVar4;
      *puVar4 = 0;
    }
    puVar3 = param_2;
    if (iVar2 << 0x1f < 0) goto LAB_0008993e;
LAB_0008992e:
    iVar2 = iVar2 >> 1;
    puVar3 = puVar4;
    if (iVar2 != 0) {
      while( true ) {
        puVar4 = (undefined4 *)*puVar3;
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)FUN_000897ac(param_1,puVar3,puVar3);
          *puVar3 = puVar4;
          *puVar4 = 0;
        }
        puVar3 = param_2;
        if (-1 < iVar2 << 0x1f) break;
LAB_0008993e:
        param_2 = (undefined4 *)FUN_000897ac(param_1,puVar3,puVar4);
        if (puVar3 == (undefined4 *)0x0) break;
        iVar1 = *(int *)(param_1 + 0x4c);
        iVar2 = iVar2 >> 1;
        *puVar3 = *(undefined4 *)(iVar1 + puVar3[1] * 4);
        *(undefined4 **)(iVar1 + puVar3[1] * 4) = puVar3;
        puVar3 = puVar4;
        if (iVar2 == 0) {
          return param_2;
        }
      }
      goto LAB_0008992e;
    }
  }
  return param_2;
}

