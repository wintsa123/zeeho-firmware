// 功能：功能未能确认；通过 DAT_01005bb0 + uVar7 * 4 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0100598c
// address: 0x100598c
// body: available
// range: 0x100598c-0x1005a07 inclusive
// range: 0x1005a20-0x1005ab1 inclusive
// range: 0x1005ad8-0x1005b53 inclusive
// range: 0x1005b64-0x1005ba1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0100598c(uint param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  uVar3 = param_1 & 0x7fffff;
  uVar4 = (param_1 & 0x7fffffff) >> 0x17;
  if (uVar4 == 0) {
    if (uVar3 == 0) {
      uVar7 = 4;
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_01007eac(uVar3);
      uVar3 = uVar3 << (iVar5 - 5U & 0xff);
      iVar5 = -0x76 - iVar5;
      uVar7 = 0;
    }
  }
  else if (uVar4 == 0xff) {
    if (uVar3 == 0) {
      uVar7 = 8;
      iVar5 = 0xff;
    }
    else {
      uVar7 = 0xc;
      iVar5 = 0xff;
    }
  }
  else {
    uVar3 = uVar3 << 3 | 0x4000000;
    uVar7 = 0;
    iVar5 = uVar4 - 0x7f;
  }
  uVar6 = param_2 & 0x7fffff;
  uVar4 = (param_2 & 0x7fffffff) >> 0x17;
  if (uVar4 == 0) {
    if (uVar6 == 0) {
      uVar7 = uVar7 | 1;
      uVar1 = 1;
    }
    else {
      iVar2 = FUN_01007eac(uVar6);
      uVar6 = uVar6 << (iVar2 - 5U & 0xff);
      iVar5 = (iVar5 - iVar2) + -0x76;
      uVar1 = 0;
    }
  }
  else if (uVar4 == 0xff) {
    iVar5 = iVar5 + 0xff;
    if (uVar6 == 0) {
      uVar7 = uVar7 | 2;
      uVar1 = 2;
    }
    else {
      uVar7 = uVar7 | 3;
      uVar1 = 3;
    }
  }
  else {
    uVar1 = 0;
    uVar6 = uVar6 << 3 | 0x4000000;
    iVar5 = iVar5 + (uVar4 - 0x7f);
  }
  if (uVar7 < 0x10) {
                    /* WARNING: Could not recover jumptable at 0x010059f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(DAT_01005bb0 + uVar7 * 4))(uVar1);
    return uVar3;
  }
  uVar7 = (uVar6 & 0xffff) * (uVar3 & 0xffff);
  uVar4 = (uVar3 >> 0x10) * (uVar6 & 0xffff);
  iVar2 = (uVar6 >> 0x10) * (uVar3 >> 0x10);
  uVar3 = (uVar7 >> 0x10) + (uVar6 >> 0x10) * (uVar3 & 0xffff) + uVar4;
  if (uVar3 < uVar4) {
    iVar2 = iVar2 + 0x10000;
  }
  uVar7 = uVar3 * 0x10000 + (uVar7 & 0xffff);
  uVar4 = (uint)((uVar7 & 0x3ffffff) != 0);
  uVar7 = uVar7 >> 0x1a;
  uVar3 = ((uVar3 >> 0x10) + iVar2) * 0x40 | uVar7 | uVar4;
  if ((int)(uVar3 << 4) < 0) {
    uVar3 = uVar7 & 1 | uVar4 | uVar3 >> 1;
    iVar5 = iVar5 + 1;
  }
  uVar4 = iVar5 + 0x7f;
  if ((int)uVar4 < 1) {
    if ((int)(1 - uVar4) < 0x1c) {
      uVar4 = uVar3 >> (1 - uVar4 & 0xff);
      uVar3 = (uint)(uVar3 << (iVar5 + 0x9eU & 0xff) != 0);
      uVar7 = uVar3 | uVar4;
      if ((uVar3 != 0 || (uVar4 & 7) != 0) && ((uVar3 | uVar4 & 0xf) != 4)) {
        uVar7 = uVar7 + 4;
      }
      if ((int)(uVar7 << 5) < 0) {
        uVar4 = 1;
        uVar3 = 0;
      }
      else {
        uVar3 = (uVar7 & 0x3ffffff) >> 3;
        uVar4 = 0;
      }
    }
    else {
      uVar4 = 0;
      uVar3 = 0;
    }
  }
  else {
    if (((uVar3 & 7) != 0) && ((uVar3 & 0xf) != 4)) {
      uVar3 = uVar3 + 4;
    }
    if ((int)(uVar3 << 4) < 0) {
      uVar4 = iVar5 + 0x80;
      uVar3 = uVar3 & DAT_01005bb4;
    }
    if ((int)uVar4 < 0xff) {
      uVar3 = (uVar3 & 0x3ffffff) >> 3;
      uVar4 = uVar4 & 0xff;
    }
    else {
      uVar4 = 0xff;
      uVar3 = 0;
    }
  }
  return uVar3 | uVar4 << 0x17 | (param_2 ^ param_1) & 0x80000000;
}

