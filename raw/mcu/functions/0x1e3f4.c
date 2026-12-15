// 功能：功能未能确认；根据 uVar4 分派处理分支。
// rea decompile_all
// name: FUN_0001e3f4
// address: 0x1e3f4
// body: available
// range: 0x1e3f4-0x1e413 inclusive
// range: 0x1e418-0x1e447 inclusive
// range: 0x1e458-0x1e4e9 inclusive
// range: 0x1e4ee-0x1e537 inclusive
// range: 0x1e548-0x1e5fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0001e3f4(int *param_1,byte *param_2)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  
  uVar12 = (uint)*param_2;
  uVar10 = (uint)*param_2;
  iVar9 = *param_1 + 0x80;
  uVar4 = (*(uint *)(*param_1 + 0xc00) & 0x3ffff) >> 0x10;
  switch(uVar4) {
  case 0:
    iVar5 = 4;
    goto LAB_0001e430;
  case 1:
    iVar5 = 6;
LAB_0001e45a:
    iVar8 = (int)((ulonglong)DAT_0001e5fc * (ulonglong)uVar10 >> 0x20);
    puVar6 = (uint *)(iVar9 + (uVar12 * iVar5 + ((iVar8 + (uVar10 - iVar8 >> 1) & 0xfffff) >> 4) * 2
                              ) * 4);
    break;
  case 2:
    iVar5 = 10;
LAB_0001e47c:
    puVar6 = (uint *)(iVar9 + (uVar12 * iVar5 +
                              ((uint)((ulonglong)DAT_0001e600 * (ulonglong)uVar10 >> 0x20) & 0xf8))
                              * 4);
    break;
  case 3:
    iVar5 = 0x12;
LAB_0001e492:
    iVar8 = (int)((ulonglong)DAT_0001e604 * (ulonglong)uVar10 >> 0x20);
    puVar6 = (uint *)(iVar9 + (uVar12 * iVar5 + ((iVar8 + (uVar10 - iVar8 >> 1) & 0x3ffff) >> 2) * 2
                              ) * 4);
    break;
  default:
    iVar5 = 0;
    if (uVar4 != 0) {
      if (uVar4 != 1) {
        if (uVar4 != 2) {
          iVar5 = 0;
          goto LAB_0001e492;
        }
        iVar5 = 0;
        goto LAB_0001e47c;
      }
      iVar5 = 0;
      goto LAB_0001e45a;
    }
LAB_0001e430:
    puVar6 = (uint *)(iVar9 + uVar12 * iVar5 * 4);
  }
  uVar2 = *(ushort *)((int)puVar6 + 2) & 0xf;
  bVar1 = (byte)uVar2;
  switch(uVar2) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
    break;
  case 9:
    bVar1 = 0xc;
    break;
  case 10:
    bVar1 = 0x10;
    break;
  case 0xb:
    bVar1 = 0x14;
    break;
  case 0xc:
    bVar1 = 0x18;
    break;
  case 0xd:
    bVar1 = 0x20;
    break;
  case 0xe:
    bVar1 = 0x30;
    break;
  case 0xf:
    bVar1 = 0x40;
    break;
  default:
    bVar1 = 0;
  }
  param_2[0x48] = bVar1;
  if ((*puVar6 & 0x200000) == 0) {
    uVar4 = (puVar6[1] & 0x1fffffff) >> 0x12;
  }
  else {
    uVar4 = puVar6[1] & 0x1fffffff;
  }
  *(uint *)(param_2 + 4) = uVar4;
  puVar6 = puVar6 + 2;
  iVar9 = *param_1 + 0x80;
  uVar4 = (*(uint *)(*param_1 + 0xc00) & 0x3ffff) >> 0x10;
  switch(uVar4) {
  case 0:
    iVar5 = 4;
    goto LAB_0001e522;
  case 1:
    iVar5 = 6;
LAB_0001e54a:
    iVar8 = (int)((ulonglong)DAT_0001e5fc * (ulonglong)uVar10 >> 0x20);
    iVar9 = iVar9 + (uVar12 * iVar5 + ((iVar8 + (uVar10 - iVar8 >> 1) & 0xfffff) >> 4) * 2) * 4;
    break;
  case 2:
    iVar5 = 10;
LAB_0001e56a:
    iVar9 = iVar9 + (uVar12 * iVar5 +
                    ((uint)((ulonglong)DAT_0001e600 * (ulonglong)uVar10 >> 0x20) & 0xf8)) * 4;
    break;
  case 3:
    iVar5 = 0x12;
LAB_0001e580:
    iVar8 = (int)((ulonglong)DAT_0001e604 * (ulonglong)uVar10 >> 0x20);
    iVar9 = iVar9 + (uVar12 * iVar5 + ((iVar8 + (uVar10 - iVar8 >> 1) & 0x3ffff) >> 2) * 2) * 4;
    break;
  default:
    iVar5 = 0;
    if (uVar4 != 0) {
      if (uVar4 != 1) {
        if (uVar4 != 2) {
          iVar5 = 0;
          goto LAB_0001e580;
        }
        iVar5 = 0;
        goto LAB_0001e56a;
      }
      iVar5 = 0;
      goto LAB_0001e54a;
    }
LAB_0001e522:
    iVar9 = iVar9 + uVar12 * iVar5 * 4;
  }
  uVar2 = *(ushort *)(iVar9 + 2) & 0xf;
  switch(uVar2) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
    if ((*(ushort *)(iVar9 + 2) & 0xf) == 0) {
      return;
    }
    break;
  case 9:
    uVar2 = 0xc;
    break;
  case 10:
    uVar2 = 0x10;
    break;
  case 0xb:
    uVar2 = 0x14;
    break;
  case 0xc:
    uVar2 = 0x18;
    break;
  case 0xd:
    uVar2 = 0x20;
    break;
  case 0xe:
    uVar2 = 0x30;
    break;
  case 0xf:
    uVar2 = 0x40;
    break;
  default:
    goto switchD_0001e534_default;
  }
  param_2 = param_2 + 8;
  uVar7 = 0;
  do {
    uVar3 = uVar7 & 3;
    if (uVar3 == 0) {
      *param_2 = *(byte *)((int)puVar6 + 3);
    }
    else if (uVar3 == 1) {
      *param_2 = (byte)*(undefined2 *)((int)puVar6 + 2);
    }
    else {
      if (uVar3 == 2) {
        bVar1 = (byte)(*puVar6 >> 8);
        puVar11 = puVar6;
      }
      else {
        puVar11 = puVar6 + 1;
        bVar1 = (byte)*puVar6;
      }
      *param_2 = bVar1;
      puVar6 = puVar11;
    }
    uVar7 = uVar7 + 1;
    param_2 = param_2 + 1;
  } while ((uVar7 & 0xff) < uVar2);
switchD_0001e534_default:
  return;
}

