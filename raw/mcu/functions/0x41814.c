// 功能：功能未能确认；函数体调用了 FUN_00030018、FUN_0004136c。
// rea decompile_all
// name: FUN_00041814
// address: 0x41814
// body: available
// range: 0x41814-0x4189d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00041814(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = DAT_000418a0;
  iVar4 = *(int *)(DAT_000418a0 + 0x18);
  if (param_1 == iVar4) {
    iVar4 = 0xb;
  }
  else {
    iVar3 = *(int *)(DAT_000418a0 + 0x1c);
    if (iVar3 == param_1) {
      iVar4 = 0xb;
    }
    else {
      if (iVar4 - 1U < 0xfffffffd || iVar4 == -2) {
        if (iVar3 - 1U < 0xfffffffd || iVar3 == -2) {
          return 0xe;
        }
        iVar4 = 4;
        iVar3 = 4;
      }
      else {
        iVar4 = 3;
        iVar3 = 3;
      }
      *(int *)(DAT_000418a0 + iVar3 * 4 + 0xc) = param_1;
      uVar1 = FUN_00030018(iVar2 + 0xc,0x14);
      *(undefined1 *)(iVar2 + 0x21) = uVar1;
      iVar2 = FUN_0004136c();
      if (iVar2 == 0) {
        iVar4 = iVar4 + 1;
        FUN_00040c88(3,DAT_000418ac,DAT_000418a8,0x2d1,DAT_000418b0);
      }
      else {
        FUN_00040c88(3,DAT_000418ac,DAT_000418a8,0x2cc,DAT_000418a4,iVar2);
        iVar4 = 0xf;
      }
    }
  }
  return iVar4;
}

