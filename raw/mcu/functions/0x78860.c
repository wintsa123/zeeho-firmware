// 功能：功能未能确认；函数体调用了 FUN_0003042c、FUN_00040c88。
// rea decompile_all
// name: FUN_00078860
// address: 0x78860
// body: available
// range: 0x78860-0x7893f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00078860(char *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined4 local_4c;
  undefined4 local_48 [9];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  FUN_0003042c(&local_4c,0,0x3c);
  if (param_1 == (char *)0x0) {
    FUN_00040c88(4,DAT_0007894c,DAT_00078948,0xc24,DAT_00078944,0);
  }
  else {
    if (*param_1 == '\0') {
      FUN_00040c88(4,DAT_0007894c,DAT_00078948,0xc29,DAT_00078950);
    }
    pcVar7 = param_1;
    puVar1 = local_48;
    do {
      puVar8 = puVar1;
      pcVar6 = pcVar7;
      uVar3 = *(undefined4 *)(pcVar6 + 4);
      uVar4 = *(undefined4 *)(pcVar6 + 8);
      uVar5 = *(undefined4 *)(pcVar6 + 0xc);
      *puVar8 = *(undefined4 *)pcVar6;
      puVar8[1] = uVar3;
      puVar8[2] = uVar4;
      puVar8[3] = uVar5;
      pcVar7 = pcVar6 + 0x10;
      puVar1 = puVar8 + 4;
    } while (pcVar7 != param_1 + 0x30);
    uVar3 = *(undefined4 *)(pcVar6 + 0x14);
    puVar8[4] = *(undefined4 *)pcVar7;
    puVar8[5] = uVar3;
    iVar2 = FUN_0003043c(DAT_00078940,&local_4c,0x3c);
    if (iVar2 != 0) {
      iVar2 = FUN_00019580(param_1);
      pcVar7 = param_1 + iVar2 + 1;
      iVar2 = FUN_00019580(pcVar7);
      pcVar6 = pcVar7 + iVar2 + 1;
      iVar2 = FUN_00019580(pcVar6);
      FUN_00040c88(4,DAT_0007894c,DAT_00078948,0xc3a,DAT_00078954,param_1,pcVar7,pcVar6,
                   pcVar6 + iVar2 + 1);
      puVar1 = DAT_00078940;
      *DAT_00078940 = local_4c;
      puVar1[1] = local_48[0];
      puVar1[2] = local_48[1];
      puVar1[3] = local_48[2];
      puVar1[4] = local_48[3];
      puVar1[5] = local_48[4];
      puVar1[6] = local_48[5];
      puVar1[7] = local_48[6];
      puVar1[8] = local_48[7];
      puVar1[9] = local_48[8];
      puVar1[10] = uStack_24;
      puVar1[0xb] = uStack_20;
      puVar1[0xc] = local_1c;
      puVar1[0xd] = uStack_18;
      puVar1[0xe] = uStack_14;
      FUN_00040c00(DAT_00078958);
    }
  }
  return;
}

