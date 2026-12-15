// 功能：功能未能确认；检查 param_2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0001b1de
// address: 0x1b1de
// body: available
// range: 0x1b1de-0x1b475 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0001b1de(int *param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
  if ((param_2 & 1) == 0) {
    if ((param_2 & 2) == 0) {
      if ((param_2 & 4) == 0) goto LAB_0001b2e4;
      puVar3 = (uint *)*param_1;
      uVar1 = *puVar3;
      if (param_3 == 0) goto LAB_0001b3ba;
    }
    else {
      puVar3 = (uint *)*param_1;
      uVar1 = *puVar3;
      if (param_3 == 0) goto LAB_0001b2d8;
LAB_0001b200:
      *puVar3 = uVar1 | 0x80;
      if ((param_2 & 4) == 0) goto LAB_0001b2e4;
      puVar3 = (uint *)*param_1;
      uVar1 = *puVar3;
    }
LAB_0001b210:
    *puVar3 = uVar1 | 0x40;
    if ((param_2 & 8) == 0) {
LAB_0001b3c6:
      if ((param_2 & 0x10) != 0) {
        iVar2 = *param_1;
        uVar1 = *(uint *)(iVar2 + 0x2c);
        if (param_3 == 0) goto LAB_0001b3d6;
        goto LAB_0001b232;
      }
LAB_0001b2fe:
      if ((param_2 & 0x20) == 0) goto LAB_0001b3e2;
      puVar3 = (uint *)*param_1;
      uVar1 = *puVar3;
      if (param_3 == 0) goto LAB_0001b30c;
    }
    else {
      puVar3 = (uint *)*param_1;
      uVar1 = *puVar3;
LAB_0001b222:
      *puVar3 = uVar1 | 0x4000;
      if ((param_2 & 0x10) == 0) goto LAB_0001b2fe;
      iVar2 = *param_1;
      uVar1 = *(uint *)(iVar2 + 0x2c);
LAB_0001b232:
      *(uint *)(iVar2 + 0x2c) = uVar1 | 0x100;
      if ((param_2 & 0x20) == 0) goto LAB_0001b3e2;
      puVar3 = (uint *)*param_1;
      uVar1 = *puVar3;
    }
    *puVar3 = uVar1 | 0x20;
    if ((param_2 & 0x40) == 0) goto LAB_0001b252;
    puVar3 = (uint *)*param_1;
    uVar1 = *puVar3;
LAB_0001b3f2:
    *puVar3 = uVar1 | 0x4000000;
    if ((param_2 & 0x80) == 0) {
LAB_0001b328:
      if ((param_2 & 0x100) != 0) {
        puVar3 = (uint *)*param_1;
        uVar1 = *puVar3;
        if (param_3 == 0) goto LAB_0001b336;
        goto LAB_0001b414;
      }
LAB_0001b270:
      if ((param_2 & 0x200) == 0) goto LAB_0001b342;
      iVar2 = *param_1;
      uVar1 = *(uint *)(iVar2 + 8);
      if (param_3 == 0) goto LAB_0001b280;
    }
    else {
      iVar2 = *param_1;
      uVar1 = *(uint *)(iVar2 + 4);
LAB_0001b402:
      *(uint *)(iVar2 + 4) = uVar1 | 0x80;
      if ((param_2 & 0x100) == 0) goto LAB_0001b270;
      puVar3 = (uint *)*param_1;
      uVar1 = *puVar3;
LAB_0001b414:
      *puVar3 = uVar1 | 0x10;
      if ((param_2 & 0x200) == 0) goto LAB_0001b342;
      iVar2 = *param_1;
      uVar1 = *(uint *)(iVar2 + 8);
    }
    *(uint *)(iVar2 + 8) = uVar1 | 0x400;
    if ((param_2 & 0x400) == 0) goto LAB_0001b28c;
    puVar3 = (uint *)*param_1;
    uVar1 = *puVar3;
LAB_0001b436:
    *puVar3 = uVar1 | 0x100;
    if ((param_2 & 0x3800) == 0) {
LAB_0001b35c:
      if ((param_2 & 0x4000) == 0) {
        return;
      }
      puVar3 = (uint *)*param_1;
      uVar1 = *puVar3;
      if (param_3 == 0) goto LAB_0001b36a;
    }
    else {
      iVar2 = *param_1;
      uVar1 = *(uint *)(iVar2 + 8);
LAB_0001b446:
      *(uint *)(iVar2 + 8) = uVar1 | 1;
      if ((param_2 & 0x4000) == 0) {
        return;
      }
      puVar3 = (uint *)*param_1;
      uVar1 = *puVar3;
    }
    *puVar3 = uVar1 | 0x8000000;
  }
  else {
    iVar2 = *param_1;
    if (param_3 == 0) {
      *(uint *)(iVar2 + 0x2c) = *(uint *)(iVar2 + 0x2c) & 0xfffffdff;
      if ((param_2 & 2) != 0) {
        puVar3 = (uint *)*param_1;
        uVar1 = *puVar3;
LAB_0001b2d8:
        *puVar3 = uVar1 & 0xffffff7f;
        if ((param_2 & 4) != 0) {
          puVar3 = (uint *)*param_1;
          uVar1 = *puVar3;
          goto LAB_0001b3ba;
        }
        goto LAB_0001b2e4;
      }
      if ((param_2 & 4) == 0) goto LAB_0001b2e4;
      puVar3 = (uint *)*param_1;
      uVar1 = *puVar3;
LAB_0001b3ba:
      *puVar3 = uVar1 & 0xffffffbf;
      if ((param_2 & 8) == 0) goto LAB_0001b3c6;
      puVar3 = (uint *)*param_1;
      uVar1 = *puVar3;
    }
    else {
      *(uint *)(iVar2 + 0x2c) = *(uint *)(iVar2 + 0x2c) | 0x200;
      if ((param_2 & 2) != 0) {
        puVar3 = (uint *)*param_1;
        uVar1 = *puVar3;
        goto LAB_0001b200;
      }
      if ((param_2 & 4) != 0) {
        puVar3 = (uint *)*param_1;
        uVar1 = *puVar3;
        goto LAB_0001b210;
      }
LAB_0001b2e4:
      if ((param_2 & 8) == 0) goto LAB_0001b3c6;
      puVar3 = (uint *)*param_1;
      uVar1 = *puVar3;
      if (param_3 != 0) goto LAB_0001b222;
    }
    *puVar3 = uVar1 & 0xffffbfff;
    if ((param_2 & 0x10) == 0) goto LAB_0001b2fe;
    iVar2 = *param_1;
    uVar1 = *(uint *)(iVar2 + 0x2c);
LAB_0001b3d6:
    *(uint *)(iVar2 + 0x2c) = uVar1 & 0xfffffeff;
    if ((param_2 & 0x20) == 0) {
LAB_0001b3e2:
      if ((param_2 & 0x40) != 0) {
        puVar3 = (uint *)*param_1;
        uVar1 = *puVar3;
        if (param_3 != 0) goto LAB_0001b3f2;
        goto LAB_0001b31c;
      }
LAB_0001b252:
      if ((param_2 & 0x80) == 0) goto LAB_0001b328;
      iVar2 = *param_1;
      uVar1 = *(uint *)(iVar2 + 4);
      if (param_3 != 0) goto LAB_0001b402;
    }
    else {
      puVar3 = (uint *)*param_1;
      uVar1 = *puVar3;
LAB_0001b30c:
      *puVar3 = uVar1 & 0xffffffdf;
      if ((param_2 & 0x40) == 0) goto LAB_0001b252;
      puVar3 = (uint *)*param_1;
      uVar1 = *puVar3;
LAB_0001b31c:
      *puVar3 = uVar1 & 0xfbffffff;
      if ((param_2 & 0x80) == 0) goto LAB_0001b328;
      iVar2 = *param_1;
      uVar1 = *(uint *)(iVar2 + 4);
    }
    *(uint *)(iVar2 + 4) = uVar1 & 0xffffff7f;
    if ((param_2 & 0x100) == 0) goto LAB_0001b270;
    puVar3 = (uint *)*param_1;
    uVar1 = *puVar3;
LAB_0001b336:
    *puVar3 = uVar1 & 0xffffffef;
    if ((param_2 & 0x200) == 0) {
LAB_0001b342:
      if ((param_2 & 0x400) == 0) goto LAB_0001b28c;
      puVar3 = (uint *)*param_1;
      uVar1 = *puVar3;
      if (param_3 != 0) goto LAB_0001b436;
LAB_0001b350:
      *puVar3 = uVar1 & 0xfffffeff;
      if ((param_2 & 0x3800) == 0) goto LAB_0001b35c;
      iVar2 = *param_1;
      uVar1 = *(uint *)(iVar2 + 8);
    }
    else {
      iVar2 = *param_1;
      uVar1 = *(uint *)(iVar2 + 8);
LAB_0001b280:
      *(uint *)(iVar2 + 8) = uVar1 & 0xfffffbff;
      if ((param_2 & 0x400) != 0) {
        puVar3 = (uint *)*param_1;
        uVar1 = *puVar3;
        goto LAB_0001b350;
      }
LAB_0001b28c:
      if ((param_2 & 0x3800) == 0) goto LAB_0001b35c;
      iVar2 = *param_1;
      uVar1 = *(uint *)(iVar2 + 8);
      if (param_3 != 0) goto LAB_0001b446;
    }
    *(uint *)(iVar2 + 8) = uVar1 & 0xfffffffe;
    if ((param_2 & 0x4000) == 0) {
      return;
    }
    puVar3 = (uint *)*param_1;
    uVar1 = *puVar3;
LAB_0001b36a:
    *puVar3 = uVar1 & 0xf7ffffff;
  }
  return;
}

