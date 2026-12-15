// 功能：功能未能确认；函数体调用了 FUN_00089030、FUN_00089590。
// rea decompile_all
// name: FUN_0008c028
// address: 0x8c028
// body: available
// range: 0x8c028-0x8c34f inclusive
// range: 0x8c354-0x8c3f9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x8c16a to 0x89030 FUN_00089030 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0008c028(undefined4 *param_1,int *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  
  if (param_2 == (int *)0x0) {
    piVar2 = (int *)FUN_00089030(param_1,param_3,param_3,param_4);
    return piVar2;
  }
  FUN_00089590();
  iVar4 = DAT_0008c350;
  if (param_3 + 0xb < 0x17) {
    uVar9 = 0x10;
  }
  else {
    uVar9 = param_3 + 0xb & 0xfffffff8;
    if ((int)uVar9 < 0) goto LAB_0008c10a;
  }
  if (uVar9 < param_3) {
LAB_0008c10a:
    *param_1 = 0xc;
    return (int *)0x0;
  }
  uVar5 = param_2[-1];
  uVar10 = uVar5 & 0xfffffffc;
  piVar2 = param_2 + -2;
  uVar8 = uVar10;
  if ((int)uVar9 <= (int)uVar10) goto LAB_0008c122;
  iVar1 = (int)piVar2 + uVar10;
  if (*(int *)(DAT_0008c350 + 8) == iVar1) {
    uVar8 = *(uint *)(*(int *)(DAT_0008c350 + 8) + 4) & 0xfffffffc;
    iVar1 = uVar10 + uVar8;
    if ((int)(uVar9 + 0x10) <= iVar1) {
      *(uint *)(DAT_0008c350 + 8) = (int)piVar2 + uVar9;
      *(uint *)((int)piVar2 + uVar9 + 4) = iVar1 - uVar9 | 1;
      param_2[-1] = uVar9 | param_2[-1] & 1U;
      FUN_0008959c(param_1);
      return param_2;
    }
    if (-1 < (int)(uVar5 << 0x1f)) {
      piVar11 = (int *)((int)piVar2 - param_2[-2]);
      uVar5 = piVar11[1] & 0xfffffffc;
      iVar1 = uVar8 + uVar5 + uVar10;
      if ((int)(uVar9 + 0x10) <= iVar1) {
        iVar6 = piVar11[3];
        piVar2 = piVar11 + 2;
        iVar3 = *piVar2;
        uVar10 = uVar10 - 4;
        *(int *)(iVar3 + 0xc) = iVar6;
        *(int *)(iVar6 + 8) = iVar3;
        if (uVar10 < 0x25) {
          if (uVar10 < 0x14) {
            piVar7 = piVar2;
          }
          else {
            piVar11[2] = *param_2;
            piVar11[3] = param_2[1];
            if (uVar10 < 0x1c) {
              param_2 = param_2 + 2;
              piVar7 = piVar11 + 4;
            }
            else {
              piVar11[4] = param_2[2];
              piVar11[5] = param_2[3];
              if (uVar10 == 0x24) {
                piVar11[6] = param_2[4];
                piVar11[7] = param_2[5];
                param_2 = param_2 + 6;
                piVar7 = piVar11 + 8;
              }
              else {
                param_2 = param_2 + 4;
                piVar7 = piVar11 + 6;
              }
            }
          }
          *piVar7 = *param_2;
          piVar7[1] = param_2[1];
          piVar7[2] = param_2[2];
        }
        else {
          FUN_0008beec(piVar2,param_2);
          iVar4 = DAT_0008c3fc;
        }
        *(uint *)(iVar4 + 8) = (int)piVar11 + uVar9;
        *(uint *)((int)piVar11 + uVar9 + 4) = iVar1 - uVar9 | 1;
        piVar11[1] = uVar9 | piVar11[1] & 1U;
        FUN_0008959c(param_1);
        return piVar2;
      }
LAB_0008c0a6:
      uVar8 = uVar10 + uVar5;
      if ((int)uVar9 <= (int)uVar8) {
        iVar1 = piVar11[3];
        piVar7 = piVar11 + 2;
        iVar4 = *piVar7;
        uVar10 = uVar10 - 4;
        *(int *)(iVar4 + 0xc) = iVar1;
        *(int *)(iVar1 + 8) = iVar4;
        piVar2 = piVar11;
        if (uVar10 < 0x25) {
          if (uVar10 < 0x14) {
            piVar11 = piVar7;
          }
          else {
            piVar11[2] = *param_2;
            piVar11[3] = param_2[1];
            if (uVar10 < 0x1c) {
              param_2 = param_2 + 2;
              piVar11 = piVar11 + 4;
            }
            else {
              piVar11[4] = param_2[2];
              piVar11[5] = param_2[3];
              if (uVar10 == 0x24) {
                piVar11[6] = param_2[4];
                piVar11[7] = param_2[5];
                param_2 = param_2 + 6;
                piVar11 = piVar11 + 8;
              }
              else {
                param_2 = param_2 + 4;
                piVar11 = piVar11 + 6;
              }
            }
          }
          *piVar11 = *param_2;
          piVar11[1] = param_2[1];
          piVar11[2] = param_2[2];
          param_2 = piVar7;
        }
        else {
          FUN_0008beec(piVar7,param_2);
          param_2 = piVar7;
        }
        goto LAB_0008c122;
      }
    }
  }
  else if (*(int *)((*(uint *)(iVar1 + 4) & 0xfffffffe) + iVar1 + 4) << 0x1f < 0) {
    if (-1 < (int)(uVar5 << 0x1f)) {
      piVar11 = (int *)((int)piVar2 - param_2[-2]);
      uVar5 = piVar11[1] & 0xfffffffc;
      goto LAB_0008c0a6;
    }
  }
  else {
    uVar12 = *(uint *)(iVar1 + 4) & 0xfffffffc;
    uVar8 = uVar10 + uVar12;
    if ((int)uVar9 <= (int)uVar8) {
      iVar4 = *(int *)(iVar1 + 8);
      iVar1 = *(int *)(iVar1 + 0xc);
      *(int *)(iVar4 + 0xc) = iVar1;
      *(int *)(iVar1 + 8) = iVar4;
      goto LAB_0008c122;
    }
    if (-1 < (int)(uVar5 << 0x1f)) {
      piVar11 = (int *)((int)piVar2 - param_2[-2]);
      uVar5 = piVar11[1] & 0xfffffffc;
      uVar8 = uVar12 + uVar5 + uVar10;
      if ((int)uVar9 <= (int)uVar8) {
        iVar4 = *(int *)(iVar1 + 8);
        iVar1 = *(int *)(iVar1 + 0xc);
        *(int *)(iVar4 + 0xc) = iVar1;
        *(int *)(iVar1 + 8) = iVar4;
        piVar7 = piVar11 + 2;
        iVar4 = *piVar7;
        iVar1 = piVar11[3];
        *(int *)(iVar4 + 0xc) = iVar1;
        uVar10 = uVar10 - 4;
        *(int *)(iVar1 + 8) = iVar4;
        piVar2 = piVar11;
        if (uVar10 < 0x25) {
          if (uVar10 < 0x14) {
            piVar11 = piVar7;
          }
          else {
            piVar11[2] = *param_2;
            piVar11[3] = param_2[1];
            if (uVar10 < 0x1c) {
              param_2 = param_2 + 2;
              piVar11 = piVar11 + 4;
            }
            else {
              piVar11[4] = param_2[2];
              piVar11[5] = param_2[3];
              if (uVar10 == 0x24) {
                piVar11[6] = param_2[4];
                piVar11[7] = param_2[5];
                param_2 = param_2 + 6;
                piVar11 = piVar11 + 8;
              }
              else {
                param_2 = param_2 + 4;
                piVar11 = piVar11 + 6;
              }
            }
          }
          *piVar11 = *param_2;
          piVar11[1] = param_2[1];
          piVar11[2] = param_2[2];
          param_2 = piVar7;
        }
        else {
          FUN_0008beec(piVar7,param_2);
          param_2 = piVar7;
        }
        goto LAB_0008c122;
      }
      goto LAB_0008c0a6;
    }
  }
  piVar11 = (int *)FUN_00089030(param_1,param_3);
  if (piVar11 != (int *)0x0) {
    if ((int *)((param_2[-1] & 0xfffffffeU) + (int)piVar2) == piVar11 + -2) {
      uVar8 = uVar10 + (piVar11[-1] & 0xfffffffcU);
LAB_0008c122:
      if (uVar8 - uVar9 < 0x10) {
        piVar2[1] = piVar2[1] & 1U | uVar8;
        *(uint *)((int)piVar2 + uVar8 + 4) = *(uint *)((int)piVar2 + uVar8 + 4) | 1;
      }
      else {
        piVar2[1] = piVar2[1] & 1U | uVar9;
        *(uint *)((int)piVar2 + uVar9 + 4) = uVar8 - uVar9 | 1;
        *(uint *)((int)piVar2 + uVar8 + 4) = *(uint *)((int)piVar2 + uVar8 + 4) | 1;
        FUN_00088b78(param_1,(int)piVar2 + uVar9 + 8);
      }
      FUN_0008959c(param_1);
      return param_2;
    }
    uVar10 = uVar10 - 4;
    if (uVar10 < 0x25) {
      if (uVar10 < 0x14) {
        piVar2 = param_2;
        piVar7 = piVar11;
      }
      else {
        *piVar11 = *param_2;
        piVar11[1] = param_2[1];
        if (uVar10 < 0x1c) {
          piVar2 = param_2 + 2;
          piVar7 = piVar11 + 2;
        }
        else {
          piVar11[2] = param_2[2];
          piVar11[3] = param_2[3];
          if (uVar10 == 0x24) {
            piVar11[4] = param_2[4];
            piVar11[5] = param_2[5];
            piVar2 = param_2 + 6;
            piVar7 = piVar11 + 6;
          }
          else {
            piVar2 = param_2 + 4;
            piVar7 = piVar11 + 4;
          }
        }
      }
      *piVar7 = *piVar2;
      piVar7[1] = piVar2[1];
      piVar7[2] = piVar2[2];
    }
    else {
      FUN_0008beec(piVar11,param_2);
    }
    FUN_00088b78(param_1,param_2);
  }
  FUN_0008959c(param_1);
  return piVar11;
}

