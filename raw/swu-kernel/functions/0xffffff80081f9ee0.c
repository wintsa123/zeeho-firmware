// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80081f9ee0
// address: 0xffffff80081f9ee0
// body: available
// range: 0xffffff80081f9ee0-0xffffff80081fa0e3 inclusive
// range: 0xffffff80081fa0e8-0xffffff80081fa0f3 inclusive
// range: 0xffffff80081fa0f8-0xffffff80081fa133 inclusive
// range: 0xffffff80081fa138-0xffffff80081fa1c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80081f9ee0(undefined8 *param_1,ushort *param_2,ushort param_3)

{
  undefined8 *puVar1;
  code *pcVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  
  FUN_ffffff8008014090();
  lVar3 = FUN_ffffff800817aef0(*param_1);
  if (lVar3 == 0) {
    return -0xc;
  }
  *(uint *)(lVar3 + 0xc) = *(uint *)(lVar3 + 0xc) | 0x80;
  FUN_ffffff80081792d8(lVar3,param_2,param_3);
  if (*(uint *)(*(long *)(lVar3 + 0x28) + 0x468) < 1000000000) {
    auVar7 = FUN_ffffff800808f6a8();
  }
  else {
    uVar4 = FUN_ffffff80080996d0();
    auVar7._8_8_ = 0;
    auVar7._0_8_ = uVar4;
  }
  *(undefined1 (*) [16])(lVar3 + 0x70) = auVar7;
  param_3 = param_3 & 0xf000;
  *(undefined8 *)(lVar3 + 0x50) = *(undefined8 *)(lVar3 + 0x70);
  *(undefined8 *)(lVar3 + 0x58) = *(undefined8 *)(lVar3 + 0x78);
  *(undefined8 *)(lVar3 + 0x60) = *(undefined8 *)(lVar3 + 0x70);
  *(undefined8 *)(lVar3 + 0x68) = *(undefined8 *)(lVar3 + 0x78);
  *(undefined8 *)(*(long *)(lVar3 + 0x30) + 0x50) = 0;
  if (param_3 == 0x6000) goto LAB_ffffff80081fa138;
  if (param_3 < 0x6001) {
    if (param_3 == 0x2000) {
LAB_ffffff80081fa138:
      uVar5 = 0;
      *(undefined **)(lVar3 + 0x20) = &DAT_ffffff80086b8d80;
      if ((*param_2 & 0xf000) != 0x4000) goto LAB_ffffff80081fa158;
      uVar5 = *(uint *)(param_2 + 0x144);
      if (param_3 != 0x4000) goto LAB_ffffff80081fa190;
    }
    else {
      if (param_3 != 0x4000) {
        if (param_3 != 0x1000) goto LAB_ffffff80081fa0f0;
        goto LAB_ffffff80081fa138;
      }
      *(undefined **)(lVar3 + 0x20) = &DAT_ffffff80086b9080;
      *(undefined8 *)(lVar3 + 0x48) = 0xa0;
      *(undefined **)(lVar3 + 0x150) = &DAT_ffffff80086b9180;
      *(undefined8 *)(lVar3 + 0x280) = 0xa0;
      if ((*param_2 & 0xf000) != 0x4000) goto LAB_ffffff80081fa034;
      uVar5 = *(uint *)(param_2 + 0x144);
    }
    *(uint *)(lVar3 + 0x288) = uVar5 & 0x13;
    FUN_ffffff8008219408(lVar3);
  }
  else {
    if (param_3 != 0xa000) {
      if (param_3 == 0xc000) goto LAB_ffffff80081fa138;
      if (param_3 != 0x8000) {
LAB_ffffff80081fa0f0:
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80081fa0f4);
        (*pcVar2)();
      }
      *(undefined ***)(*(long *)(lVar3 + 0x30) + 0x68) = &PTR_LAB_ffffff80086b8e80;
      *(undefined **)(lVar3 + 0x20) = &DAT_ffffff80086b8d80;
      *(undefined **)(lVar3 + 0x150) = &DAT_ffffff80086b8b70;
      if ((*param_2 & 0xf000) == 0x4000) goto LAB_ffffff80081fa18c;
      *(undefined4 *)(lVar3 + 0x288) = 0;
      FUN_ffffff8008219408(lVar3);
LAB_ffffff80081f9fd0:
      *(byte *)(lVar3 + 0x244) =
           *(byte *)(lVar3 + 0x244) & 0xe0 |
           *(byte *)(lVar3 + 0x244) & 7 | (*(byte *)(param_1 + 0x7c) >> 4 & 3) << 3;
      goto LAB_ffffff80081fa04c;
    }
    *(undefined **)(lVar3 + 0x20) = &DAT_ffffff80086b8c80;
    if ((*param_2 & 0xf000) == 0x4000) {
LAB_ffffff80081fa18c:
      uVar5 = *(uint *)(param_2 + 0x144);
LAB_ffffff80081fa190:
      uVar5 = uVar5 & 3;
LAB_ffffff80081fa158:
      *(uint *)(lVar3 + 0x288) = uVar5;
      FUN_ffffff8008219408(lVar3);
      if (param_3 == 0x8000) goto LAB_ffffff80081f9fd0;
    }
    else {
LAB_ffffff80081fa034:
      *(undefined4 *)(lVar3 + 0x288) = 0;
      FUN_ffffff8008219408(lVar3);
    }
  }
  *(byte *)(lVar3 + 0x244) = *(byte *)(lVar3 + 0x244) & 0xe7;
LAB_ffffff80081fa04c:
  puVar1 = param_1 + 0x5e;
  *(undefined8 *)(lVar3 + 0x278) = 0;
  FUN_ffffff8008683b40(puVar1);
  uVar4 = param_1[0x5b];
  if (0xffefffff < uVar4) {
    if (0xfffffeff < uVar4) {
      FUN_ffffff8008683fb8(puVar1);
      FUN_ffffff80082239b8(param_1,s_out_of_inode_numbers_ffffff800879d848);
      FUN_ffffff800817bb88(lVar3);
      FUN_ffffff8008179be0(lVar3);
      return -0x16;
    }
    FUN_ffffff8008223a40
              (param_1,s_running_out_of_inode_numbers__cu_ffffff800879d860,uVar4,0xffffff00);
    uVar4 = param_1[0x5b];
  }
  param_1[0x5b] = uVar4 + 1;
  *(ulong *)(lVar3 + 0x38) = uVar4 + 1;
  lVar6 = param_1[0x5c];
  param_1[0x5c] = lVar6 + 1;
  *(long *)(lVar3 + 0x228) = lVar6 + 1;
  FUN_ffffff8008683fb8(puVar1);
  return lVar3;
}

