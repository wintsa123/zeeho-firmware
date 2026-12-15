// 功能：功能未能确认；函数体调用了 FUN_00018534、FUN_00018dc0。
// rea decompile_all
// name: FUN_00083278
// address: 0x83278
// body: available
// range: 0x83278-0x83367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00083278(void)

{
  int iVar1;
  uint uVar2;
  undefined4 in_r3;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  longlong in_d0;
  undefined8 uVar6;
  
  uVar2 = (uint)((ulonglong)in_d0 >> 0x20);
  uVar5 = (uint)in_d0;
  uVar3 = (uVar2 & 0x7fffffff) >> 0x14;
  uVar4 = uVar3 - 0x3ff;
  if ((int)uVar4 < 0x14) {
    if ((int)uVar4 < 0) {
      uVar6 = FUN_00018534();
      iVar1 = FUN_00018dc0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0);
      if (iVar1 != 0) {
        if (in_d0 < 0) {
          uVar5 = 0;
        }
        else if (uVar5 == 0 && uVar2 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = 0;
        }
      }
    }
    else {
      if ((uVar2 & DAT_00083370 >> (uVar4 & 0xff)) == 0 && uVar5 == 0) {
        return uVar5;
      }
      uVar6 = FUN_00018534();
      iVar1 = FUN_00018dc0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0,in_r3);
      if (iVar1 != 0) {
        uVar5 = 0;
      }
    }
    return uVar5;
  }
  if ((int)uVar4 < 0x34) {
    uVar3 = 0xffffffff >> (uVar3 - 0x413 & 0xff);
    if ((uVar3 & uVar5) != 0) {
      uVar6 = FUN_00018534();
      iVar1 = FUN_00018dc0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0);
      if (iVar1 == 0) {
        return uVar5;
      }
      if ((uVar2 != 0 && -1 < in_d0) && (uVar4 != 0x14)) {
        uVar5 = (1 << (0x34 - uVar4 & 0xff)) + uVar5;
      }
      return uVar5 & ~uVar3;
    }
  }
  else if (uVar4 == 0x400) {
    uVar5 = FUN_00018534();
    return uVar5;
  }
  return uVar5;
}

