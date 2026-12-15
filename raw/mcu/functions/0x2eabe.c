// 功能：功能未能确认；检查 uVar1 与掩码 8 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0002eabe
// address: 0x2eabe
// body: available
// range: 0x2eabe-0x2ec4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0002eabe(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint *param_5)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 local_22;
  char local_21;
  
  local_21 = '\0';
  local_22 = 0;
  FUN_000598ac(4,0x7f);
  FUN_000598ac(0x2a,0x80);
  if (param_1 == 0xc) {
    FUN_000598ac(2,0xf7);
    FUN_000598ac(1,0);
    FUN_0002e874();
    if (0x3f < param_3) {
      param_3 = 0x40;
    }
    FUN_0002e83a(param_3,param_2);
    FUN_000598ac(1,0xc);
    FUN_0002e85a(0xd,0x80);
    iVar4 = 0x30;
  }
  else if (param_1 == 0xe) {
    FUN_000598ac(2,0x92);
    FUN_000598ac(1,0);
    FUN_0002e874();
    if (0x3f < param_3) {
      param_3 = 0x40;
    }
    FUN_0002e83a(param_3,param_2);
    FUN_000598ac(1,0xe);
    iVar4 = 0x10;
  }
  else {
    FUN_000598ac(2,0x80);
    FUN_000598ac(1,0);
    FUN_0002e874();
    if (0x3f < param_3) {
      param_3 = 0x40;
    }
    FUN_0002e83a(param_3,param_2);
    FUN_000598ac(1,param_1);
    iVar4 = 0;
  }
  uVar1 = FUN_00059878(4);
  if ((uVar1 & iVar4 + 3U) == 0) {
    uVar1 = FUN_00059878(4);
    iVar3 = 999;
    do {
      if ((iVar4 + 3U & uVar1) != 0) goto LAB_0002ebd6;
      uVar1 = FUN_00059878(4);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    FUN_0002e88c(0xd,0x80);
    uVar2 = 0;
  }
  else {
LAB_0002ebd6:
    FUN_0002e88c(0xd,0x80);
    if (uVar1 == 0x45) {
      uVar2 = 0;
    }
    else {
      uVar1 = FUN_00059878(6);
      if (uVar1 == 0) {
        if (param_1 == 0xc) {
          FUN_0002ea64(&local_21,&local_22,param_5);
          FUN_0002e810(local_21,param_4);
          uVar2 = 1;
        }
        else {
          uVar2 = 1;
        }
      }
      else {
        uVar2 = 0;
        if ((uVar1 & 8) != 0) {
          uVar1 = FUN_00059878(0xe);
          uVar1 = uVar1 & 0x1f;
          if (uVar1 == 0) {
            uVar1 = 0x20;
          }
          *param_5 = uVar1;
          local_21 = (char)(uVar1 & 7);
          if ((uVar1 & 7) != 0) {
            local_21 = '\x01';
          }
          local_21 = local_21 + (char)(uVar1 >> 3);
          FUN_0005a1bc(1);
          FUN_0002e810(local_21,param_4);
          FUN_0002e88c(6,8);
          uVar2 = 2;
        }
      }
    }
  }
  return uVar2;
}

