// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_1005f92c
// address: 0x1005f92c
// body: available
// range: 0x1005f92c-0x1005fa13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005f92c(int param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  iVar1 = DAT_1005fa14;
  iVar7 = *(int *)(DAT_1005fa14 + param_1 * 4);
  if (iVar7 != 0) {
    if (param_2 != 0) {
      iVar6 = param_1 * 0x100 + 4;
      puVar3 = (undefined1 *)FUN_100489c0(0x212,iVar6,0xff,1);
      *puVar3 = param_3;
      FUN_10048a00();
      iVar4 = FUN_1003b2c2(iVar7 + 0x2c);
      iVar2 = DAT_1005fa18;
      while (*(char *)(iVar7 + 0x96) != '\0') {
        uVar8 = (*(byte *)(iVar2 + 2) + 2) * (uint)*(byte *)(iVar7 + 0x92) +
                (uint)*(byte *)(iVar7 + 0x94) & 0xff;
        iVar5 = FUN_1003cfa0(uVar8);
        if (((iVar5 != 1) && (iVar5 != 2)) && (iVar5 == 3)) {
          FUN_1003a9b4(*(undefined2 *)((uint)*DAT_1005fa1c + uVar8 * 0x10 + DAT_1005fa20 + 4));
        }
        *(char *)(iVar7 + 0x96) = *(char *)(iVar7 + 0x96) + -1;
        uVar8 = *(byte *)(iVar7 + 0x94) + 1;
        *(char *)(iVar7 + 0x94) = (char)uVar8 + (char)(uVar8 / 2) * -2;
      }
      if (*(int *)(iVar7 + 0x28) != 0) {
        FUN_1003a9b4(*(undefined2 *)(*(int *)(iVar7 + 0x28) + 4));
      }
      while (iVar4 != 0) {
        FUN_1003a7bc(*(undefined2 *)(iVar4 + 4));
        iVar4 = FUN_1003b2c2(iVar7 + 0x2c);
        FUN_10048a28(0x20e,iVar6,0xff);
      }
    }
    FUN_10074710(4,param_1);
    FUN_10048764(*(undefined4 *)(iVar1 + param_1 * 4));
    *(undefined4 *)(iVar1 + param_1 * 4) = 0;
  }
  return;
}

