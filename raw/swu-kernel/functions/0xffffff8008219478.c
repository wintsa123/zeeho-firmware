// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008219478
// address: 0xffffff8008219478
// body: available
// range: 0xffffff8008219478-0xffffff800821954b inclusive
// range: 0xffffff8008219550-0xffffff80082195f3 inclusive
// range: 0xffffff80082195f8-0xffffff8008219613 inclusive
// range: 0xffffff8008219618-0xffffff800821967b inclusive
// range: 0xffffff8008219680-0xffffff800821975b inclusive
// range: 0xffffff8008219760-0xffffff80082197bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008219478(long param_1,int param_2,uint *param_3)

{
  ushort *puVar1;
  uint *puVar2;
  long lVar3;
  ushort uVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  ushort *puVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  puVar13 = *(ushort **)(param_1 + 0x20);
  if (param_2 != 0x40086602) {
    if (param_2 == -0x7ff799ff) {
      uVar7 = FUN_ffffff80082193b0(*(undefined4 *)(puVar13 + 0x144));
      lVar3 = sp_el0;
      bVar5 = (uint *)0xfffffffffffffffb < param_3;
      puVar2 = param_3 + 1;
      uVar10 = 0;
      if (!bVar5 || puVar2 == (uint *)0x0) {
        uVar10 = *(ulong *)(lVar3 + 8);
      }
      if (bVar5) {
        puVar2 = (uint *)0xffffffffffffffff;
      }
      lVar12 = -0xe;
      if (!CARRY8((ulong)puVar2,~uVar10) && !CARRY8((long)puVar2 + ~uVar10,(ulong)bVar5) ||
          puVar2 == (uint *)(uVar10 + !bVar5)) {
        if (((ulong)param_3 & (*(ulong *)(lVar3 + 8) ^ 0xffffffffffffffff)) != 0) {
          param_3 = (uint *)0x0;
        }
        *param_3 = uVar7;
        return 0;
      }
    }
    else {
      lVar12 = -0x19;
    }
    return lVar12;
  }
  if ((*(ulong *)(*(long *)(puVar13 + 0x14) + 0x50) & 1) != 0) {
    return -0x1e;
  }
  cVar6 = FUN_ffffff8008179b70(puVar13);
  if (cVar6 == '\0') {
    return -0xd;
  }
  lVar12 = sp_el0;
  bVar5 = (uint *)0xfffffffffffffffb < param_3;
  puVar2 = param_3 + 1;
  uVar10 = 0;
  if (!bVar5 || puVar2 == (uint *)0x0) {
    uVar10 = *(ulong *)(lVar12 + 8);
  }
  if (bVar5) {
    puVar2 = (uint *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)puVar2,~uVar10) || CARRY8((long)puVar2 + ~uVar10,(ulong)bVar5)) &&
      puVar2 != (uint *)(uVar10 + !bVar5)) {
    return -0xe;
  }
  if (((ulong)param_3 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
    param_3 = (uint *)0x0;
  }
  uVar7 = *param_3 & 0xfffeffff;
  if ((*puVar13 & 0xf000) == 0x4000) {
    uVar7 = *param_3;
  }
  iVar8 = FUN_ffffff80081804c0(param_1);
  if (iVar8 != 0) {
    return (long)iVar8;
  }
  uVar14 = *(undefined8 *)(*(long *)(puVar13 + 0x14) + 0x458);
  uStack_10 = 0;
  local_18 = (ulong)CONCAT24((ushort)*(undefined4 *)(puVar13 + 0x150) & 0x7fff,0x100000);
  local_8 = 0;
  iVar8 = FUN_ffffff800820d638(uVar14);
  if (iVar8 == 0) {
    puVar1 = puVar13 + 0x124;
    FUN_ffffff8008681820(puVar1);
    uVar9 = FUN_ffffff80082193b0(*(undefined4 *)(puVar13 + 0x144));
    if ((((uVar7 ^ uVar9) & 0x30) != 0) && (cVar6 = FUN_ffffff800802b418(9), cVar6 == '\0')) {
      lVar12 = -1;
      FUN_ffffff80082239b8
                (uVar14,s_can_t_modify_inode__lu_attribute_ffffff800879fbe0,
                 *(undefined8 *)(puVar13 + 0x1c));
      FUN_ffffff8008681908(puVar1);
      FUN_ffffff800820dbc0(uVar14,&local_18);
      goto LAB_ffffff800821965c;
    }
    uVar11 = uVar7 >> 2 & 1;
    uVar9 = uVar11 | 2;
    if ((uVar7 & 8) == 0) {
      uVar9 = uVar11;
    }
    uVar11 = uVar9 | 8;
    if ((uVar7 & 0x20) == 0) {
      uVar11 = uVar9;
    }
    uVar9 = uVar11 | 4;
    if ((uVar7 & 0x10) == 0) {
      uVar9 = uVar11;
    }
    uVar11 = uVar9 | 0x10;
    if ((uVar7 & 0x10000) == 0) {
      uVar11 = uVar9;
    }
    *(uint *)(puVar13 + 0x144) = uVar11;
    FUN_ffffff8008219408(puVar13);
    if (*(uint *)(*(long *)(puVar13 + 0x14) + 0x468) < 1000000000) {
      auVar15 = FUN_ffffff800808f6a8();
    }
    else {
      uVar10 = FUN_ffffff80080996d0();
      auVar15._8_8_ = 0;
      auVar15._0_8_ = uVar10;
    }
    uVar4 = puVar13[0x122];
    *(undefined1 (*) [16])(puVar13 + 0x38) = auVar15;
    FUN_ffffff800818ccc0(puVar13);
    FUN_ffffff8008681908(puVar1);
    if ((uVar4 & 1) != 0) {
      FUN_ffffff800820dbc0(uVar14,&local_18);
    }
    if ((((uint)*(undefined8 *)(*(long *)(puVar13 + 0x14) + 0x50) >> 4 & 1) == 0) &&
       (lVar12 = 0, (*(uint *)(puVar13 + 6) & 1) == 0)) goto LAB_ffffff800821965c;
    iVar8 = FUN_ffffff800818e568(puVar13,1);
  }
  lVar12 = (long)iVar8;
LAB_ffffff800821965c:
  FUN_ffffff8008180600(param_1);
  return lVar12;
}

