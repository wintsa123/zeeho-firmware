// 功能：功能未能确认；可见对 LZCOUNT、SBORROW4 的调用。
// rea decompile_all
// name: FUN_000187f0
// address: 0x187f0
// body: available
// range: 0x187f0-0x18831 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulonglong FUN_000187f0(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint in_r12;
  bool bVar9;
  bool bVar10;
  
  uVar5 = param_1 << 1;
  bVar9 = uVar5 == 0;
  uVar8 = (uint)((param_1 & 0x80000000) != 0) << 0x1f;
  uVar3 = (uint)((int)uVar5 >> 3) >> 1;
  uVar2 = uVar8 | uVar3;
  param_1 = param_1 << 0x1d;
  if (!bVar9) {
    param_4 = uVar5 & 0xff000000;
    bVar9 = param_4 == 0;
  }
  if (!bVar9) {
    bVar9 = param_4 == 0xff000000;
  }
  if (!bVar9) {
    return CONCAT44(uVar2,param_1) ^ 0x3800000000000000;
  }
  if ((uVar5 & 0xffffff) == 0) {
    return CONCAT44(uVar2,param_1);
  }
  if (param_4 == 0xff000000) {
    return CONCAT44(uVar2,param_1) | 0x8000000000000;
  }
  uVar1 = param_1;
  uVar5 = uVar3;
  if (uVar3 == 0) {
    uVar1 = 0;
    uVar5 = param_1;
  }
  iVar6 = LZCOUNT(uVar5);
  if (uVar3 == 0) {
    iVar6 = iVar6 + 0x20;
  }
  uVar7 = iVar6 - 0xb;
  bVar10 = SBORROW4(uVar7,0x20);
  uVar3 = iVar6 - 0x2b;
  bVar9 = uVar3 == 0;
  uVar4 = uVar3;
  if ((int)uVar7 < 0x20) {
    bVar10 = SCARRY4(uVar3,0xc);
    uVar4 = iVar6 - 0x1f;
    bVar9 = uVar4 == 0;
    if (!bVar9 && -0xd < (int)uVar3) {
      uVar1 = uVar5 << (uVar7 & 0xff);
      uVar5 = uVar5 >> (0xc - uVar4 & 0xff);
      goto LAB_000186b8;
    }
    uVar3 = uVar7;
  }
  if (bVar9 || (int)uVar4 < 0 != bVar10) {
    in_r12 = 0x20 - uVar3;
  }
  uVar5 = uVar5 << (uVar3 & 0xff);
  if (bVar9 || (int)uVar4 < 0 != bVar10) {
    uVar5 = uVar5 | uVar1 >> (in_r12 & 0xff);
    uVar1 = uVar1 << (uVar3 & 0xff);
  }
LAB_000186b8:
  if ((int)uVar7 < 0x381) {
    return CONCAT44(uVar5 + (0x380 - uVar7) * 0x100000 | uVar8,uVar1);
  }
  uVar3 = ~(0x380 - uVar7);
  if (0x1e < (int)uVar3) {
    return CONCAT44(uVar2,uVar5 >> (uVar3 - 0x1f & 0xff)) & 0x80000000ffffffff;
  }
  if (uVar3 - 0x13 == 0 || (int)(uVar3 - 0x1f) < -0xc) {
    uVar3 = uVar3 + 1;
    return CONCAT44(uVar8 | uVar5 >> (uVar3 & 0xff),
                    uVar1 >> (uVar3 & 0xff) | uVar5 << (0x20 - uVar3 & 0xff));
  }
  uVar8 = 0xc - (uVar3 - 0x13);
  return CONCAT44(uVar2,uVar1 >> (0x20 - uVar8 & 0xff) | uVar5 << (uVar8 & 0xff)) &
         0x80000000ffffffff;
}

