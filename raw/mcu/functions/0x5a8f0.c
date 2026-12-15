// 功能：功能未能确认；根据 *(undefined1 *)(iVar3 + 0x11) 分派处理分支。
// rea decompile_all
// name: FUN_0005a8f0
// address: 0x5a8f0
// body: available
// range: 0x5a8f0-0x5a909 inclusive
// range: 0x5a910-0x5aa75 inclusive
// range: 0x5aa8c-0x5ab4f inclusive
// range: 0x5ab58-0x5ab9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0005a8f0(void)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *DAT_0005ab50;
  if (iVar3 == 0) {
    return;
  }
  switch(*(undefined1 *)(iVar3 + 0x11)) {
  case 0:
    iVar3 = FUN_000304e2(DAT_0005ab54);
    if (iVar3 != 0) {
      iVar3 = FUN_0001cda8(*(undefined4 *)(*DAT_0005ab50 + 8),*(undefined4 *)(*DAT_0005ab50 + 0xc));
      if (iVar3 != 0) {
        FUN_0005a8b0();
      }
      piVar1 = DAT_0005ab50;
      FUN_00030732(DAT_0005ab54,*DAT_0005ab50 + 0x12,1);
      FUN_0005a820(0);
      iVar3 = *piVar1;
      *(undefined1 *)(iVar3 + 0x11) = 1;
      *(undefined1 *)(iVar3 + 0x13) = 0;
      *(undefined1 *)(iVar3 + 0x14) = 0;
    }
    break;
  case 1:
    *(char *)(iVar3 + 0x14) = *(char *)(iVar3 + 0x14) + '\x01';
    if (3 < *(byte *)(iVar3 + 0x14)) {
      *(undefined1 *)(iVar3 + 0x14) = 0;
      *(undefined1 *)(iVar3 + 0x11) = 2;
      *(undefined1 *)(iVar3 + 0x13) = 0;
      FUN_0005a820((int)(uint)*(byte *)(iVar3 + 0x12) >> (uint)*(byte *)(iVar3 + 0x13) & 1);
    }
    break;
  case 2:
    *(char *)(iVar3 + 0x14) = *(char *)(iVar3 + 0x14) + '\x01';
    if (3 < *(byte *)(iVar3 + 0x14)) {
      *(undefined1 *)(iVar3 + 0x14) = 0;
      *(char *)(iVar3 + 0x13) = *(char *)(iVar3 + 0x13) + '\x01';
      if (*(byte *)(iVar3 + 0x13) < 8) {
        FUN_0005a820((int)(uint)*(byte *)(iVar3 + 0x12) >> (uint)*(byte *)(iVar3 + 0x13) & 1);
      }
      else {
        *(undefined1 *)(iVar3 + 0x11) = 4;
        FUN_0005a820(1);
      }
    }
    break;
  case 3:
    *(char *)(iVar3 + 0x14) = *(char *)(iVar3 + 0x14) + '\x01';
    if (3 < *(byte *)(iVar3 + 0x14)) {
      *(undefined1 *)(iVar3 + 0x14) = 0;
      *(undefined1 *)(iVar3 + 0x11) = 4;
      FUN_0005a820(1);
    }
    break;
  case 4:
    *(char *)(iVar3 + 0x14) = *(char *)(iVar3 + 0x14) + '\x01';
    if (3 < *(byte *)(iVar3 + 0x14)) {
      *(undefined1 *)(iVar3 + 0x14) = 0;
      *(undefined1 *)(iVar3 + 0x11) = 0;
      *(undefined1 *)(iVar3 + 0x15) = 0;
      *(undefined1 *)(iVar3 + 0x18) = 0;
      FUN_0005a820(1);
    }
    break;
  default:
    *(undefined1 *)(iVar3 + 0x11) = 0;
    FUN_0005a820(1);
  }
  iVar3 = FUN_000304e2(DAT_0005ab54);
  if ((iVar3 == 0) && (iVar3 = *DAT_0005ab50, *(char *)(iVar3 + 0x11) == '\0')) {
    iVar3 = FUN_0001cda8(*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc));
    if ((iVar3 == 0) && (*(char *)(*DAT_0005ab50 + 0x15) == '\0')) {
      FUN_0005a88c();
    }
    iVar3 = *DAT_0005ab50;
    if (*(char *)(iVar3 + 0x15) == '\0') {
      *(undefined2 *)(iVar3 + 0x1a) = 0;
    }
    else {
      *(short *)(iVar3 + 0x1a) = *(short *)(iVar3 + 0x1a) + 1;
      if (0x27 < *(ushort *)(iVar3 + 0x1a)) {
        *(undefined2 *)(iVar3 + 0x1a) = 0;
        *(undefined1 *)(iVar3 + 0x15) = 0;
        *(undefined1 *)(iVar3 + 0x18) = 0;
        *(undefined1 *)(iVar3 + 0x17) = 0;
        FUN_0005a88c();
      }
    }
    iVar3 = *DAT_0005ab50;
    switch(*(undefined1 *)(iVar3 + 0x15)) {
    case 0:
      break;
    case 1:
      *(char *)(iVar3 + 0x18) = *(char *)(iVar3 + 0x18) + '\x01';
      if ((*(char *)(iVar3 + 0x18) == '\x01') &&
         (iVar3 = FUN_0001ce5e(*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc)), iVar3 == 1)
         ) {
        iVar3 = *DAT_0005ab50;
        *(undefined1 *)(iVar3 + 0x18) = 0;
        *(undefined1 *)(iVar3 + 0x15) = 0;
        FUN_0005a88c();
      }
      else {
        iVar3 = *DAT_0005ab50;
        if (5 < *(byte *)(iVar3 + 0x18)) {
          *(undefined1 *)(iVar3 + 0x18) = 0;
          *(undefined1 *)(iVar3 + 0x15) = 2;
          *(undefined1 *)(iVar3 + 0x17) = 0;
          uVar2 = FUN_0005a804();
          *(undefined1 *)(iVar3 + 0x16) = uVar2;
          *(char *)(*DAT_0005ab50 + 0x17) = *(char *)(*DAT_0005ab50 + 0x17) + '\x01';
        }
      }
      break;
    case 2:
      *(char *)(iVar3 + 0x18) = *(char *)(iVar3 + 0x18) + '\x01';
      if (3 < *(byte *)(iVar3 + 0x18)) {
        *(undefined1 *)(iVar3 + 0x18) = 0;
        iVar3 = FUN_0005a804();
        iVar4 = *DAT_0005ab50;
        *(byte *)(iVar4 + 0x16) =
             *(byte *)(iVar4 + 0x16) | (byte)(iVar3 << *(sbyte *)(iVar4 + 0x17));
        *(char *)(iVar4 + 0x17) = *(char *)(iVar4 + 0x17) + '\x01';
        if (7 < *(byte *)(iVar4 + 0x17)) {
          if (*(char *)(iVar4 + 0x10) == '\0') {
            *(undefined1 *)(iVar4 + 0x15) = 4;
          }
          else {
            *(undefined1 *)(iVar4 + 0x15) = 3;
          }
        }
      }
      break;
    case 3:
      *(char *)(iVar3 + 0x18) = *(char *)(iVar3 + 0x18) + '\x01';
      if (3 < *(byte *)(iVar3 + 0x18)) {
        *(undefined1 *)(iVar3 + 0x18) = 0;
        *(undefined1 *)(iVar3 + 0x15) = 4;
      }
      break;
    case 4:
      *(char *)(iVar3 + 0x18) = *(char *)(iVar3 + 0x18) + '\x01';
      if (3 < *(byte *)(iVar3 + 0x18)) {
        *(undefined1 *)(iVar3 + 0x18) = 0;
        FUN_00030632(DAT_0005ab9c,iVar3 + 0x16,1);
        iVar3 = *DAT_0005aba0;
        *(undefined1 *)(iVar3 + 0x15) = 0;
        iVar3 = FUN_0001cda8(*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc));
        if (iVar3 == 0) {
          FUN_0005a88c();
        }
      }
      break;
    default:
      *(undefined1 *)(iVar3 + 0x15) = 0;
    }
  }
  return;
}

