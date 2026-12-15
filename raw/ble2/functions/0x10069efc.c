// 功能：功能未能确认；检查条件 param_2 == 1。
// rea decompile_all
// name: FUN_10069efc
// address: 0x10069efc
// body: available
// range: 0x10069efc-0x10069fdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_10069efc(undefined4 param_1,int param_2,ushort *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar4 = 0x12;
  uVar3 = 0;
  do {
    uVar1 = FUN_100699aa(uVar3 * -2 + 0x24,param_1);
    if ((uVar1 == 0) || (0x21c < uVar1)) goto LAB_10069fba;
    uVar2 = (uint)*param_3;
    if (uVar1 < 0x5b) {
      if ((int)(uVar2 << 0x18) < 0) {
        param_4[4] = param_4[4] | 1 << (uVar3 & 0xff);
      }
      else if ((uVar1 < 0x3d) && ((int)(uVar2 << 0x19) < 0)) {
        param_4[3] = param_4[3] | 1 << (uVar3 & 0xff);
      }
      else {
        if ((0x1e < uVar1) || (-1 < (int)(uVar2 << 0x1c))) {
          if (-1 < (int)(uVar2 << 0x16)) {
            if (-1 < (int)(uVar2 << 0x17)) goto LAB_10069f5e;
            goto LAB_10069f46;
          }
          goto LAB_10069f30;
        }
        *param_4 = *param_4 | 1 << (uVar3 & 0xff);
      }
LAB_10069fb8:
      uVar4 = 0;
    }
    else {
      if ((int)(uVar2 << 0x16) < 0) {
LAB_10069f30:
        param_4[6] = param_4[6] | 1 << (uVar3 & 0xff);
        goto LAB_10069fb8;
      }
      if ((uVar1 < 0x169) && ((int)(uVar2 << 0x17) < 0)) {
LAB_10069f46:
        param_4[5] = param_4[5] | 1 << (uVar3 & 0xff);
        goto LAB_10069fb8;
      }
      if ((uVar1 < 0xb5) && ((int)(uVar2 << 0x1a) < 0)) {
LAB_10069f74:
        param_4[2] = param_4[2] | 1 << (uVar3 & 0xff);
        goto LAB_10069fb8;
      }
      if (uVar1 < 0x79) {
LAB_10069f5e:
        if (param_2 == 1) {
          if ((int)(uVar2 << 0x1a) < 0) goto LAB_10069f74;
          if ((int)(uVar2 << 0x1b) < 0) goto LAB_10069f68;
        }
        else {
          if ((int)(uVar2 << 0x1b) < 0) {
LAB_10069f68:
            param_4[1] = param_4[1] | 1 << (uVar3 & 0xff);
            goto LAB_10069fb8;
          }
          if ((int)(uVar2 << 0x1a) < 0) goto LAB_10069f74;
        }
      }
    }
LAB_10069fba:
    uVar3 = uVar3 + 1;
    if (0x10 < (int)uVar3) {
      return uVar4;
    }
  } while( true );
}

