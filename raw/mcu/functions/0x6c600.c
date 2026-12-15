// 功能：功能未能确认；函数体调用了 FUN_0005e768、FUN_0005e774。
// rea decompile_all
// name: FUN_0006c600
// address: 0x6c600
// body: available
// range: 0x6c600-0x6c6c1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0006c600(void)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  
  uVar2 = FUN_0005e768();
  uVar3 = FUN_0005e774();
  uVar4 = FUN_0005e780();
  uVar5 = FUN_0005e78c();
  uVar6 = FUN_0005e798();
  uVar7 = FUN_0005e7a4();
  uVar8 = FUN_0005e7b0();
  iVar9 = FUN_0007c0dc();
  if ((iVar9 == 2) && (iVar9 = FUN_0005d970(), puVar1 = DAT_0006c6c4, iVar9 == 0)) {
    DAT_0006c6c4[9] = 0;
    if (uVar2 < 0x65) {
      *puVar1 = (char)uVar2;
      *(uint *)(DAT_0006c6c8 + 0x19c) = uVar2;
    }
    if (uVar3 < 0x65) {
      DAT_0006c6c4[1] = (char)uVar3;
      *(uint *)(DAT_0006c6c8 + 0x1a0) = uVar3;
    }
    if (uVar4 < 0x65) {
      DAT_0006c6c4[2] = (char)uVar4;
      *(uint *)(DAT_0006c6c8 + 0x1a4) = uVar4;
    }
    if (uVar5 < 0x65) {
      DAT_0006c6c4[3] = (char)uVar5;
      *(uint *)(DAT_0006c6c8 + 0x1a8) = uVar5;
    }
    if (uVar6 < 0x65) {
      DAT_0006c6c4[4] = (char)uVar6;
      *(uint *)(DAT_0006c6c8 + 0x1ac) = uVar6;
    }
    *(short *)(DAT_0006c6c4 + 6) = (short)uVar7;
    *(undefined4 *)(DAT_0006c6c8 + 0x1b0) = uVar7;
    if (uVar8 < 6) {
      DAT_0006c6c4[8] = (char)uVar8;
    }
    if ((uVar8 - 1 & 0xff) < 3) {
      *(uint *)(DAT_0006c6c8 + 0x1b8) = uVar8;
    }
  }
  else {
    DAT_0006c6c4[9] = 1;
  }
  return;
}

