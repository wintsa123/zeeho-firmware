// 功能：功能未能确认；检查 uVar2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800860cfe0
// address: 0xffffff800860cfe0
// body: available
// range: 0xffffff800860cfe0-0xffffff800860d15b inclusive
// range: 0xffffff800860d160-0xffffff800860d18b inclusive
// range: 0xffffff800860d190-0xffffff800860d1db inclusive
// range: 0xffffff800860d1e0-0xffffff800860d1f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff800860cfe0(long param_1,long param_2,ulong param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  undefined1 auVar4 [16];
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  long lVar9;
  uint uVar10;
  uint local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined1 local_10 [16];
  
  FUN_ffffff8008014090();
  lVar9 = *(long *)(param_1 + 0x20);
  if (((param_4 & 1) != 0) || (*(short *)(lVar9 + 0x2fc) == 4)) {
    return 0xffffffa1;
  }
  if (*(char *)(lVar9 + 0x12) == '\t') {
    return param_4 & 1;
  }
  lVar5 = FUN_ffffff80084d1ee0(lVar9,param_4,param_4 & 0x40,&local_1c);
  if (lVar5 == 0) {
    return local_1c;
  }
  uVar1 = *(uint *)(lVar5 + 0x78);
  uVar10 = uVar1;
  if (param_3 < (ulong)(long)(int)uVar1) {
    uVar10 = (uint)param_3;
    *(uint *)(param_2 + 0x48) = *(uint *)(param_2 + 0x48) | 0x20;
  }
  *(short *)(lVar5 + 0xb2) =
       (short)*(undefined8 *)(lVar5 + 200) - (short)*(undefined8 *)(lVar5 + 0xc0);
  local_1c = FUN_ffffff80084d21a0(lVar5,0,param_2 + 0x10,uVar10);
  uVar3 = *(ushort *)(lVar9 + 0x2fc);
  if (uVar3 == 0) {
    uVar2 = *(uint *)(lVar9 + 0x2f8);
    if ((uVar2 & 1) != 0) {
      local_10._0_8_ = CONCAT44(local_10._4_4_,(uint)*(byte *)(lVar5 + 0x2c)) & 0xffffffff00000001;
      FUN_ffffff80084d3a78(param_2,0,1,4);
    }
    if ((uVar2 >> 1 & 1) != 0) {
      local_10 = FUN_ffffff800808f6d8(*(undefined8 *)(lVar5 + 0x10));
      if (*(int *)(param_2 + 0x48) < 0) {
        uVar7 = 8;
        puVar8 = &local_18;
        local_18 = local_10._0_4_;
        uStack_14 = local_10._8_4_;
      }
      else {
        puVar8 = (undefined4 *)local_10;
        uVar7 = 0x10;
      }
      FUN_ffffff80084d3a78(param_2,0,2,uVar7,puVar8);
    }
  }
  else {
    if (2 < uVar3) {
      lVar6 = FUN_ffffff800860ce68(uVar3);
      if (lVar6 == 0) goto LAB_ffffff800860d0d8;
    }
    if ((((((uint)*(undefined8 *)(lVar9 + 0x60) >> 0xb & 1) == 0) &&
         (uVar3 = *(ushort *)(lVar9 + 0x220), (uVar3 >> 3 & 1) == 0)) &&
        ((*(long *)(lVar5 + 0x10) == 0 || ((uVar3 >> 4 & 1) == 0)))) &&
       ((*(long *)(*(long *)(lVar5 + 0xc0) + (ulong)*(uint *)(lVar5 + 0xbc) + 0x10) == 0 ||
        ((uVar3 >> 6 & 1) == 0)))) {
      *(long *)(lVar9 + 0x218) = *(long *)(lVar5 + 0x10);
    }
    else {
      FUN_ffffff80084c0d08(param_2,lVar9,lVar5);
    }
    auVar4._8_8_ = local_10._8_8_;
    auVar4._0_8_ = local_10._0_8_;
    if ((((uint)*(undefined8 *)(lVar9 + 0x60) >> 0x14 & 1) != 0) &&
       (local_10 = auVar4, (*(byte *)(lVar5 + 0x89) >> 5 & 1) != 0)) {
      FUN_ffffff80084c19a8(param_2,lVar9,lVar5);
    }
  }
LAB_ffffff800860d0d8:
  FUN_ffffff80084d1f40(lVar9,lVar5);
  if ((param_4 & 0x20) != 0) {
    uVar10 = uVar1;
  }
  if (local_1c == 0) {
    local_1c = uVar10;
  }
  return local_1c;
}

