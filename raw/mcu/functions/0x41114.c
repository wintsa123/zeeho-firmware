// 功能：功能未能确认；函数体调用了 FUN_0003043c、FUN_0005c4a2。
// rea decompile_all
// name: FUN_00041114
// address: 0x41114
// body: available
// range: 0x41114-0x4123b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00041114(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80 [8];
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined2 local_34 [16];
  undefined4 local_14;
  
  iVar2 = FUN_0003043c(DAT_00041240,DAT_0004123c,0x10);
  if (((iVar2 == 0) && (iVar2 = FUN_0003043c(DAT_00041248,DAT_00041244,0x34), iVar2 == 0)) &&
     (iVar2 = FUN_0003043c(DAT_00041250,DAT_0004124c,0x1a), iVar2 == 0)) {
    bVar1 = true;
  }
  else {
    FUN_0005c4a2(DAT_00041254);
    iVar2 = FUN_0005c4cc();
    if (iVar2 == 0) {
      FUN_00040c88(1,PTR_s_NO_TAG_00041260,PTR_s____Application_src_middleware_ee_0004125c,0xa1,
                   PTR_s_NVM_DATA_change__upgate_DFLASH_D_00041258);
      FUN_0003042c(local_34,0,0x24);
      local_90 = *(undefined4 *)(DAT_00041264 + 0xdc);
      uStack_8c = *(undefined4 *)(DAT_00041264 + 0xe0);
      uStack_88 = *(undefined4 *)(DAT_00041264 + 0xe4);
      uStack_84 = *(undefined4 *)(DAT_00041264 + 0xe8);
      puVar7 = (undefined4 *)(DAT_00041264 + 0x146);
      puVar6 = local_80;
      do {
        uVar3 = puVar7[1];
        uVar4 = puVar7[2];
        uVar5 = puVar7[3];
        *puVar6 = *puVar7;
        puVar6[1] = uVar3;
        puVar6[2] = uVar4;
        puVar6[3] = uVar5;
        puVar6 = puVar6 + 4;
        puVar7 = puVar7 + 4;
      } while (puVar7 != (undefined4 *)(DAT_00041264 + 0x176));
      *puVar6 = *puVar7;
      local_4c = *(undefined4 *)(DAT_00041264 + 0x17a);
      uStack_48 = *(undefined4 *)(DAT_00041264 + 0x17e);
      uStack_44 = *(undefined4 *)(DAT_00041264 + 0x182);
      uStack_40 = *(undefined4 *)(DAT_00041264 + 0x186);
      local_3c = *(undefined4 *)(DAT_00041264 + 0x18a);
      uStack_38 = *(undefined4 *)(DAT_00041264 + 0x18e);
      local_34[0] = *(undefined2 *)(DAT_00041264 + 0x192);
      local_14 = FUN_0002ff64(&local_90,0x7c,0xffffffff,1);
      iVar2 = FUN_0005c4f8(&local_90,DAT_00041254,0x80);
      puVar6 = DAT_0004123c;
      if (iVar2 == 0) {
        *DAT_0004123c = local_90;
        puVar6[1] = uStack_8c;
        puVar6[2] = uStack_88;
        puVar6[3] = uStack_84;
        puVar6 = DAT_00041244;
        *DAT_00041244 = local_80[0];
        puVar6[1] = local_80[1];
        puVar6[2] = local_80[2];
        puVar6[3] = local_80[3];
        puVar6[4] = local_80[4];
        puVar6[5] = local_80[5];
        puVar6[6] = local_80[6];
        puVar6[7] = local_80[7];
        puVar6[8] = local_60;
        puVar6[9] = uStack_5c;
        puVar6[10] = uStack_58;
        puVar6[0xb] = uStack_54;
        puVar6[0xc] = local_50;
        puVar6 = DAT_0004124c;
        *DAT_0004124c = local_4c;
        puVar6[1] = uStack_48;
        puVar6[2] = uStack_44;
        puVar6[3] = uStack_40;
        puVar6[4] = local_3c;
        puVar6[5] = uStack_38;
        *(short *)(puVar6 + 6) = local_34[0];
      }
    }
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}

