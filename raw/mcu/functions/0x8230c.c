// 功能：功能未能确认；可见将 1 写入 *DAT_0008245c 的操作。
// rea decompile_all
// name: FUN_0008230c
// address: 0x8230c
// body: available
// range: 0x8230c-0x82459 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0008230c(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  iVar2 = FUN_0005ed60();
  puVar1 = DAT_00082470;
  if (iVar2 == 1) {
    FUN_00040c88(2,DAT_00082468,DAT_00082464,0x2e6,DAT_0008246c);
    return;
  }
  uVar4 = (uint)*DAT_0008245c;
  if (uVar4 == 0) {
    if (param_1 == 1) goto LAB_000823d4;
    if (param_1 != 2) {
      FUN_00040c88(2,DAT_00082468,DAT_00082464,0x348,DAT_00082484);
      return;
    }
  }
  else {
    if (param_1 != 2) {
      uVar3 = FUN_0005ed60();
      FUN_00040c88(2,DAT_00082468,DAT_00082464,0x2f4,DAT_00082460,uVar4,uVar3);
      if (*DAT_0008245c != 0) {
        return;
      }
      if (param_1 != 1) {
        return;
      }
      FUN_00040c88(2,DAT_00082468,DAT_00082464,0x2f9,DAT_0008247c,uVar4,uVar3);
LAB_000823d4:
      *DAT_0008245c = 1;
      FUN_00040c88(3,DAT_00082468,DAT_00082464,0x326,DAT_00082480);
      return;
    }
    if (uVar4 != 1) {
      uVar3 = FUN_0005ed60();
      FUN_00040c88(2,DAT_00082468,DAT_00082464,0x2f4,DAT_00082460,uVar4,uVar3);
      return;
    }
    *DAT_00082470 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
  }
  iVar2 = FUN_0007cc60(1);
  if (iVar2 == 0) {
    FUN_00068c74(0);
    FUN_00040c88(3,DAT_00082468,DAT_00082464,0x344,DAT_00082494);
  }
  else {
    iVar2 = (**(code **)(*DAT_00082474 + 0xc))();
    if (iVar2 == 1) {
      FUN_00040c88(2,DAT_00082468,DAT_00082464,0x32f,DAT_00082488);
      *DAT_0008248c = 3;
    }
    else {
      iVar2 = FUN_0005b328(0x12);
      if (iVar2 == 0) {
        *DAT_0008245c = 2;
        FUN_00040c88(3,DAT_00082468,DAT_00082464,0x338,DAT_00082478);
      }
      else {
        *DAT_0008248c = 2;
        FUN_00040c88(3,DAT_00082468,DAT_00082464,0x33e,DAT_00082490);
      }
    }
  }
  return;
}

