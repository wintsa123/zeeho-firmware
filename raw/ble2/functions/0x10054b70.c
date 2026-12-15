// 功能：功能未能确认；函数体调用了 FUN_1003da34、FUN_1003ac6c。
// rea decompile_all
// name: FUN_10054b70
// address: 0x10054b70
// body: available
// range: 0x10054b70-0x10054c85 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10054b70(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  ushort *puVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  uint local_18;
  undefined1 local_14;
  undefined3 uStack_13;
  
  _local_14 = CONCAT31((int3)((uint)param_4 >> 8),4);
  local_18 = param_3;
  iVar4 = (*(code *)*DAT_10054c88)(0x30,&local_14,&local_18);
  if (iVar4 == 0) {
    *DAT_10054c8c =
         local_18 & 0xff000000 | 0x80800000 | (local_18 >> 0x10 & 0xff) << 0x10 | 0x8000 |
         (local_18 >> 8 & 0xff) << 8 | 0x80 | local_18 & 0xff;
  }
  iVar4 = DAT_10054c94;
  puVar2 = DAT_10054c90;
  for (iVar8 = 0; iVar5 = DAT_10054ca0, puVar3 = DAT_10054c9c, uVar6 = (uint)*(byte *)(iVar4 + 5),
      iVar8 < (int)uVar6; iVar8 = iVar8 + 1) {
    FUN_1003da34(iVar8,0,((uint)*puVar2 + ((iVar8 + 1U) - uVar6 * ((iVar8 + 1U) / uVar6)) * 0x18 &
                         0x3ffff) >> 2);
    iVar5 = FUN_1003ac6c();
    FUN_1003d864(iVar8,*(undefined2 *)(iVar5 + 8));
    FUN_1003d9b8(iVar8,(uint)*DAT_10054c98 + iVar8 * 0x14 & 0xffff);
  }
  iVar4 = 0;
  do {
    iVar8 = (uint)*puVar3 + iVar4 * 0x60 + iVar5;
    *(ushort *)(iVar8 + 6) = *(ushort *)(iVar8 + 6) & 0xffe0 | (ushort)iVar4 & 0xff;
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0xc);
  DAT_10054c8c[-10] = (uint)(*puVar2 >> 2);
  DAT_10054c8c[-0x14] = DAT_10054c8c[-0x14] & 0xffffffc0 | 0xd;
  DAT_10054c8c[-0x11] = DAT_10054ca4;
  DAT_10054c8c[-0xf] = 0xffffffff;
  iVar4 = DAT_10054ca8;
  puVar7 = DAT_10054c8c + 0x10;
  *(byte *)(DAT_10054ca8 + 0x1ad) = (byte)*puVar7 & 0x7f;
  bVar1 = (byte)(*puVar7 >> 8) & 0x7f;
  *(byte *)(iVar4 + 0x1ae) = bVar1;
  *(byte *)(iVar4 + 0x1af) = bVar1 + 0x44;
  FUN_10058948(1);
  FUN_1003ac58(1);
  return;
}

