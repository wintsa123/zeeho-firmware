// 功能：功能未能确认；函数体调用了 FUN_ffffff80082890c0、FUN_ffffff80083592f0。
// rea decompile_all
// name: FUN_ffffff80084d80a8
// address: 0xffffff80084d80a8
// body: available
// range: 0xffffff80084d80a8-0xffffff80084d81af inclusive
// range: 0xffffff80084d81c0-0xffffff80084d81fb inclusive
// range: 0xffffff80084d8200-0xffffff80084d8233 inclusive
// range: 0xffffff80084d8238-0xffffff80084d8243 inclusive
// range: 0xffffff80084d8248-0xffffff80084d8253 inclusive
// range: 0xffffff80084d8258-0xffffff80084d827f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084d80a8(undefined8 param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  short sVar3;
  char cVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  cVar4 = FUN_ffffff80082890c0(0xffffff8008ad6400,&local_40);
  if (cVar4 != '\0') {
    FUN_ffffff80083592f0(&DAT_ffffff80089bf8d0,0x10);
    FUN_ffffff8008289128(0xffffff8008ad6400,&DAT_ffffff8008a6bc18,&local_40);
  }
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  FUN_ffffff80084d6d10(param_1,&DAT_ffffff80089bf890,&local_40,0,0,0,0,4);
  sVar3 = local_40._2_2_;
  if (local_40._2_2_ == 2) {
    iVar5 = local_28._4_4_;
    if (((int)local_20 - local_28._4_4_ < 0) ||
       (((int)local_20 == local_28._4_4_ && (local_28._2_2_ < (ushort)local_28)))) {
      local_28._0_4_ = CONCAT22((ushort)local_28,local_28._2_2_);
      local_28 = CONCAT44((int)local_20,(undefined4)local_28);
      local_20 = CONCAT44(local_20._4_4_,iVar5);
    }
  }
  else if (local_40._2_2_ == 3) {
    iVar5 = FUN_ffffff8008270110((long)&uStack_18 + 4,(long)&local_28 + 4,0x10);
    if ((iVar5 < 0) || ((iVar5 == 0 && (local_28._2_2_ < (ushort)local_28)))) {
      puVar6 = &local_40;
      do {
        uVar2 = *(undefined4 *)((long)puVar6 + 0x1c);
        puVar1 = (undefined8 *)((long)puVar6 + 4);
        *(undefined4 *)((long)puVar6 + 0x1c) = *(undefined4 *)((long)puVar6 + 0x2c);
        *(undefined4 *)((long)puVar6 + 0x2c) = uVar2;
        puVar6 = puVar1;
      } while (puVar1 != &local_30);
      local_28._0_4_ = CONCAT22((ushort)local_28,local_28._2_2_);
    }
  }
  else {
    uVar7 = 0x14;
    if (4 < (ushort)(local_40._2_2_ - 2U)) goto LAB_ffffff80084d81d4;
  }
  uVar7 = *(undefined8 *)(&DAT_ffffff8008702d98 + (ulong)(ushort)(sVar3 - 2) * 8);
LAB_ffffff80084d81d4:
  iVar5 = FUN_ffffff800867d498(&uStack_38,uVar7,&DAT_ffffff80089bf8d0);
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  return iVar5;
}

