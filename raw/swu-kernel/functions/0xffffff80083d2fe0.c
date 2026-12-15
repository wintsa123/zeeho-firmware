// 功能：功能未能确认；检查 uVar5 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80083d2fe0
// address: 0xffffff80083d2fe0
// body: available
// range: 0xffffff80083d2fe0-0xffffff80083d326f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80083d2fe0(long param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined8 local_a0;
  undefined1 local_98;
  undefined1 local_97;
  undefined1 local_96;
  undefined1 local_95;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined1 local_48;
  undefined1 local_47;
  undefined1 local_46;
  undefined1 local_45;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  lVar6 = param_1 + -0x28;
  FUN_ffffff8008014090();
  uVar1 = *(uint *)(param_1 + 0x4cc);
  lVar7 = *(long *)(param_1 + 0x658);
  local_78 = 0;
  local_70 = 0xd1;
  local_28 = 0;
  iVar2 = ((param_2 >> (uVar1 & 0x1f)) << 1) << (ulong)(uVar1 & 0x1f);
  iVar4 = (1 << (ulong)(uVar1 & 0x1f)) + iVar2;
  local_20 = 0xd0;
  local_68 = 0;
  uStack_60 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_a0 = 1;
  local_50 = 1;
  local_90 = 0;
  uStack_88 = 0;
  local_40 = 0;
  uStack_38 = 0;
  _local_48 = CONCAT44(0x30000,CONCAT13((char)((uint)iVar4 >> 0x10),
                                        CONCAT12((char)((uint)iVar4 >> 8),CONCAT11((char)iVar4,0x60)
                                                )));
  _local_98 = CONCAT44(0x30000,CONCAT13((char)((uint)iVar2 >> 0x10),
                                        CONCAT12((char)((uint)iVar2 >> 8),CONCAT11((char)iVar2,0x60)
                                                )));
  local_80 = 0;
  local_58 = 0;
  local_30 = 0;
  local_8 = 0;
  iVar4 = (**(code **)(lVar7 + 0x200))(lVar6,&local_a0);
  if (iVar4 != 0) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c38f0,s_aw_rawnand_chip_real_onfi_multi__ffffff80086f3758,
               s_aw_rawnand_chip_real_onfi_multi__ffffff80086f3758,0x60,param_2);
  }
  iVar4 = (**(code **)(lVar7 + 0x200))(lVar6,&local_78);
  if (iVar4 != 0) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c38f0,s_aw_rawnand_chip_real_onfi_multi__ffffff80086f3758,
               s_aw_rawnand_chip_real_onfi_multi__ffffff80086f3758,0xd0,param_2);
  }
  cVar3 = (**(code **)(param_1 + 0x5b8))(param_1);
  if (cVar3 == '\0') {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c3928,s_aw_rawnand_chip_real_onfi_multi__ffffff80086f3758,0xd0,
               param_2);
  }
  iVar4 = (**(code **)(lVar7 + 0x200))(lVar6,&local_50);
  if (iVar4 != 0) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c38f0,s_aw_rawnand_chip_real_onfi_multi__ffffff80086f3758,
               s_aw_rawnand_chip_real_onfi_multi__ffffff80086f3758,0x60,param_2);
  }
  iVar4 = (**(code **)(lVar7 + 0x200))(lVar6,&local_28);
  if (iVar4 != 0) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c38f0,s_aw_rawnand_chip_real_onfi_multi__ffffff80086f3758,
               s_aw_rawnand_chip_real_onfi_multi__ffffff80086f3758,0xd0,param_2);
  }
  cVar3 = (**(code **)(param_1 + 0x5b8))(param_1);
  if (cVar3 == '\0') {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c3928,s_aw_rawnand_chip_real_onfi_multi__ffffff80086f3758,0xd0,
               param_2);
  }
  uVar5 = (**(code **)(param_1 + 0x5c0))(param_1);
  if ((uVar5 & 1) != 0) {
    iVar4 = 0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c3970,s_aw_rawnand_chip_real_onfi_multi__ffffff80086f3758,
               s_aw_rawnand_chip_real_onfi_multi__ffffff80086f3758,
               param_2 >> (*(uint *)(param_1 + 0x4cc) & 0x1f));
  }
  return iVar4;
}

