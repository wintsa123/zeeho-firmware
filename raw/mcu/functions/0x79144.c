// 功能：功能未能确认；检查条件 param_1 == 0x7c0。
// rea decompile_all
// name: FUN_00079144
// address: 0x79144
// body: available
// range: 0x79144-0x79329 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00079144(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_48;
  undefined1 auStack_44 [60];
  
  local_48 = 0;
  FUN_0003042c(auStack_44,0,0x39);
  iVar1 = FUN_0007c0dc();
  if ((iVar1 == 0) || (iVar1 = FUN_0007c0dc(), iVar1 == 4)) {
    uVar2 = FUN_0007c0dc();
    FUN_00040c88(1,DAT_00079338,DAT_00079334,0x130e,DAT_0007933c,uVar2);
  }
  else if (param_1 == 0x7c0) {
    if (*(char *)(DAT_00079358 + 0x36) == '\0') {
      FUN_00040c88(1,DAT_00079338,DAT_00079334,0x1345,DAT_0007935c);
    }
    else {
      iVar1 = FUN_00075214(&local_48,0x3d,DAT_00079360,0xc,DAT_00079360 + -0xc,0xc,
                           DAT_00079360 + -0x20,0x14,DAT_00079360 + 0xc,10);
      if (iVar1 == 0) {
        FUN_00078ed8(&local_48);
      }
      else {
        FUN_00040c88(1,DAT_00079338,DAT_00079334,0x1353,DAT_00079364);
      }
    }
  }
  else if (param_1 < 0x7c1) {
    if (param_1 == 0x7a2) {
      if (*(char *)(DAT_00079368 + 0x36) == '\0') {
        FUN_00040c88(1,DAT_00079338,DAT_00079334,0x135b,DAT_0007936c);
      }
      else {
        iVar1 = FUN_00075214(&local_48,0x3d,DAT_00079370,0xc,DAT_00079370 + -0xc,0xc,
                             DAT_00079370 + -0x20,0x14,DAT_00079370 + 0xc,10);
        if (iVar1 == 0) {
          FUN_00078860(&local_48);
        }
        else {
          FUN_00040c88(1,DAT_00079338,DAT_00079334,0x1369,DAT_00079364);
        }
      }
    }
    else if (param_1 == 0x7a7) {
      if (*(char *)(DAT_0007932c + 0x36) == '\0') {
        FUN_00040c88(1,DAT_00079338,DAT_00079334,0x1318,DAT_00079330);
      }
      else {
        iVar1 = FUN_00075214(&local_48,0x3d,DAT_00079348,0xc,DAT_00079348 + -0xc,0xc,
                             DAT_00079348 + -0x20,0x14,DAT_00079348 + 0xc,10);
        if (iVar1 == 0) {
          FUN_00078960(&local_48);
        }
        else {
          FUN_00040c88(1,DAT_00079338,DAT_00079334,0x1326,DAT_0007934c);
        }
      }
    }
  }
  else if (param_1 == 0x7e9) {
    if (*(char *)(DAT_00079340 + 0x36) == '\0') {
      FUN_00040c88(1,DAT_00079338,DAT_00079334,0x132f,DAT_00079344);
    }
    else {
      iVar1 = FUN_00075214(&local_48,0x3d,DAT_00079350,0xc,DAT_00079350 + -0xc,0xc,
                           DAT_00079350 + -0x20,0x14,DAT_00079350 + 0xc,10);
      if (iVar1 == 0) {
        FUN_00078fc8(&local_48);
      }
      else {
        FUN_00040c88(1,DAT_00079338,DAT_00079334,0x133d,DAT_00079354);
      }
    }
  }
  return;
}

