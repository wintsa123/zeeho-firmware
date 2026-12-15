// 功能：功能未能确认；根据 uVar5 分派处理分支。
// rea decompile_all
// name: FUN_0001e140
// address: 0x1e140
// body: available
// range: 0x1e140-0x1e15d inclusive
// range: 0x1e162-0x1e1d1 inclusive
// range: 0x1e1d6-0x1e25d inclusive
// range: 0x1e26e-0x1e337 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0001e140(int *param_1,byte *param_2)

{
  ushort uVar1;
  int iVar2;
  uint *puVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  
  uVar9 = (uint)*param_2;
  uVar10 = (uint)*param_2;
  iVar2 = *param_1 + 0x80;
  uVar5 = (*(uint *)(*param_1 + 0xc00) & 0x3ffff) >> 0x10;
  switch(uVar5) {
  case 0:
    iVar8 = 4;
    goto LAB_0001e17a;
  case 1:
    iVar8 = 6;
LAB_0001e1d8:
    iVar6 = (int)((ulonglong)DAT_0001e33c * (ulonglong)uVar10 >> 0x20);
    puVar3 = (uint *)(iVar2 + (uVar9 * iVar8 + ((iVar6 + (uVar10 - iVar6 >> 1) & 0xfffff) >> 4) * 2)
                              * 4);
    break;
  case 2:
    iVar8 = 10;
LAB_0001e1fa:
    puVar3 = (uint *)(iVar2 + (uVar9 * iVar8 +
                              ((uint)((ulonglong)DAT_0001e340 * (ulonglong)uVar10 >> 0x20) & 0xf8))
                              * 4);
    break;
  case 3:
    iVar8 = 0x12;
LAB_0001e210:
    iVar6 = (int)((ulonglong)DAT_0001e344 * (ulonglong)uVar10 >> 0x20);
    puVar3 = (uint *)(iVar2 + (uVar9 * iVar8 + ((iVar6 + (uVar10 - iVar6 >> 1) & 0x3ffff) >> 2) * 2)
                              * 4);
    break;
  default:
    iVar8 = 0;
    if (uVar5 != 0) {
      if (uVar5 != 1) {
        if (uVar5 != 2) {
          iVar8 = 0;
          goto LAB_0001e210;
        }
        iVar8 = 0;
        goto LAB_0001e1fa;
      }
      iVar8 = 0;
      goto LAB_0001e1d8;
    }
LAB_0001e17a:
    puVar3 = (uint *)(iVar2 + uVar9 * iVar8 * 4);
  }
  iVar2 = *(int *)(param_2 + 4);
  uVar5 = *puVar3;
  *puVar3 = uVar5 & 0xff9fffff;
  puVar3[1] = DAT_0001e338 & iVar2 << 0x12 | puVar3[1] & 0xe003ffff;
  *puVar3 = (param_2[0x48] & 0xf) << 0x10 | uVar5 & 0xff90ffff;
  uVar9 = (uint)*param_2;
  uVar10 = (uint)*param_2;
  iVar2 = *param_1 + 0x80;
  uVar5 = (*(uint *)(*param_1 + 0xc00) & 0x3ffff) >> 0x10;
  switch(uVar5) {
  case 0:
    iVar8 = 4;
    goto LAB_0001e248;
  case 1:
    iVar8 = 6;
LAB_0001e270:
    iVar6 = (int)((ulonglong)DAT_0001e33c * (ulonglong)uVar10 >> 0x20);
    iVar2 = iVar2 + (uVar9 * iVar8 + ((iVar6 + (uVar10 - iVar6 >> 1) & 0xfffff) >> 4) * 2) * 4;
    break;
  case 2:
    iVar8 = 10;
LAB_0001e292:
    iVar2 = iVar2 + (uVar9 * iVar8 +
                    ((uint)((ulonglong)DAT_0001e340 * (ulonglong)uVar10 >> 0x20) & 0xf8)) * 4;
    break;
  case 3:
    iVar8 = 0x12;
LAB_0001e2a8:
    iVar6 = (int)((ulonglong)DAT_0001e344 * (ulonglong)uVar10 >> 0x20);
    iVar2 = iVar2 + (uVar9 * iVar8 + ((iVar6 + (uVar10 - iVar6 >> 1) & 0x3ffff) >> 2) * 2) * 4;
    break;
  default:
    iVar8 = 0;
    if (uVar5 != 0) {
      if (uVar5 != 1) {
        if (uVar5 != 2) {
          iVar8 = 0;
          goto LAB_0001e2a8;
        }
        iVar8 = 0;
        goto LAB_0001e292;
      }
      iVar8 = 0;
      goto LAB_0001e270;
    }
LAB_0001e248:
    iVar2 = iVar2 + uVar9 * iVar8 * 4;
  }
  uVar7 = *(ushort *)(iVar2 + 2) & 0xf;
  switch(uVar7) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
    if ((*(ushort *)(iVar2 + 2) & 0xf) == 0) {
      return;
    }
    break;
  case 9:
    uVar7 = 0xc;
    break;
  case 10:
    uVar7 = 0x10;
    break;
  case 0xb:
    uVar7 = 0x14;
    break;
  case 0xc:
    uVar7 = 0x18;
    break;
  case 0xd:
    uVar7 = 0x20;
    break;
  case 0xe:
    uVar7 = 0x30;
    break;
  case 0xf:
    uVar7 = 0x40;
    break;
  default:
    goto switchD_0001e25a_default;
  }
  puVar3 = puVar3 + 2;
  param_2 = param_2 + 8;
  uVar4 = 0;
  do {
    uVar1 = uVar4 & 3;
    if (uVar1 == 0) {
      *puVar3 = 0;
      *puVar3 = (uint)*param_2 << 0x18;
    }
    else if (uVar1 == 1) {
      *puVar3 = *puVar3 | (uint)*param_2 << 0x10;
    }
    else if (uVar1 == 2) {
      *puVar3 = *puVar3 | (uint)*param_2 << 8;
    }
    else {
      *puVar3 = *puVar3 | (uint)*param_2;
      puVar3 = puVar3 + 1;
    }
    uVar4 = uVar4 + 1;
    param_2 = param_2 + 1;
  } while ((uVar4 & 0xff) < uVar7);
switchD_0001e25a_default:
  return;
}

