// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_100265a4
// address: 0x100265a4
// body: available
// range: 0x100265a4-0x10026895 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x100265d0 to 0x10028378 FUN_10028378 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100265a4(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int local_40;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    if (*(int *)*param_1 != DAT_10026898) {
                    /* WARNING: Subroutine does not return */
      FUN_10028378(DAT_100268a8,DAT_100268a4,DAT_100268a0,DAT_1002689c);
    }
    local_40 = param_2;
    if (param_2 == 0) {
      local_40 = DAT_100268ac;
    }
    *param_1 = 0;
    for (local_c = 0; local_c < *(uint *)(iVar1 + 0x18); local_c = local_c + 1) {
      if (((*(uint *)(*(int *)(iVar1 + 0x1c) + local_c * 0x2c + 0x1c) & 4) == 0) ||
         (*(int *)(*(int *)(iVar1 + 0x1c) + local_c * 0x2c + 4) ==
          *(int *)((int)param_1 + *(int *)(*(int *)(iVar1 + 0x1c) + local_c * 0x2c + 0xc)))) {
        if (*(char *)(*(int *)(iVar1 + 0x1c) + local_c * 0x2c + 8) == '\x02') {
          uVar2 = *(uint *)((int)param_1 + *(int *)(*(int *)(iVar1 + 0x1c) + local_c * 0x2c + 0xc));
          iVar3 = *(int *)((int)param_1 + *(int *)(*(int *)(iVar1 + 0x1c) + local_c * 0x2c + 0x10));
          if (iVar3 != 0) {
            if (*(char *)(*(int *)(iVar1 + 0x1c) + local_c * 0x2c + 9) == '\x0e') {
              for (local_10 = 0; local_10 < uVar2; local_10 = local_10 + 1) {
                FUN_10022478(local_40,*(undefined4 *)(iVar3 + local_10 * 4));
              }
            }
            else if (*(char *)(*(int *)(iVar1 + 0x1c) + local_c * 0x2c + 9) == '\x0f') {
              for (local_14 = 0; local_14 < uVar2; local_14 = local_14 + 1) {
                FUN_10022478(local_40,*(undefined4 *)(iVar3 + local_14 * 8 + 4));
              }
            }
            else if (*(char *)(*(int *)(iVar1 + 0x1c) + local_c * 0x2c + 9) == '\x10') {
              for (local_18 = 0; local_18 < uVar2; local_18 = local_18 + 1) {
                FUN_100265a4(*(undefined4 *)(iVar3 + local_18 * 4),local_40);
              }
            }
            FUN_10022478(local_40,iVar3);
          }
        }
        else if (*(char *)(*(int *)(iVar1 + 0x1c) + local_c * 0x2c + 9) == '\x0e') {
          iVar3 = *(int *)((int)param_1 + *(int *)(*(int *)(iVar1 + 0x1c) + local_c * 0x2c + 0x10));
          if ((iVar3 != 0) && (iVar3 != *(int *)(*(int *)(iVar1 + 0x1c) + local_c * 0x2c + 0x18))) {
            FUN_10022478(local_40,iVar3);
          }
        }
        else if (*(char *)(*(int *)(iVar1 + 0x1c) + local_c * 0x2c + 9) == '\x0f') {
          iVar3 = *(int *)((int)param_1 +
                          *(int *)(*(int *)(iVar1 + 0x1c) + local_c * 0x2c + 0x10) + 4);
          iVar4 = *(int *)(*(int *)(iVar1 + 0x1c) + local_c * 0x2c + 0x18);
          if ((iVar3 != 0) && ((iVar4 == 0 || (iVar3 != *(int *)(iVar4 + 4))))) {
            FUN_10022478(local_40,iVar3);
          }
        }
        else if (((*(char *)(*(int *)(iVar1 + 0x1c) + local_c * 0x2c + 9) == '\x10') &&
                 (iVar3 = *(int *)((int)param_1 +
                                  *(int *)(*(int *)(iVar1 + 0x1c) + local_c * 0x2c + 0x10)),
                 iVar3 != 0)) && (iVar3 != *(int *)(*(int *)(iVar1 + 0x1c) + local_c * 0x2c + 0x18))
                ) {
          FUN_100265a4(iVar3,local_40);
        }
      }
    }
    for (local_c = 0; local_c < (uint)param_1[1]; local_c = local_c + 1) {
      FUN_10022478(local_40,*(undefined4 *)(param_1[2] + local_c * 0x10 + 0xc));
    }
    if (param_1[2] != 0) {
      FUN_10022478(local_40,param_1[2]);
    }
    FUN_10022478(local_40,param_1);
  }
  return;
}

