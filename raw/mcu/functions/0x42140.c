// 功能：功能未能确认；函数体调用了 FUN_00045da4、FUN_0002fe36。
// rea decompile_all
// name: FUN_00042140
// address: 0x42140
// body: available
// range: 0x42140-0x42161 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00042140(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined2 uStack_1a;
  
  uVar3 = DAT_00042210;
  uVar2 = DAT_00042204;
  uVar1 = DAT_00042200;
  if (*(int *)DAT_000421fc != -1) {
    uVar6 = 0;
    do {
      uVar5 = uVar6;
      uVar6 = uVar5 + 1 & 0xff;
    } while (*(int *)(DAT_000421fc + uVar6 * 8) != -1);
    if (uVar6 != 0) {
      uStack_1a = 0x121;
      if (uVar6 != 0) {
        pbVar8 = DAT_000421fc + uVar5 * 8 + 8;
        pbVar7 = DAT_000421fc;
        do {
          iVar4 = FUN_00045da4(uVar1,(uint)pbVar7[2] << 0x10 | (uint)pbVar7[3] << 0x18 |
                                     (uint)*pbVar7 | (uint)pbVar7[1] << 8,
                               (uint)pbVar7[6] << 0x10 | (uint)pbVar7[7] << 0x18 | (uint)pbVar7[4] |
                               (uint)pbVar7[5] << 8,&uStack_1a);
          if (((iVar4 == 0) && (iVar4 = FUN_0002fe36(uVar2,&uStack_1a), iVar4 == 0)) &&
             (iVar4 = FUN_0002fd82(uVar2,&uStack_1a), iVar4 != 0)) {
            FUN_00040c88(1,DAT_0004220c,uVar3,0x16a,DAT_00042208);
          }
          pbVar7 = pbVar7 + 8;
        } while (pbVar7 != pbVar8);
      }
      return;
    }
  }
  return;
}

