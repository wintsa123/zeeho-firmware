// 功能：功能未能确认；可见对 SUB41 的调用。
// rea decompile_all
// name: FUN_1003935e
// address: 0x1003935e
// body: available
// range: 0x1003935e-0x10039601 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1003935e(int param_1,int param_2,undefined4 param_3,byte *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined4 uVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  byte local_1c [8];
  undefined4 local_14;
  undefined4 local_10;
  
  local_1c[4] = (byte)param_2;
  local_1c[5] = (byte)((uint)param_2 >> 8);
  local_1c[6] = (byte)((uint)param_2 >> 0x10);
  local_1c[7] = (byte)((uint)param_2 >> 0x18);
  local_1c[0] = (byte)param_1;
  local_1c[1] = (byte)((uint)param_1 >> 8);
  local_1c[2] = (byte)((uint)param_1 >> 0x10);
  local_1c[3] = (byte)((uint)param_1 >> 0x18);
  uVar10 = 0;
  do {
    param_4[uVar10] = *(byte *)(param_1 + uVar10);
    uVar10 = uVar10 + 1 & 0xff;
  } while (uVar10 < 0x10);
  uVar10 = 0;
  local_14 = param_3;
  local_10 = param_4;
  do {
    local_1c[uVar10] = *(byte *)(param_2 + uVar10);
    uVar10 = uVar10 + 1 & 0xff;
  } while (uVar10 < 0x10);
  iVar11 = 0;
  for (; pbVar8 = local_10, uVar7 = local_14, -1 < (int)((uint)local_1c[0] << 0x18);
      local_1c[0] = local_1c[0] << 1 | bVar1) {
    bVar1 = local_1c[1] >> 7;
    local_1c[1] = local_1c[1] << 1 | local_1c[2] >> 7;
    local_1c[2] = local_1c[2] << 1 | local_1c[3] >> 7;
    local_1c[3] = local_1c[3] << 1 | local_1c[4] >> 7;
    local_1c[4] = local_1c[4] << 1 | local_1c[5] >> 7;
    local_1c[5] = local_1c[5] << 1 | local_1c[6] >> 7;
    local_1c[6] = local_1c[6] << 1 | local_1c[7] >> 7;
    local_1c[7] = local_1c[7] << 1 | (byte)local_14 >> 7;
    bVar3 = (byte)local_14 << 1;
    bVar2 = local_14._1_1_ >> 7;
    bVar5 = local_14._1_1_ << 1;
    bVar4 = local_14._2_1_ >> 7;
    bVar6 = local_14._2_1_ << 1;
    local_14._3_1_ = SUB41(uVar7,3);
    local_14 = CONCAT13(local_14._3_1_ << 1 | (byte)local_10 >> 7,
                        CONCAT12(bVar6 | local_14._3_1_ >> 7,CONCAT11(bVar5 | bVar4,bVar3 | bVar2)))
    ;
    bVar3 = (byte)local_10 << 1;
    bVar2 = local_10._1_1_ >> 7;
    bVar5 = local_10._1_1_ << 1;
    bVar4 = local_10._2_1_ >> 7;
    bVar6 = local_10._2_1_ << 1;
    local_10._3_1_ = SUB41(pbVar8,3);
    local_10 = (byte *)CONCAT13(local_10._3_1_ << 1,
                                CONCAT12(bVar6 | local_10._3_1_ >> 7,
                                         CONCAT11(bVar5 | bVar4,bVar3 | bVar2)));
    iVar11 = iVar11 + 1;
  }
  uVar10 = 0x80;
  iVar9 = 0;
  iVar11 = iVar11 + 1;
  while (bVar12 = iVar11 != 0, iVar11 = iVar11 + -1, bVar12) {
    if ((param_4[iVar9] & uVar10) != 0) {
      *param_4 = *param_4 ^ local_1c[0];
      param_4[1] = param_4[1] ^ local_1c[1];
      param_4[2] = param_4[2] ^ local_1c[2];
      param_4[3] = param_4[3] ^ local_1c[3];
      param_4[4] = param_4[4] ^ local_1c[4];
      param_4[5] = param_4[5] ^ local_1c[5];
      param_4[6] = param_4[6] ^ local_1c[6];
      param_4[7] = param_4[7] ^ local_1c[7];
      param_4[8] = param_4[8] ^ (byte)local_14;
      param_4[9] = param_4[9] ^ local_14._1_1_;
      param_4[10] = param_4[10] ^ local_14._2_1_;
      param_4[0xb] = param_4[0xb] ^ local_14._3_1_;
      param_4[0xc] = param_4[0xc] ^ (byte)local_10;
      param_4[0xd] = param_4[0xd] ^ local_10._1_1_;
      param_4[0xe] = param_4[0xe] ^ local_10._2_1_;
      param_4[0xf] = param_4[0xf] ^ local_10._3_1_;
    }
    local_10 = (byte *)CONCAT31(CONCAT21(CONCAT11(local_10._3_1_ >> 1 | local_10._2_1_ << 7,
                                                  local_10._2_1_ >> 1 | local_10._1_1_ << 7),
                                         local_10._1_1_ >> 1 | (byte)local_10 << 7),
                                (byte)local_10 >> 1 | local_14._3_1_ << 7);
    local_14 = CONCAT31(CONCAT21(CONCAT11(local_14._3_1_ >> 1 | local_14._2_1_ << 7,
                                          local_14._2_1_ >> 1 | local_14._1_1_ << 7),
                                 local_14._1_1_ >> 1 | (byte)local_14 << 7),
                        (byte)local_14 >> 1 | local_1c[7] << 7);
    local_1c[7] = local_1c[7] >> 1 | local_1c[6] << 7;
    local_1c[6] = local_1c[6] >> 1 | local_1c[5] << 7;
    local_1c[5] = local_1c[5] >> 1 | local_1c[4] << 7;
    local_1c[4] = local_1c[4] >> 1 | local_1c[3] << 7;
    local_1c[3] = local_1c[3] >> 1 | local_1c[2] << 7;
    local_1c[2] = local_1c[2] >> 1 | local_1c[1] << 7;
    local_1c[1] = local_1c[1] >> 1 | local_1c[0] << 7;
    local_1c[0] = local_1c[0] >> 1;
    if (uVar10 == 1) {
      uVar10 = 0x80;
      iVar9 = iVar9 + 1;
    }
    else {
      uVar10 = uVar10 >> 1;
    }
  }
  return CONCAT17(local_1c[7],
                  CONCAT16(local_1c[6],
                           CONCAT15(local_1c[5],
                                    CONCAT14(local_1c[4],
                                             CONCAT13(local_1c[3],
                                                      CONCAT12(local_1c[2],
                                                               CONCAT11(local_1c[1],local_1c[0])))))
                          ));
}

