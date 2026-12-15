// 功能：功能未能确认；函数体调用了 FUN_0003042c、FUN_00085840。
// rea decompile_all
// name: FUN_00040c88
// address: 0x40c88
// body: available
// range: 0x40c88-0x40d4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00040c88(uint param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined1 param_6)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if (DAT_00040d4c[1] == '\0') {
    return;
  }
  if ((*DAT_00040d4c != '\0') && (param_1 < 6)) {
    FUN_0003042c(DAT_00040d50,0,0x801);
    iVar3 = FUN_00085840(param_3,0x2f);
    uVar4 = FUN_0001a88c();
    iVar1 = DAT_00040d50;
    uVar5 = (uint)((ulonglong)DAT_00040d54 * (ulonglong)uVar4 >> 0x26);
    if (iVar3 != 0) {
      param_3 = iVar3 + 1;
    }
    uVar2 = FUN_00085660(DAT_00040d50,DAT_00040d58,uVar5,uVar4 + uVar5 * -1000,param_3,param_4);
    uVar4 = (uint)uVar2;
    iVar3 = FUN_00040c0e(uVar4,iVar1 + uVar4,*(undefined4 *)(DAT_00040d5c + param_1 * 4));
    uVar4 = uVar4 + iVar3 & 0xffff;
    iVar3 = FUN_000879f0(iVar1 + uVar4,param_5,&param_6);
    iVar1 = DAT_00040d50;
    uVar4 = uVar4 + iVar3;
    if (uVar4 < 0x802) {
      if (iVar3 < 0) {
        uVar4 = 0x7ff;
      }
      else {
        uVar4 = uVar4 & 0xffff;
        if (0x801 < uVar4 + 2) {
          uVar4 = 0x7ff;
        }
      }
    }
    else {
      uVar4 = 0x7ff;
    }
    iVar3 = FUN_00040c0e(uVar4,DAT_00040d50 + uVar4,DAT_00040d60);
    FUN_00040f00(3,iVar1,uVar4 + iVar3 & 0xffff);
  }
  return;
}

