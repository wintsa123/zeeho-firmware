// 功能：功能未能确认；函数体调用了 FUN_00040c88、FUN_0005bdc8。
// rea decompile_all
// name: FUN_00073c54
// address: 0x73c54
// body: available
// range: 0x73c54-0x73e15 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00073c54(void)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char local_15;
  ushort local_14 [4];
  
  local_14[0] = 0;
  uVar4 = *DAT_00073e18;
  if ((uVar4 == 0) ||
     (uVar4 + (uint)((ulonglong)DAT_00073e1c * (ulonglong)uVar4 >> 0x25) * -500 != 0)) {
    uVar3 = *DAT_00073e20;
    if ((uVar3 != 0) &&
       (uVar3 + (uint)((ulonglong)DAT_00073e1c * (ulonglong)uVar3 >> 0x25) * -500 == 0)) {
      FUN_00040c88(4,DAT_00073e38,DAT_00073e34,0x1f2,DAT_00073e3c,*DAT_00073e24,uVar4,uVar3);
    }
  }
  else {
    FUN_00040c88(4,DAT_00073e38,DAT_00073e34,0x1ef,DAT_00073e3c,*DAT_00073e24,uVar4,*DAT_00073e20);
  }
  *DAT_00073e24 = *DAT_00073e24 + 1;
  if (*DAT_00073e28 == '\0') {
    *DAT_00073e18 = *DAT_00073e18 + 1;
  }
  else if (*DAT_00073e2c == '\x01') {
    *DAT_00073e20 = *DAT_00073e20 + 1;
  }
  else {
    if (*DAT_00073e2c == '\x02') {
      *DAT_00073e2c = '\0';
    }
    iVar2 = FUN_0005bdc8(0);
    if (iVar2 == 0) {
      *DAT_00073e40 = *DAT_00073e40 + 1;
      iVar2 = FUN_0005bbf0(0,0x53,0,local_14,2,2,0);
      if (iVar2 == 0) {
        do {
          FUN_0005be08(0,&local_15);
          FUN_0005a1bc(2);
        } while (local_15 == '\x01');
      }
      uVar1 = local_14[0];
      if (local_14[0] == 0) {
        FUN_00040c88(4,DAT_00073e38,DAT_00073e34,0x20d,DAT_00073e50);
        *DAT_00073e28 = '\0';
      }
      else if (local_14[0] < 0x101) {
        *DAT_00073e44 = local_14[0];
        FUN_0003042c(DAT_00073e48,0,0x200);
        iVar2 = FUN_0005bdc8(0);
        if (iVar2 == 0) {
          *DAT_00073e40 = *DAT_00073e40 + 1;
          *DAT_00073e2c = '\x01';
          iVar2 = FUN_0005bbf0(0,0x53,2,DAT_00073e48,uVar1,2,DAT_00073e4c);
          if (iVar2 != 0) {
            *DAT_00073e2c = '\0';
          }
        }
        else {
          FUN_00040c88(4,DAT_00073e38,DAT_00073e34,0x21a,DAT_00073e58,uVar1,0);
        }
      }
      else {
        FUN_00040c88(4,DAT_00073e38,DAT_00073e34,0x212,DAT_00073e54,local_14[0],0x100);
      }
    }
    else {
      FUN_00040c88(4,DAT_00073e38,DAT_00073e34,0x206,DAT_00073e30);
      *DAT_00073e28 = '\0';
    }
  }
  return;
}

