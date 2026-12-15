// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0002097c
// address: 0x2097c
// body: available
// range: 0x2097c-0x20a13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0002097c(void)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  
  puVar1 = DAT_00020a18;
  if (DAT_00020a14 != DAT_00020a18) {
    puVar3 = DAT_00020a1c;
    puVar6 = DAT_00020a14;
    do {
      puVar5 = puVar6 + 1;
      *puVar3 = *puVar6;
      puVar3 = puVar3 + 1;
      puVar6 = puVar5;
    } while (puVar1 != puVar5);
  }
  puVar1 = DAT_00020a24;
  if (DAT_00020a20 != DAT_00020a24) {
    puVar3 = DAT_00020a28;
    puVar6 = DAT_00020a20;
    do {
      puVar5 = puVar6 + 1;
      *puVar3 = *puVar6;
      puVar3 = puVar3 + 1;
      puVar6 = puVar5;
    } while (puVar1 != puVar5);
  }
  puVar1 = DAT_00020a30;
  if (DAT_00020a2c != DAT_00020a30) {
    puVar3 = DAT_00020a2c;
    do {
      puVar6 = puVar3 + 1;
      *puVar3 = 0;
      puVar3 = puVar6;
    } while (puVar6 != puVar1);
  }
  puVar1 = DAT_00020a38;
  if (DAT_00020a34 != DAT_00020a38) {
    puVar3 = DAT_00020a3c;
    puVar6 = DAT_00020a34;
    do {
      puVar5 = puVar6 + 1;
      *puVar3 = *puVar6;
      puVar3 = puVar3 + 1;
      puVar6 = puVar5;
    } while (puVar1 != puVar5);
  }
  if (DAT_00020a40 == DAT_00020a44) {
    *(undefined4 **)(DAT_00020a4c + 8) = DAT_00020a44;
    return;
  }
  uVar8 = DAT_00020a48 >> 2;
  if (3 < DAT_00020a48) {
    uVar7 = 0;
    puVar2 = DAT_00020a44;
    puVar4 = DAT_00020a40;
    do {
      *puVar4 = *puVar2;
      uVar7 = uVar7 + 1;
      puVar2 = puVar2 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar7 < uVar8);
  }
  *(undefined4 **)(DAT_00020a4c + 8) = DAT_00020a40;
  return;
}

