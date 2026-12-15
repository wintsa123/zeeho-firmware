// 功能：功能未能确认；可见将 0 写入 *DAT_0005948c 的操作。
// rea decompile_all
// name: FUN_00059230
// address: 0x59230
// body: available
// range: 0x59230-0x5945f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00059230(void)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = FUN_0001ce02(DAT_00059460);
  if (((uVar2 & 0x20000) != 0) && (iVar3 = FUN_0001ce5e(DAT_00059460,0x11), iVar3 == 0)) {
    FUN_0001cdba(DAT_00059460,0x11);
    FUN_0004273c(0);
    FUN_00040c88(3,DAT_00059474,DAT_00059470,0x104,DAT_0005946c);
  }
  iVar3 = FUN_0001ce02(DAT_00059464);
  if (-1 < iVar3) {
    return;
  }
  if (*DAT_00059468 == '\0') goto LAB_00059250;
  uVar2 = FUN_0005cb4c(0);
  if (uVar2 < DAT_00059478) {
    if (uVar2 < DAT_0005947c) {
      *DAT_00059468 = '\0';
    }
    else {
      if (uVar2 <= DAT_0005949c) {
LAB_0005941a:
        iVar3 = FUN_0001ce3e(DAT_00059488,0x16);
        if ((iVar3 == 0) && (uVar2 = FUN_000304e2(DAT_00059494), uVar2 != 0)) {
          if (*DAT_00059484 == '\0') {
            if (0x1ff < uVar2) {
              uVar2 = 0x200;
            }
            uVar2 = uVar2 & 0xffff;
            iVar3 = FUN_00030732(DAT_00059494,DAT_00059478,uVar2);
            if (iVar3 == 0) {
              FUN_00058f94(DAT_00059478 + uVar2,0x200 - uVar2 & 0xffff);
            }
            else {
              FUN_00058f94(DAT_00059478,0x200);
            }
          }
          *DAT_0005948c = 0;
        }
        else {
          pbVar1 = DAT_0005948c;
          *DAT_0005948c = *DAT_0005948c + 1;
          if (1 < *pbVar1) {
            FUN_0001ce24(DAT_00059488,0x16,1);
          }
          FUN_00058f94(DAT_00059478,0x200);
        }
        iVar3 = FUN_00059006(DAT_00059498,0x200);
        if (iVar3 != 0) {
          FUN_00030632(DAT_00059490,DAT_00059498,0x200);
        }
        goto LAB_000592bc;
      }
      *DAT_00059468 = '\0';
    }
    iVar3 = FUN_00059006(DAT_00059498,0x200);
    if (iVar3 != 0) {
      FUN_00030632(DAT_00059490,DAT_00059498,0x200);
    }
  }
  else if (DAT_00059478 + 0x40 < uVar2) {
    if (uVar2 < DAT_0005947c) {
      *DAT_00059468 = '\0';
    }
    else {
      if (uVar2 <= DAT_0005949c) goto LAB_0005941a;
      *DAT_00059468 = '\0';
    }
    iVar3 = FUN_00059006(DAT_00059480,0x200);
    if (iVar3 != 0) {
      FUN_00030632(DAT_00059490,DAT_00059480,0x200);
    }
  }
  else {
    iVar3 = FUN_0001ce3e(DAT_00059488,0x16);
    if ((iVar3 == 0) && (uVar2 = FUN_000304e2(DAT_00059494), uVar2 != 0)) {
      if (*DAT_00059484 == '\0') {
        if (0x1ff < uVar2) {
          uVar2 = 0x200;
        }
        uVar2 = uVar2 & 0xffff;
        iVar3 = FUN_00030732(DAT_00059494,DAT_0005947c,uVar2);
        if (iVar3 == 0) {
          FUN_00058f94(DAT_0005947c + uVar2,0x200 - uVar2 & 0xffff);
        }
        else {
          FUN_00058f94(DAT_0005947c,0x200);
        }
      }
      *DAT_0005948c = 0;
    }
    else {
      pbVar1 = DAT_0005948c;
      *DAT_0005948c = *DAT_0005948c + 1;
      if (1 < *pbVar1) {
        FUN_0001ce24(DAT_00059488,0x16,1);
      }
      FUN_00058f94(DAT_0005947c,0x200);
    }
    iVar3 = FUN_00059006(DAT_00059480,0x200);
    if (iVar3 != 0) {
      FUN_00030632(DAT_00059490,DAT_00059480,0x200);
    }
  }
LAB_000592bc:
  if ((*DAT_00059468 == '\0') || (*DAT_00059484 != '\0')) {
    FUN_00059150();
  }
LAB_00059250:
  FUN_0001cdba(DAT_00059464,0x1f);
  return;
}

