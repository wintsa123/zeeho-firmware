// 功能：功能未能确认；可见对 *DAT_0002e720 执行掩码为 0x3f 的按位与操作。
// rea decompile_all
// name: FUN_0002e500
// address: 0x2e500
// body: available
// range: 0x2e500-0x2e71d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0002e500(int param_1,char *param_2)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  uint uVar4;
  
  pbVar2 = DAT_0002e720;
  bVar1 = *DAT_0002e720;
  if ((bVar1 & 3) == 0) {
    return 2;
  }
  if ((DAT_0002e720[1] & 0xf) == DAT_0002e720[1] >> 4) {
    if ((bVar1 & 0xc0) == 0) {
      uVar3 = 2;
    }
    else if (param_1 == 0) {
      uVar3 = 0;
    }
    else if (param_2 == (char *)0x0) {
      uVar3 = 0;
    }
    else {
      if ((DAT_0002e720[0x52] == 0x43) && (DAT_0002e720[0x53] == 0x46)) {
        uVar4 = (uint)DAT_0002e720[0x55];
        if (uVar4 < 0x4a) {
          if (DAT_0002e720[uVar4 + 0x57] != 0x45) {
            DAT_0002e720[uVar4 + 0x57] = 0x45;
          }
          if (DAT_0002e720[uVar4 + 0x58] != 0x44) {
            DAT_0002e720[uVar4 + 0x58] = 0x44;
          }
          pbVar2 = DAT_0002e720;
          FUN_00030416(param_1,DAT_0002e720 + 0x52,uVar4 + 7);
          *param_2 = pbVar2[0x55] + 7;
        }
        else {
          FUN_00040c88(1,DAT_0002e72c,DAT_0002e728,0x11f,DAT_0002e734);
          FUN_00030416(param_1,DAT_0002e730,0x50);
          *param_2 = 'P';
        }
      }
      else if (DAT_0002e720[0x54] < 0x4d) {
        FUN_00030416(param_1,DAT_0002e720 + 0x52,DAT_0002e720[0x54] + 4);
        *param_2 = pbVar2[0x54] + 4;
      }
      else {
        FUN_00040c88(1,DAT_0002e72c,DAT_0002e728,0x130,DAT_0002e724);
        FUN_00030416(param_1,DAT_0002e730,0x50);
        *param_2 = 'P';
      }
      *DAT_0002e720 = *DAT_0002e720 & 0x3f;
      uVar3 = 0;
    }
  }
  else if ((bVar1 & 0xc0) == 0) {
    uVar3 = 2;
  }
  else if (param_1 == 0) {
    uVar3 = 0;
  }
  else if (param_2 == (char *)0x0) {
    uVar3 = 0;
  }
  else {
    if ((DAT_0002e720[0x52] == 0x43) && (DAT_0002e720[0x53] == 0x46)) {
      uVar4 = (uint)DAT_0002e720[0x55];
      if (uVar4 < 0x4a) {
        if (DAT_0002e720[uVar4 + 0x57] != 0x45) {
          DAT_0002e720[uVar4 + 0x57] = 0x45;
        }
        if (DAT_0002e720[uVar4 + 0x58] != 0x44) {
          DAT_0002e720[uVar4 + 0x58] = 0x44;
        }
        pbVar2 = DAT_0002e720;
        FUN_00030416(param_1,DAT_0002e720 + 0x52,uVar4 + 7);
        *param_2 = pbVar2[0x55] + 7;
      }
      else {
        FUN_00040c88(1,DAT_0002e72c,DAT_0002e728,0x143,DAT_0002e734);
        FUN_00030416(param_1,DAT_0002e730,0x50);
        *param_2 = 'P';
      }
    }
    else if (DAT_0002e720[0x54] < 0x4d) {
      FUN_00030416(param_1,DAT_0002e720 + 0x52,DAT_0002e720[0x54] + 4);
      *param_2 = pbVar2[0x54] + 4;
    }
    else {
      FUN_00040c88(1,DAT_0002e72c,DAT_0002e728,0x154,DAT_0002e724);
      FUN_00030416(param_1,DAT_0002e730,0x50);
      *param_2 = 'P';
    }
    *DAT_0002e720 = *DAT_0002e720 & 0x3f;
    uVar3 = 0;
  }
  return uVar3;
}

