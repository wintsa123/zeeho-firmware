// 功能：功能未能确认；可见对 SUB41、NAN 的调用。
// rea decompile_all
// name: FUN_00059f04
// address: 0x59f04
// body: available
// range: 0x59f04-0x59fdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_00059f04(float param_1,ushort *param_2,int param_3,uint param_4)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  float *pfVar5;
  uint in_fpscr;
  uint uVar6;
  float fVar7;
  float fVar8;
  
  uVar4 = in_fpscr & 0xfffffff;
  if (DAT_00059fe0 <= param_1) {
    uVar6 = 0xffff;
  }
  else {
    uVar4 = uVar4 | (uint)(param_1 < 0.0) << 0x1f;
    if (SUB41(uVar4 >> 0x1f,0) == NAN(param_1)) {
      uVar6 = VectorFloatToUnsigned(param_1,3);
      uVar6 = uVar6 & 0xffff;
    }
    else {
      uVar6 = 0;
    }
  }
  fVar7 = (float)VectorSignedToFloat((uint)*param_2,(byte)(uVar4 >> 0x16) & 3);
  uVar1 = uVar4 & 0xfffffff | (uint)(fVar7 < param_1) << 0x1f | (uint)(fVar7 == param_1) << 0x1e;
  bVar2 = (byte)(uVar1 >> 0x18);
  if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != (NAN(fVar7) || NAN(param_1))) {
    fVar7 = (float)VectorSignedToFloat((uint)param_2[param_4],(byte)(uVar1 >> 0x16) & 3);
    uVar1 = uVar4 & 0xfffffff | (uint)(fVar7 < param_1) << 0x1f | (uint)(fVar7 == param_1) << 0x1e;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != (NAN(fVar7) || NAN(param_1))) {
      uVar4 = param_4 - 1;
      fVar7 = 1.0;
    }
    else {
      if (param_4 < 2) {
        uVar4 = 0;
      }
      else {
        uVar4 = 0;
        uVar3 = param_4;
        do {
          uVar3 = uVar3 >> 1;
          if (uVar6 < param_2[uVar3]) {
            param_4 = uVar3;
          }
          else {
            uVar4 = uVar3;
          }
          uVar3 = uVar4 + param_4;
        } while (1 < param_4 - uVar4);
      }
      fVar7 = (float)VectorUnsignedToFloat((uint)param_2[uVar4],(byte)(uVar1 >> 0x16) & 3);
      fVar8 = (float)VectorUnsignedToFloat
                               ((uint)param_2[uVar4 + 1] - (uint)param_2[uVar4] & 0xffff,
                                (byte)(uVar1 >> 0x16) & 3);
      fVar7 = (param_1 - fVar7) / fVar8;
    }
  }
  else {
    uVar4 = 0;
    fVar7 = DAT_00059fe4;
  }
  pfVar5 = (float *)(param_3 + uVar4 * 4);
  fVar8 = *pfVar5;
  return (pfVar5[1] - fVar8) * fVar7 + fVar8;
}

