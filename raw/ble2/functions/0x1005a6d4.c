// 功能：功能未能确认；函数体调用了 FUN_1003a994、FUN_1003813c。
// rea decompile_all
// name: FUN_1005a6d4
// address: 0x1005a6d4
// body: available
// range: 0x1005a6d4-0x1005a7ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1005a780 to 0x1003a9b4 FUN_1003a9b4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1005a79c to 0x1003b310 FUN_1003b310 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005a6d4(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  
  iVar7 = *(int *)(DAT_1005a7ac + param_1 * 4);
  if (-1 < (int)((uint)*(byte *)(iVar7 + 0x7c) << 0x1e)) {
    bVar1 = true;
    for (puVar6 = *(undefined4 **)(iVar7 + 0x20); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)*puVar6) {
      uVar2 = (uint)*(byte *)((int)puVar6 + 9);
      uVar5 = (*(byte *)(iVar7 + 0x7e) & 0xf) >> 2;
      if (uVar5 == 0) {
        uVar2 = *(byte *)(DAT_1005a7b0 + uVar2 * 0xc + 10) & 1;
LAB_1005a748:
        if (uVar2 != 0) {
          iVar3 = FUN_1003a994();
          FUN_1003813c((uint)*(ushort *)(iVar3 + 4) + DAT_1005a7b4,(int)puVar6 + 9,
                       *(undefined1 *)(puVar6 + 2));
          *(undefined1 *)(iVar3 + 6) = *(undefined1 *)(puVar6 + 2);
          *(ushort *)(iVar7 + 0x7c) = *(ushort *)(iVar7 + 0x7c) | 2;
          iVar4 = FUN_1006006c(param_1,iVar3);
          if (iVar4 != 0) {
            FUN_1003a9b4(*(undefined2 *)(iVar3 + 4));
            return;
          }
          if (bVar1) {
            return;
          }
          FUN_1003b1f2(iVar7 + 0x20,puVar6);
          FUN_1003b310(iVar7 + 0x20,puVar6);
          return;
        }
      }
      else {
        if (uVar5 == 1) {
          uVar2 = (*(byte *)(DAT_1005a7b0 + uVar2 * 0xc + 10) & 7) >> 2;
          goto LAB_1005a748;
        }
        if (uVar5 == 2) {
          uVar2 = (*(byte *)(DAT_1005a7b0 + uVar2 * 0xc + 10) & 3) >> 1;
          goto LAB_1005a748;
        }
        if (uVar5 == 3) {
          uVar2 = (*(byte *)(DAT_1005a7b0 + uVar2 * 0xc + 10) & 0xf) >> 3;
          goto LAB_1005a748;
        }
      }
      bVar1 = false;
    }
  }
  return;
}

