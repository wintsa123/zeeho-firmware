// 功能：功能未能确认；函数体调用了 FUN_ffffff800809a448、FUN_ffffff80082858d0。
// rea decompile_all
// name: FUN_ffffff80081cf968
// address: 0xffffff80081cf968
// body: available
// range: 0xffffff80081cf968-0xffffff80081cfc5b inclusive
// range: 0xffffff80081cfc60-0xffffff80081cfee3 inclusive
// range: 0xffffff80081cfee8-0xffffff80081cff33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80081cf968(undefined8 param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  undefined8 uVar20;
  long lVar21;
  long lVar22;
  undefined1 uStack0000000000000000;
  long local_90;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  long local_60;
  long local_58;
  long local_50;
  long local_48;
  undefined8 local_38 [2];
  int local_28 [10];
  
  local_90 = 0;
  local_88 = 0;
  FUN_ffffff8008014090();
  local_80 = 0;
  local_78 = 0;
  local_70 = 0;
  piVar18 = local_28;
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  local_28[4] = 0;
  local_28[5] = 0;
  local_28[6] = 0;
  local_28[7] = 0;
  local_28[8] = 0;
  local_28[9] = 0;
  lVar21 = 0;
  FUN_ffffff800809a448(local_38);
  lVar22 = 0;
  uVar5 = 0xffffffff;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  iVar19 = 0;
  while( true ) {
    uVar5 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(int)(uVar5 + 1));
    if (DAT_ffffff80089bda00 <= (int)uVar5) break;
    lVar14 = (&DAT_ffffff80089be8c8)[(int)uVar5];
    lVar22 = lVar22 + *(long *)(&DAT_ffffff800897cac8 + lVar14);
    local_48 = local_48 + *(long *)(&DAT_ffffff800897cad0 + lVar14);
    local_50 = local_50 + *(long *)(&DAT_ffffff800897cad8 + lVar14);
    lVar14 = FUN_ffffff80081cf838(uVar5);
    local_58 = local_58 + lVar14;
    lVar14 = FUN_ffffff80081cf8d0(uVar5);
    lVar15 = (&DAT_ffffff80089be8c8)[(int)uVar5];
    local_60 = local_60 + lVar14;
    local_68 = local_68 + *(long *)(&DAT_ffffff800897cae8 + lVar15);
    local_70 = local_70 + *(long *)(&DAT_ffffff800897cae0 + lVar15);
    local_78 = local_78 + *(long *)(&DAT_ffffff800897cb00 + lVar15);
    uVar4 = *(uint *)(&DAT_ffffff800897cb18 + (&DAT_ffffff80089be8c8)[uVar5]);
    local_80 = local_80 + *(long *)(&DAT_ffffff800897cb08 + lVar15);
    local_88 = local_88 + *(long *)(&DAT_ffffff800897cb10 + lVar15);
    lVar14 = FUN_ffffff8008010cb8(uVar5);
    lVar15 = (&DAT_ffffff80089be8c8)[(int)uVar5];
    local_90 = local_90 + (ulong)uVar4 + lVar14;
    uVar7 = 0;
    while( true ) {
      uVar4 = *(uint *)(&DAT_ffffff800897cb20 + lVar15 + (uVar7 & 0xffffffff) * 4);
      piVar18[uVar7] = iVar19 + uVar4;
      uVar7 = uVar7 + 1;
      lVar21 = lVar21 + (ulong)uVar4;
      if (uVar7 == 10) break;
      iVar19 = piVar18[uVar7];
    }
    iVar19 = local_28[0];
  }
  uVar8 = FUN_ffffff800808fc68(lVar22);
  FUN_ffffff8008184e88(param_1,s_cpu_ffffff800879b548,uVar8);
  uVar8 = FUN_ffffff800808fc68(local_48);
  FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,uVar8);
  uVar8 = FUN_ffffff800808fc68(local_50);
  FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,uVar8);
  uVar8 = FUN_ffffff800808fc68(local_58);
  FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,uVar8);
  uVar8 = FUN_ffffff800808fc68(local_60);
  FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,uVar8);
  uVar8 = FUN_ffffff800808fc68(local_68);
  FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,uVar8);
  uVar8 = FUN_ffffff800808fc68(local_70);
  FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,uVar8);
  uVar8 = FUN_ffffff800808fc68(local_78);
  FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,uVar8);
  uVar8 = FUN_ffffff800808fc68(local_80);
  FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,uVar8);
  uVar8 = FUN_ffffff800808fc68(local_88);
  FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,uVar8);
  FUN_ffffff8008183af8(param_1,10);
  local_48._0_4_ = -1;
  while( true ) {
    local_48._0_4_ = FUN_ffffff80082858d0(&DAT_ffffff80089bd8c8,4,(long)((int)local_48 + 1));
    if (DAT_ffffff80089bda00 <= (int)local_48) break;
    lVar22 = (&DAT_ffffff80089be8c8)[(int)local_48];
    uVar16 = *(undefined8 *)(&DAT_ffffff800897cac8 + lVar22);
    uVar8 = *(undefined8 *)(&DAT_ffffff800897cad0 + lVar22);
    uVar13 = *(undefined8 *)(&DAT_ffffff800897cad8 + lVar22);
    uVar9 = FUN_ffffff80081cf838();
    uVar10 = FUN_ffffff80081cf8d0((int)local_48);
    lVar22 = (&DAT_ffffff80089be8c8)[(int)local_48];
    uVar11 = *(undefined8 *)(&DAT_ffffff800897cae0 + lVar22);
    uVar2 = *(undefined8 *)(&DAT_ffffff800897cae8 + lVar22);
    uVar12 = *(undefined8 *)(&DAT_ffffff800897cb00 + lVar22);
    uVar3 = *(undefined8 *)(&DAT_ffffff800897cb08 + lVar22);
    uVar20 = *(undefined8 *)(&DAT_ffffff800897cb10 + lVar22);
    FUN_ffffff8008184a18(param_1,s_cpu_d_ffffff800879b550,(int)local_48);
    uVar16 = FUN_ffffff800808fc68(uVar16);
    FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,uVar16);
    uVar8 = FUN_ffffff800808fc68(uVar8);
    FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,uVar8);
    uVar8 = FUN_ffffff800808fc68(uVar13);
    FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,uVar8);
    uVar8 = FUN_ffffff800808fc68(uVar9);
    FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,uVar8);
    uVar8 = FUN_ffffff800808fc68(uVar10);
    FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,uVar8);
    uVar8 = FUN_ffffff800808fc68(uVar2);
    FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,uVar8);
    uVar8 = FUN_ffffff800808fc68(uVar11);
    FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,uVar8);
    uVar8 = FUN_ffffff800808fc68(uVar12);
    FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,uVar8);
    uVar8 = FUN_ffffff800808fc68(uVar3);
    FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,uVar8);
    uVar8 = FUN_ffffff800808fc68(uVar20);
    FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,uVar8);
    FUN_ffffff8008183af8(param_1,10);
  }
  FUN_ffffff8008184e88(param_1,s_intr_ffffff800879b558,local_90);
  iVar17 = 0;
  if (0 < DAT_ffffff80089d3238) {
    do {
      iVar1 = iVar17 + 1;
      uVar6 = FUN_ffffff800807c668(iVar17);
      FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,uVar6);
      iVar17 = iVar1;
    } while (iVar1 < DAT_ffffff80089d3238);
  }
  uVar11 = FUN_ffffff8008051198();
  uVar8 = _DAT_ffffff8008a9f938;
  uVar12 = FUN_ffffff8008051108();
  uVar13 = FUN_ffffff8008051228();
  FUN_ffffff8008184a18
            (param_1,s_ctxt__llu_btime__llu_processes___ffffff800879b560,uVar11,local_38[0],uVar8,
             uVar12,uVar13);
  FUN_ffffff8008184e88(param_1,s_softirq_ffffff800879b5b0,lVar21);
  while( true ) {
    piVar18 = piVar18 + 1;
    FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,iVar19);
    if (piVar18 == (int *)&uStack0000000000000000) break;
    iVar19 = *piVar18;
  }
  FUN_ffffff8008183af8(param_1,10);
  return 0;
}

