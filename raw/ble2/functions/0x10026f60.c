// 功能：功能未能确认；检查 uVar11 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_10026f60
// address: 0x10026f60
// body: available
// range: 0x10026f60-0x100270d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_10026f60(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  
  if ((DAT_100270d8 & ~param_2) == 0) {
    uVar12 = FUN_10027454(param_1,param_2,param_1,param_2);
    uVar8 = FUN_100270e8((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),param_1,param_2);
    return uVar8;
  }
  if ((int)param_2 < 1) {
    if ((param_2 & 0x7fffffff) == 0 && param_1 == 0) {
      return param_1;
    }
    iVar10 = 0;
    if (param_2 != 0) {
      uVar12 = FUN_100270e4();
      uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
      uVar8 = FUN_100276a8((int)uVar12,uVar3,(int)uVar12,uVar3);
      return uVar8;
    }
    do {
      param_2 = param_1 >> 0xb;
      iVar10 = iVar10 + -0x15;
      param_1 = param_1 << 0x15;
    } while (param_2 == 0);
    if (-1 < (int)(param_2 << 0xb)) goto LAB_1002703a;
    uVar11 = 0x20;
    uVar8 = 0xffffffff;
    uVar4 = param_1;
  }
  else {
    iVar10 = (int)param_2 >> 0x14;
    uVar4 = param_1;
    if (iVar10 != 0) goto LAB_10026f80;
    iVar10 = 0;
LAB_1002703a:
    uVar8 = 0;
    uVar4 = param_2;
    while( true ) {
      param_2 = uVar4 << 1;
      uVar5 = uVar8 + 1;
      if ((int)(uVar4 << 0xc) < 0) break;
      uVar8 = uVar5;
      uVar4 = param_2;
    }
    uVar11 = 0x20 - uVar5;
    uVar4 = param_1 << (uVar5 & 0xff);
  }
  iVar10 = iVar10 - uVar8;
  param_2 = param_1 >> (uVar11 & 0xff) | param_2;
LAB_10026f80:
  iVar6 = (param_2 & 0xfffff | 0x100000) * 2 - ((int)uVar4 >> 0x1f);
  uVar8 = uVar4 << 1;
  if ((iVar10 - 0x3ffU & 1) != 0) {
    iVar6 = iVar6 * 2 - ((int)uVar8 >> 0x1f);
    uVar8 = uVar4 << 2;
  }
  uVar11 = 0;
  iVar9 = 0x16;
  iVar10 = 0;
  uVar4 = 0x200000;
  do {
    iVar1 = iVar10 + uVar4;
    if (iVar1 <= iVar6) {
      iVar6 = iVar6 - iVar1;
      iVar10 = iVar1 + uVar4;
      uVar11 = uVar11 + uVar4;
    }
    iVar9 = iVar9 + -1;
    iVar6 = iVar6 * 2 - ((int)uVar8 >> 0x1f);
    uVar4 = uVar4 >> 1;
    uVar8 = uVar8 << 1;
  } while (iVar9 != 0);
  iVar1 = 0x20;
  uVar5 = 0x80000000;
  iVar9 = 0;
  uVar4 = 0;
  do {
    uVar2 = uVar5 + iVar9;
    if (iVar10 < iVar6) {
      if ((int)uVar2 < 0) {
LAB_10027014:
        if ((int)(uVar2 + uVar5) < 0) goto LAB_10027000;
        iVar9 = iVar10 + 1;
      }
      else {
LAB_10027000:
        iVar9 = iVar10;
      }
      iVar7 = iVar6 - iVar10;
      iVar10 = iVar9;
      if (uVar8 < uVar2) {
        iVar7 = iVar7 + -1;
      }
LAB_1002700c:
      iVar9 = uVar2 + uVar5;
      uVar8 = uVar8 - uVar2;
      uVar4 = uVar4 + uVar5;
      iVar6 = iVar7;
    }
    else if ((iVar6 == iVar10) && (uVar2 <= uVar8)) {
      if ((int)uVar2 < 0) goto LAB_10027014;
      iVar7 = 0;
      iVar10 = iVar6;
      goto LAB_1002700c;
    }
    iVar1 = iVar1 + -1;
    uVar5 = uVar5 >> 1;
    iVar6 = iVar6 * 2 - ((int)uVar8 >> 0x1f);
    uVar8 = uVar8 << 1;
    if (iVar1 == 0) {
      if (iVar6 == 0 && uVar8 == 0) {
        uVar4 = uVar4 >> 1;
      }
      else if (uVar4 == 0xffffffff) {
        uVar11 = uVar11 + 1;
        uVar4 = 0;
      }
      else {
        uVar4 = uVar4 + 1 >> 1;
      }
      if ((uVar11 & 1) != 0) {
        uVar4 = uVar4 | 0x80000000;
      }
      return uVar4;
    }
  } while( true );
}

