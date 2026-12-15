// 功能：功能未能确认；检查条件 param_1 != 0。
// rea decompile_all
// name: FUN_1006150c
// address: 0x1006150c
// body: available
// range: 0x1006150c-0x100616d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1006150c(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  short *psVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  uint *puVar13;
  uint local_20;
  undefined4 local_1c;
  
  iVar3 = DAT_100616dc;
  puVar2 = DAT_100616d8;
  puVar12 = DAT_100616d4;
  if (param_1 != 0) {
    puVar13 = DAT_100616d4 + 3;
    local_20 = param_3;
    local_1c = param_4;
    if (param_1 != 1) {
      if (param_1 != 2) {
        return;
      }
      FUN_1003a650(0);
      *puVar12 = *puVar12 & 0x7fffffff | 0x80000000;
      do {
      } while ((int)*puVar12 < 0);
      *puVar13 = 0;
      DAT_100616d4[5] = 0xffffffff;
      uVar7 = 0;
      do {
        *(undefined2 *)((uint)*puVar2 + uVar7 * 0xc + iVar3) = 0;
        uVar7 = uVar7 + 1 & 0xff;
      } while (uVar7 < 0x10);
      FUN_1006491c();
      DAT_100616d4[0x34] = DAT_100616d4[0x34] & 0xffffefff;
    }
    local_1c = CONCAT31(local_1c._1_3_,4);
    iVar8 = (*(code *)*DAT_100616e0)(0x31,&local_1c,&local_20);
    if (iVar8 == 0) {
      DAT_100616d4[0x14] =
           local_20 & 0xff000000 | 0x80800000 | (local_20 >> 0x10 & 0xff) << 0x10 | 0x8000 |
           (local_20 >> 8 & 0xff) << 8 | 0x80 | local_20 & 0xff;
    }
    *puVar12 = DAT_100616e4;
    *puVar13 = DAT_100616e8;
    *DAT_100616f0 = DAT_100616ec;
    puVar4 = DAT_100616f0;
    uVar7 = (uint)(*puVar2 >> 2);
    DAT_100616f0[4] = uVar7 | 0x100000;
    puVar4[5] = uVar7;
    puVar4 = DAT_100616f0;
    uVar1 = *DAT_100616f4;
    DAT_100616f0[0x10] = uVar1 >> 2 | 0x30000;
    puVar4[0x11] = (uint)(uVar1 >> 2);
    DAT_100616f0[6] = 0x10;
    pbVar5 = DAT_100616fc;
    puVar2 = DAT_100616f8;
    for (iVar8 = 0; puVar12 = DAT_100616d4, uVar7 = (uint)pbVar5[3], iVar8 < (int)uVar7;
        iVar8 = iVar8 + 1) {
      uVar10 = (uint)*puVar2;
      *(short *)(uVar10 + iVar8 * 0x24 + iVar3) =
           (short)(uVar10 + ((iVar8 + 1U) - uVar7 * ((iVar8 + 1U) / uVar7)) * 0x24 >> 2);
      uVar9 = FUN_1003a9e8();
      FUN_1003ca38(iVar8,uVar9);
    }
    DAT_100616d4[10] = (uint)(*puVar2 >> 2);
    puVar12[0xb] = 0;
    puVar2 = DAT_10061700;
    for (iVar8 = 0; psVar6 = DAT_10061704, iVar8 < (int)(*pbVar5 + 4); iVar8 = iVar8 + 1) {
      iVar11 = (uint)*puVar2 + iVar8 * 0x94 + iVar3;
      *(ushort *)(iVar11 + 2) = *(ushort *)(iVar11 + 2) & 0xe0ff | (ushort)(iVar8 << 8);
    }
    *DAT_10061704 = ((ushort)(DAT_100616d4[0x24] >> 8) & 0x7f) + 0x28;
    puVar12 = DAT_100616d4 + 0x26;
    psVar6[1] = ((ushort)(DAT_100616d4[0x25] >> 8) & 0x7f) + 0x18;
    psVar6[2] = ((ushort)(*puVar12 >> 8) & 0xff) + 0x150;
    psVar6[3] = ((ushort)(*puVar12 >> 8) & 0xff) + 0x150;
    uVar7 = FUN_10038118();
    DAT_100616f0[0x12] = uVar7 & 0x3fffff | 0x80000000;
    uVar7 = FUN_10038118();
    DAT_100616f0[0x13] = uVar7 & 0x3fffff | 0x80000000;
    FUN_1003a650(1);
  }
  return;
}

