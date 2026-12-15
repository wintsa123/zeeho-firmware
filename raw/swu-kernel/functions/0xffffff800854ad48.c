// 功能：功能未能确认；可见对 SUB83 的调用。
// rea decompile_all
// name: FUN_ffffff800854ad48
// address: 0xffffff800854ad48
// body: available
// range: 0xffffff800854ad48-0xffffff800854afab inclusive
// range: 0xffffff800854afb0-0xffffff800854afbb inclusive
// range: 0xffffff800854afc0-0xffffff800854afcb inclusive
// range: 0xffffff800854afd0-0xffffff800854b003 inclusive
// range: 0xffffff800854b008-0xffffff800854b013 inclusive
// range: 0xffffff800854b018-0xffffff800854b057 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800854ad48(long param_1,long param_2,long param_3,long param_4,int param_5)

{
  long lVar1;
  ushort *puVar2;
  undefined4 uVar3;
  byte bVar4;
  ushort uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  long local_8;
  
  FUN_ffffff8008014090();
  lVar11 = FUN_ffffff80084cc840(0x110,0x2080020,0,0xffffffff);
  if (lVar11 == 0) {
    FUN_ffffff80084ec600(param_2);
    return 0;
  }
  *(int *)(lVar11 + 0xb8) = *(int *)(lVar11 + 0xb8) + 0x110;
  *(long *)(lVar11 + 200) = *(long *)(lVar11 + 200) + 0x110;
  if (param_5 == 0) {
    FUN_ffffff80084c4378(lVar11,param_3);
  }
  else if (param_5 == 1) {
    FUN_ffffff80084c4378(lVar11,param_1);
    *(long *)(lVar11 + 0x58) = param_2;
    uVar10 = *(uint *)((*(ulong *)(param_2 + 0x28) & 0xfffffffffffffffc) + 0x1c);
    goto joined_r0xffffff800854afe8;
  }
  *(long *)(lVar11 + 0x58) = param_2;
  uVar10 = *(uint *)((*(ulong *)(param_2 + 0x28) & 0xfffffffffffffffc) + 0x1c);
joined_r0xffffff800854afe8:
  if (uVar10 == 0) {
    uVar10 = (**(code **)(*(long *)(param_2 + 0x20) + 0x18))(param_2);
  }
  uVar5 = *(ushort *)(param_1 + 0x5f8);
  if (uVar5 != 0) {
    if (uVar10 != uVar5 && (int)(uint)uVar5 <= (int)uVar10) {
      uVar10 = (uint)uVar5;
    }
  }
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  local_8 = 0;
  uVar12 = FUN_ffffff80080a3b20();
  uVar8 = local_20;
  uVar13 = (undefined4)DAT_ffffff80089b6a80;
  *(int *)(lVar11 + 0x10) = (int)(uVar12 / 1000);
  *(undefined4 *)(lVar11 + 0x14) = uVar13;
  uVar3 = *(undefined4 *)(param_3 + 0x114);
  *(byte *)(lVar11 + 0x89) = *(byte *)(lVar11 + 0x89) & 0xef | 8;
  *(undefined4 *)(lVar11 + 0x98) = uVar3;
  local_20._0_4_ = CONCAT22((short)uVar10,(undefined2)local_20);
  bVar4 = *(byte *)(param_3 + 0xe9);
  if ((bVar4 >> 2 & 1) == 0) {
    uVar10 = 0x24;
  }
  else {
    uVar10 = 0x20;
    uVar7 = CONCAT62(local_20._2_6_,(undefined2)local_20);
    local_20._5_3_ = SUB83(uVar8,5);
    local_20 = CONCAT35(local_20._5_3_,CONCAT14(*(byte *)(param_3 + 0xe8) >> 4,(int)uVar7)) | 8;
  }
  uVar12 = local_20;
  if ((bVar4 & 1) == 0) {
    if ((bVar4 >> 1 & 1) != 0) {
      uVar10 = uVar10 - 4;
      local_20 = local_20 | 1;
    }
  }
  else {
    uVar10 = uVar10 - 0xc;
    local_20 = local_20 | 2;
    local_10 = CONCAT44(*(undefined4 *)(param_3 + 0x94),uVar13);
    if ((bVar4 >> 1 & 1) != 0) {
      local_20 = uVar12 | 3;
    }
  }
  if ((param_4 != 0) && (-1 < *(char *)(param_4 + 0x10))) {
    iVar9 = 2;
    if (*(char *)(param_4 + 0x11) != '\0') {
      iVar9 = 4;
    }
    uVar14 = *(char *)(param_4 + 0x10) + 3 + iVar9 & 0xfffffffc;
    if (uVar14 <= uVar10) {
      uVar10 = uVar10 - uVar14;
      local_20 = local_20 | 0x100;
      local_8 = param_4;
    }
  }
  FUN_ffffff80084d0e60(lVar11,0x3c - uVar10);
  puVar2 = *(ushort **)(lVar11 + 200);
  *(short *)(lVar11 + 0xb2) = (short)puVar2 - (short)*(undefined8 *)(lVar11 + 0xc0);
  puVar2[0] = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  bVar4 = *(byte *)((long)puVar2 + 0xd);
  *(byte *)((long)puVar2 + 0xd) = bVar4 | 0x12;
  if ((*(byte *)(param_3 + 0xe9) >> 3 & 1) != 0) {
    *(byte *)((long)puVar2 + 0xd) = bVar4 | 0x52;
  }
  *puVar2 = *(ushort *)(param_3 + 0xe) >> 8 | *(ushort *)(param_3 + 0xe) << 8;
  puVar2[1] = *(ushort *)(param_3 + 0xc);
  *(byte *)(lVar11 + 0x89) = *(byte *)(lVar11 + 0x89) | 3;
  uVar14 = (*(uint *)(param_3 + 0x11c) & 0xff00ff00) >> 8 |
           (*(uint *)(param_3 + 0x11c) & 0xff00ff) << 8;
  *(uint *)(puVar2 + 2) = uVar14 >> 0x10 | uVar14 << 0x10;
  uVar14 = (*(uint *)(param_3 + 0x124) & 0xff00ff00) >> 8 |
           (*(uint *)(param_3 + 0x124) & 0xff00ff) << 8;
  *(uint *)(puVar2 + 4) = uVar14 >> 0x10 | uVar14 << 0x10;
  uVar14 = *(uint *)(param_3 + 0x7c);
  if (0xffff < uVar14) {
    uVar14 = 0xffff;
  }
  puVar2[7] = (ushort)(uVar14 >> 8) & 0xff | (ushort)((uVar14 & 0xff00ff) << 8);
  FUN_ffffff800854a8c0(puVar2 + 10,0,&local_20);
  *(byte *)(puVar2 + 6) = (byte)puVar2[6] & 0xf | (byte)(((int)(0x3c - uVar10) >> 2 & 0xfU) << 4);
  lVar6 = tpidr_el1;
  lVar1 = *(long *)(*(long *)(param_1 + 0x30) + 0x180) + 0x58;
  *(long *)(lVar1 + lVar6) = *(long *)(lVar1 + lVar6) + 1;
  *(undefined8 *)(lVar11 + 0x10) = 0;
  return lVar11;
}

