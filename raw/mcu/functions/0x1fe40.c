// 功能：功能未能确认；检查 *puVar4 与掩码 0x800 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0001fe40
// address: 0x1fe40
// body: available
// range: 0x1fe40-0x1ff89 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0001fe40(int *param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined2 *puVar7;
  undefined1 *puVar8;
  
  if ((char)param_1[5] == '\0') {
    uVar1 = 1;
  }
  else {
    puVar4 = (uint *)*param_1;
    uVar1 = (*puVar4 & 0x1fff) >> 0xc;
    if (((*puVar4 & 0x1000) == 0) && (uVar1 = (*puVar4 & 0x7fff) >> 0xe, (*puVar4 & 0x4000) == 0)) {
      uVar1 = (uint)((puVar4[6] & 0xff) != 0);
    }
  }
  if (param_2 + param_4 < 0x1001) {
    if (param_4 == 0) {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 1;
  }
  puVar4 = (uint *)*param_1;
  if ((*puVar4 & 0x800) == 0) {
    uVar1 = 2;
  }
  else if (uVar1 == 0) {
    if ((puVar4[1] & 0x10) == 0) {
      puVar4[1] = puVar4[1] | 0x10;
    }
    FUN_0001f9e0(param_1);
    if (((param_2 | param_4) & 3) == 0) {
      if (3 < param_4) {
        puVar3 = (undefined4 *)(param_3 + -4);
        uVar1 = 0;
        do {
          do {
          } while ((*(uint *)*param_1 & 0x800) == 0);
          puVar6 = (undefined4 *)((param_2 - param_3) + 0x14000004 + (int)puVar3);
          puVar3 = puVar3 + 1;
          *puVar6 = *puVar3;
          do {
          } while ((*(uint *)*param_1 & 0x800) == 0);
          uVar1 = uVar1 + 1;
        } while (uVar1 < param_4 >> 2);
      }
    }
    else if (((param_2 | param_4) & 1) == 0) {
      if (1 < param_4) {
        puVar2 = (undefined2 *)(param_3 + -2);
        uVar1 = 0;
        do {
          do {
          } while ((*(uint *)*param_1 & 0x800) == 0);
          puVar7 = (undefined2 *)((param_2 - param_3) + 0x14000002 + (int)puVar2);
          puVar2 = puVar2 + 1;
          *puVar7 = *puVar2;
          do {
          } while ((*(uint *)*param_1 & 0x800) == 0);
          uVar1 = uVar1 + 1;
        } while (uVar1 < param_4 >> 1);
      }
    }
    else if (param_4 != 0) {
      puVar8 = (undefined1 *)(param_3 + -1);
      do {
        do {
        } while ((*(uint *)*param_1 & 0x800) == 0);
        puVar5 = puVar8 + (param_2 - param_3) + 0x14000001;
        puVar8 = puVar8 + 1;
        *puVar5 = *puVar8;
        do {
        } while ((*(uint *)*param_1 & 0x800) == 0);
      } while ((undefined1 *)(param_3 + param_4 + -1) != puVar8);
    }
    puVar4 = (uint *)*param_1;
    if (((*puVar4 >> 0x1b | *puVar4 >> 0x1a) & 1) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 6;
    }
    uVar1 = (*puVar4 >> 0xe | *puVar4 >> 0xf) & 1 | uVar1;
  }
  return uVar1;
}

