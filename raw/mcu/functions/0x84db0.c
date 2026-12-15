// 功能：功能未能确认；可见对 ABS、VectorSignedToFloat 的调用。
// rea decompile_all
// name: FUN_00084db0
// address: 0x84db0
// body: available
// range: 0x84db0-0x84f27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_00084db0(float param_1,float param_2,int param_3)

{
  float fVar1;
  uint in_fpscr;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = ABS(param_1);
  fVar2 = param_1;
  if ((uint)fVar1 < 0x31800000) {
    if ((int)param_1 == 0) {
      if (param_3 == -1 && fVar1 == 0.0) {
        fVar2 = (float)FUN_00085174();
        return 1.0 / fVar2;
      }
      if (param_3 == 1) {
        return param_1;
      }
      return -1.0 / param_1;
    }
  }
  else if (DAT_00084f28 <= (int)fVar1) {
    if ((int)param_1 < 0) {
      fVar2 = -param_1;
      param_2 = -param_2;
    }
    fVar2 = (DAT_00084f2c - param_2) + (DAT_00084f30 - fVar2);
    param_2 = DAT_00084f34;
  }
  fVar3 = fVar2 * fVar2;
  fVar4 = fVar3 * fVar3;
  fVar4 = param_2 + (param_2 +
                    (DAT_00084f60 +
                     (DAT_00084f58 +
                     (DAT_00084f50 +
                     (DAT_00084f48 + (DAT_00084f3c + fVar4 * DAT_00084f38) * fVar4) * fVar4) * fVar4
                     ) * fVar4 +
                    (DAT_00084f64 +
                    (DAT_00084f5c +
                    (DAT_00084f54 +
                    (DAT_00084f4c + (DAT_00084f44 + fVar4 * DAT_00084f40) * fVar4) * fVar4) * fVar4)
                    * fVar4) * fVar3) * fVar2 * fVar3) * fVar3 + fVar2 * fVar3 * DAT_00084f68;
  fVar3 = fVar2 + fVar4;
  if (DAT_00084f28 <= (int)fVar1) {
    fVar5 = (float)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
    fVar1 = (float)VectorSignedToFloat(1 - ((int)param_1 >> 0x1e & 2U),(byte)(in_fpscr >> 0x16) & 3)
    ;
    return fVar1 * (fVar5 + -(fVar2 - ((fVar3 * fVar3) / (fVar3 + fVar5) - fVar4)) * 2.0);
  }
  if (param_3 == 1) {
    return fVar3;
  }
  fVar1 = (float)(DAT_00084f6c & (uint)(-1.0 / fVar3));
  return fVar1 + ((float)((uint)fVar3 & DAT_00084f6c) * fVar1 + 1.0 +
                 (fVar4 - ((float)((uint)fVar3 & DAT_00084f6c) - fVar2)) * fVar1) * (-1.0 / fVar3);
}

