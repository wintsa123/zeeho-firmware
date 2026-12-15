// 功能：功能未能确认；检查 uVar3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00088b78
// address: 0x88b78
// body: available
// range: 0x88b78-0x88d75 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x88c12 to 0x8959c FUN_0008959c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x88c94 to 0x8959c FUN_0008959c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x88cba to 0x8959c FUN_0008959c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00088b78(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  
  if (param_2 == 0) {
    return;
  }
  FUN_00089590();
  iVar1 = DAT_00088d78;
  uVar3 = *(uint *)(param_2 + -4);
  iVar8 = param_2 + -8;
  uVar2 = uVar3 & 0xfffffffe;
  puVar9 = (uint *)(iVar8 + uVar2);
  uVar5 = puVar9[1] & 0xfffffffc;
  if (*(uint **)(DAT_00088d78 + 8) == puVar9) {
    uVar5 = uVar5 + uVar2;
    if (-1 < (int)(uVar3 << 0x1f)) {
      iVar8 = iVar8 - *(int *)(param_2 + -8);
      uVar5 = uVar5 + *(int *)(param_2 + -8);
      iVar4 = *(int *)(iVar8 + 8);
      iVar7 = *(int *)(iVar8 + 0xc);
      *(int *)(iVar4 + 0xc) = iVar7;
      *(int *)(iVar7 + 8) = iVar4;
    }
    *(uint *)(iVar8 + 4) = uVar5 | 1;
    puVar9 = DAT_00088d7c;
    *(int *)(iVar1 + 8) = iVar8;
    if (*puVar9 <= uVar5) {
      FUN_00088ad8(param_1,*DAT_00088d80);
    }
    goto LAB_00088c0c;
  }
  puVar9[1] = uVar5;
  if ((int)(uVar3 << 0x1f) < 0) {
    if (*(int *)((int)puVar9 + uVar5 + 4) << 0x1f < 0) {
      *(uint *)(param_2 + -4) = uVar2 | 1;
      *puVar9 = uVar2;
    }
    else {
LAB_00088c26:
      uVar2 = uVar2 + uVar5;
      uVar3 = iVar1 + 8;
      uVar5 = puVar9[2];
      if (uVar5 == uVar3) {
        *(int *)(iVar1 + 0x10) = iVar8;
        *(int *)(iVar1 + 0x14) = iVar8;
        *(uint *)(iVar8 + 8) = uVar3;
        *(uint *)(iVar8 + 0xc) = uVar3;
        *(uint *)(iVar8 + 4) = uVar2 | 1;
        *(uint *)(iVar8 + uVar2) = uVar2;
        goto LAB_00088c0c;
      }
      uVar3 = puVar9[3];
      *(uint *)(uVar5 + 0xc) = uVar3;
      *(uint *)(uVar3 + 8) = uVar5;
      *(uint *)(iVar8 + 4) = uVar2 | 1;
      *(uint *)(iVar8 + uVar2) = uVar2;
    }
  }
  else {
    iVar8 = iVar8 - *(int *)(param_2 + -8);
    uVar2 = uVar2 + *(int *)(param_2 + -8);
    iVar4 = *(int *)(iVar8 + 8);
    if (iVar4 == iVar1 + 8) {
      if (-1 < *(int *)((int)puVar9 + uVar5 + 4) << 0x1f) {
        uVar5 = uVar5 + uVar2;
        uVar2 = puVar9[2];
        uVar3 = puVar9[3];
        *(uint *)(uVar2 + 0xc) = uVar3;
        *(uint *)(uVar3 + 8) = uVar2;
        *(uint *)(iVar8 + 4) = uVar5 | 1;
        *(uint *)(iVar8 + uVar5) = uVar5;
        FUN_0008959c(param_1,uVar2,uVar5 | 1,param_4);
        return;
      }
      *(uint *)(iVar8 + 4) = uVar2 | 1;
      *puVar9 = uVar2;
      goto LAB_00088c0c;
    }
    uVar3 = *(uint *)((int)puVar9 + uVar5 + 4);
    iVar7 = *(int *)(iVar8 + 0xc);
    *(int *)(iVar4 + 0xc) = iVar7;
    *(int *)(iVar7 + 8) = iVar4;
    if ((uVar3 & 1) == 0) goto LAB_00088c26;
    *(uint *)(iVar8 + 4) = uVar2 | 1;
    *puVar9 = uVar2;
  }
  if (0x1ff < uVar2) {
    uVar3 = uVar2 >> 9;
    if (uVar2 < 0xa00) {
      iVar4 = (uVar2 >> 6) + 0x38;
      iVar7 = ((uVar2 >> 6) + 0x39) * 8;
    }
    else if (uVar3 < 0x15) {
      iVar4 = uVar3 + 0x5b;
      iVar7 = (uVar3 + 0x5c) * 8;
    }
    else if (uVar3 < 0x55) {
      iVar4 = (uVar2 >> 0xc) + 0x6e;
      iVar7 = ((uVar2 >> 0xc) + 0x6f) * 8;
    }
    else if (uVar3 < 0x155) {
      iVar4 = (uVar2 >> 0xf) + 0x77;
      iVar7 = ((uVar2 >> 0xf) + 0x78) * 8;
    }
    else if (uVar3 < 0x555) {
      iVar4 = (uVar2 >> 0x12) + 0x7c;
      iVar7 = ((uVar2 >> 0x12) + 0x7d) * 8;
    }
    else {
      iVar7 = 0x3f8;
      iVar4 = 0x7e;
    }
    iVar6 = *(int *)(iVar1 + iVar7);
    iVar7 = iVar1 + iVar7 + -8;
    if (iVar7 == iVar6) {
      uVar2 = *(uint *)(iVar1 + 4);
      uVar3 = 1 << (iVar4 >> 2 & 0xffU) | uVar2;
      *(uint *)(iVar1 + 4) = uVar3;
    }
    else {
      do {
        uVar3 = *(uint *)(iVar6 + 4) & 0xfffffffc;
        if (uVar3 <= uVar2) break;
        iVar6 = *(int *)(iVar6 + 8);
      } while (iVar7 != iVar6);
      iVar7 = *(int *)(iVar6 + 0xc);
    }
    *(int *)(iVar8 + 8) = iVar6;
    *(int *)(iVar8 + 0xc) = iVar7;
    *(int *)(iVar7 + 8) = iVar8;
    *(int *)(iVar6 + 0xc) = iVar8;
    FUN_0008959c(param_1,uVar2,uVar3,param_4);
    return;
  }
  iVar7 = (uVar2 >> 3) + 1;
  *(uint *)(iVar1 + 4) = 1 << (uVar2 >> 5 & 0xff) | *(uint *)(iVar1 + 4);
  iVar4 = *(int *)(iVar1 + iVar7 * 8);
  *(int *)(iVar8 + 8) = iVar4;
  *(int *)(iVar8 + 0xc) = iVar1 + iVar7 * 8 + -8;
  *(int *)(iVar1 + iVar7 * 8) = iVar8;
  *(int *)(iVar4 + 0xc) = iVar8;
LAB_00088c0c:
  FUN_0008959c(param_1);
  return;
}

