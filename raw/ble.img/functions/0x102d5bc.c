// 功能：功能未能确认；函数体调用了 FUN_0102d39c、FUN_0102d448。
// rea decompile_all
// name: FUN_0102d5bc
// address: 0x102d5bc
// body: available
// range: 0x102d5bc-0x102d779 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0102d5bc(ushort *param_1,ushort *param_2,ushort *param_3,undefined4 param_4)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  uVar5 = (uint)*param_2;
  puVar2 = (ushort *)FUN_0102d39c(uVar5,2);
  for (iVar3 = 0; iVar3 < (int)uVar5; iVar3 = iVar3 + 1) {
    puVar2[iVar3] = param_2[(uint)*param_2 - iVar3];
  }
  for (uVar7 = 0; ((int)uVar7 < 0xf && (-1 < (int)(((uint)*puVar2 << (uVar7 & 0xff)) << 0x10)));
      uVar7 = uVar7 + 1) {
  }
  if (uVar7 != 0) {
    iVar3 = 0;
    while (iVar3 < (int)(uVar5 - 1)) {
      puVar2[iVar3] =
           puVar2[iVar3] << (uVar7 & 0xff) |
           (ushort)((int)(uint)puVar2[iVar3 + 1] >> (0x10 - uVar7 & 0xff));
      iVar3 = iVar3 + 1;
    }
    puVar2[DAT_0102d77c + uVar5] = puVar2[DAT_0102d77c + uVar5] << (uVar7 & 0xff);
  }
  uVar8 = (uint)*param_1;
  if (uVar8 <= uVar5) {
    uVar8 = uVar5 + 1;
  }
  iVar3 = FUN_0102d39c(uVar8,2);
  for (iVar6 = 0; iVar6 < (int)uVar8; iVar6 = iVar6 + 1) {
    *(undefined2 *)(iVar3 + iVar6 * 2) = 0;
  }
  for (iVar6 = 1; iVar6 <= (int)(uint)*param_1; iVar6 = iVar6 + 1) {
    *(ushort *)(iVar3 + (uVar8 - iVar6) * 2) = param_1[iVar6];
  }
  FUN_0102d448(iVar3,uVar8,puVar2,uVar5,param_4,uVar7);
  if (uVar7 != 0) {
    iVar6 = (uVar8 - uVar5) + -1;
    while (iVar4 = uVar8 - 1, iVar6 < iVar4) {
      iVar4 = iVar6 * 2;
      iVar6 = iVar6 + 1;
      *(ushort *)(iVar3 + iVar4) =
           *(short *)(iVar3 + iVar4) << (uVar7 & 0xff) |
           (ushort)((int)(uint)*(ushort *)(iVar6 * 2 + iVar3) >> (0x10 - uVar7 & 0xff));
    }
    iVar6 = (uVar8 + DAT_0102d77c) * 2;
    *(short *)(iVar3 + iVar6) = *(short *)(iVar3 + iVar6) << (uVar7 & 0xff);
    FUN_0102d448(iVar3,uVar8,puVar2,uVar5,param_4,0);
    for (; (int)(uVar8 - uVar5) <= iVar4; iVar4 = iVar4 + -1) {
      *(ushort *)(iVar3 + iVar4 * 2) =
           (ushort)((int)(uint)*(ushort *)(iVar3 + iVar4 * 2) >> (uVar7 & 0xff)) |
           *(short *)((iVar4 + DAT_0102d77c) * 2 + iVar3) << (0x10 - uVar7 & 0xff);
    }
  }
  if (param_3 != (ushort *)0x0) {
    for (iVar6 = 1; iVar6 <= (int)(uint)*param_3; iVar6 = iVar6 + 1) {
      if ((int)(uVar8 - iVar6) < 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(ushort *)(iVar3 + (uVar8 - iVar6) * 2);
      }
      param_3[iVar6] = uVar1;
    }
  }
  for (iVar6 = 0; iVar6 < (int)uVar5; iVar6 = iVar6 + 1) {
    puVar2[iVar6] = 0;
  }
  FUN_0102dc60(puVar2);
  for (iVar6 = 0; iVar6 < (int)uVar8; iVar6 = iVar6 + 1) {
    *(undefined2 *)(iVar3 + iVar6 * 2) = 0;
  }
  FUN_0102dc60(iVar3);
  return;
}

