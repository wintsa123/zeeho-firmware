// 功能：功能未能确认；检查 uVar6 与掩码 7 按位与的结果是否为零。
// rea decompile_all
// name: FUN_01007d9c
// address: 0x1007d9c
// body: available
// range: 0x1007d9c-0x1007e9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_01007d9c(uint param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  uVar2 = (param_2 & 0x7fffffff) >> 0x14;
  uVar6 = param_1 >> 0x1d | (param_2 & 0xfffff) << 3;
  uVar3 = param_1 << 3;
  if ((uVar2 + 1 & DAT_01007e9c) == 0) {
    if (uVar2 == 0) {
      if (uVar3 == 0 && uVar6 == 0) {
        uVar2 = 0;
        uVar6 = 0;
        goto LAB_01007dc2;
      }
LAB_01007e12:
      bVar1 = 0;
      uVar6 = 0;
      goto LAB_01007e14;
    }
    if (uVar3 != 0 || uVar6 != 0) {
      uVar6 = uVar6 | 0x400000;
      uVar2 = 0xff;
      goto LAB_01007dc2;
    }
  }
  else {
    iVar4 = uVar2 + DAT_01007ea0;
    if (iVar4 < 0xff) {
      if (iVar4 < 1) {
        if (iVar4 < -0x17) goto LAB_01007e12;
        uVar6 = uVar6 | 0x800000;
        uVar5 = 0x1e - iVar4;
        if ((int)uVar5 < 0x20) {
          uVar6 = uVar6 << (uVar2 + DAT_01007ea8 & 0xff) |
                  (uint)(uVar3 << (uVar2 + DAT_01007ea8 & 0xff) != 0) | uVar3 >> (uVar5 & 0xff);
        }
        else {
          if (uVar5 != 0x20) {
            uVar3 = uVar3 | uVar6 << (uVar2 + DAT_01007ea4 & 0xff);
          }
          uVar6 = (uint)(uVar3 != 0) | uVar6 >> (-iVar4 - 2U & 0xff);
        }
        iVar4 = 0;
        if ((uVar6 & 7) != 0) goto LAB_01007de8;
        uVar2 = 1;
        if ((uVar6 & 0x4000000) == 0) {
          bVar1 = 0;
          goto LAB_01007e14;
        }
LAB_01007e02:
        uVar6 = (uVar6 & 0x3ffffff) >> 3;
        goto LAB_01007dc2;
      }
      bVar7 = (param_1 & 0x3ffffff) != 0;
      uVar2 = (param_1 & 0x1fffffff) >> 0x1a;
      uVar6 = uVar6 << 3 | (uint)bVar7 | uVar2;
      if (bVar7 || uVar2 != 0) {
LAB_01007de8:
        if ((uVar6 & 0xf) != 4) {
          uVar6 = uVar6 + 4;
        }
        if ((uVar6 & 0x4000000) != 0) {
          uVar2 = iVar4 + 1U & 0xff;
          if (iVar4 + 1U == 0xff) goto LAB_01007dbe;
          goto LAB_01007e02;
        }
      }
      bVar1 = (byte)iVar4;
LAB_01007e14:
      uVar6 = (uVar6 & 0x3ffffff) >> 3;
      uVar2 = (uint)bVar1;
      goto LAB_01007dc2;
    }
  }
LAB_01007dbe:
  uVar2 = 0xff;
  uVar6 = 0;
LAB_01007dc2:
  return uVar6 | uVar2 << 0x17 | param_2 & 0x80000000;
}

