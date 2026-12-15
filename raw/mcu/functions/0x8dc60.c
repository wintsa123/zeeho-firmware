// 功能：功能未能确认；检查 uVar5 与掩码 0x80 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0008dc60
// address: 0x8dc60
// body: available
// range: 0x8dc60-0x8dd3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0008dc60(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  ushort uVar6;
  undefined1 auStack_70 [4];
  uint local_6c;
  
  uVar5 = (uint)*(ushort *)(param_2 + 3);
  if ((int)(uVar5 << 0x1e) < 0) {
    param_2[4] = (int)param_2 + 0x43;
    param_2[5] = 1;
    *param_2 = (int)param_2 + 0x43;
    return;
  }
  if (*(short *)((int)param_2 + 0xe) < 0) {
LAB_0008dcda:
    if ((uVar5 & 0x80) != 0) {
      iVar2 = 0x40;
      iVar3 = FUN_00089030(param_1,0x40);
      bVar1 = false;
      uVar4 = *(ushort *)(param_2 + 3);
      uVar6 = 0;
      goto joined_r0x0008dcf6;
    }
    bVar1 = false;
    uVar6 = 0;
  }
  else {
    iVar2 = FUN_0008deb8(param_1,(int)*(short *)((int)param_2 + 0xe),auStack_70);
    if (iVar2 < 0) {
      uVar5 = (uint)*(ushort *)(param_2 + 3);
      goto LAB_0008dcda;
    }
    bVar1 = (local_6c & 0xf000) == 0x2000;
    uVar6 = 0x800;
  }
  iVar2 = 0x400;
  iVar3 = FUN_00089030(param_1,0x400);
  uVar4 = *(ushort *)(param_2 + 3);
joined_r0x0008dcf6:
  if (iVar3 == 0) {
    if (-1 < (int)(short)uVar4 << 0x16) {
      param_2[4] = (int)param_2 + 0x43;
      param_2[5] = 1;
      *(ushort *)(param_2 + 3) = uVar4 & 0xfffc | 2;
      *param_2 = (int)param_2 + 0x43;
    }
    return;
  }
  *(undefined4 *)(param_1 + 0x3c) = DAT_0008dd3c;
  uVar4 = uVar4 | 0x80;
  param_2[5] = iVar2;
  *(ushort *)(param_2 + 3) = uVar4;
  *param_2 = iVar3;
  param_2[4] = iVar3;
  if (bVar1) {
    iVar2 = FUN_0008dee4(param_1,(int)*(short *)((int)param_2 + 0xe));
    if (iVar2 == 0) {
      uVar4 = *(ushort *)(param_2 + 3);
    }
    else {
      uVar4 = *(ushort *)(param_2 + 3) & 0xfffc | 1;
    }
  }
  *(ushort *)(param_2 + 3) = uVar4 | uVar6;
  return;
}

