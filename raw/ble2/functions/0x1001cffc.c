// 功能：功能未能确认；函数体调用了 FUN_1001d730、FUN_1001c810。
// rea decompile_all
// name: FUN_1001cffc
// address: 0x1001cffc
// body: available
// range: 0x1001cffc-0x1001d0b5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001cffc(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_38 [4];
  byte local_34;
  char local_33;
  int local_28;
  uint local_20;
  
  FUN_1001d730(param_2,*(int *)(param_1 + 4) + 3,auStack_38,4,3,1);
  local_20 = *(int *)(param_1 + 4) + 0x14;
  do {
    FUN_1001c810(param_2,&local_34);
    if ((local_33 == '\0') || (1 < local_34 - 2)) {
      cVar1 = *(char *)(param_1 + 1);
    }
    else {
      FUN_1001ce40(param_2,&local_34);
      cVar1 = *(char *)(param_1 + 1);
    }
    if (cVar1 == '\x01') {
      local_20 = 0xffffffff;
      FUN_1001c78c(param_2,*(undefined4 *)(param_1 + 4));
      return;
    }
    if (local_20 == 0xffffffff) {
      iVar2 = *(int *)(param_1 + 4);
      local_20 = iVar2 + 0x14;
    }
    else {
      iVar2 = *(int *)(param_1 + 4);
      uVar3 = *(int *)(param_2 + 0xc) + iVar2;
      if (uVar3 < local_20) break;
      if (local_33 == '\0') {
        iVar2 = local_20 + 1;
      }
      else {
        iVar2 = local_28 + local_20;
      }
      local_20 = FUN_1001c5d4(param_2,iVar2,uVar3 - 0x14);
      iVar2 = *(int *)(param_1 + 4);
      if (((uint)(*(int *)(param_2 + 0xc) + iVar2) < local_20) || (local_28 == 0)) break;
    }
  } while (local_20 != 0xffffffff);
  local_20 = 0xffffffff;
  FUN_1001c78c(param_2,iVar2);
  return;
}

