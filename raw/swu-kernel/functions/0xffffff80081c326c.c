// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80081c326c
// address: 0xffffff80081c326c
// body: available
// range: 0xffffff80081c326c-0xffffff80081c3523 inclusive
// range: 0xffffff80081c3528-0xffffff80081c3563 inclusive
// range: 0xffffff80081c3568-0xffffff80081c35e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80081c326c(int param_1,ulong param_2,undefined4 param_3)

{
  long lVar1;
  ulong uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
  undefined4 uVar10;
  code *pcVar11;
  ulong uVar12;
  uint *puVar13;
  ushort *puVar14;
  ulong local_20;
  ulong local_18;
  uint local_10;
  undefined4 uStack_c;
  long local_8;
  
  FUN_ffffff8008014090();
  cVar4 = FUN_ffffff800802b418(2);
  if (cVar4 == '\0') {
    return 0xffffffffffffffff;
  }
  lVar1 = sp_el0;
  bVar3 = 0xfffffffffffffff7 < param_2;
  uVar8 = param_2 + 8;
  uVar2 = 0;
  if (!bVar3 || uVar8 == 0) {
    uVar2 = *(ulong *)(lVar1 + 8);
  }
  if (bVar3) {
    uVar8 = 0xffffffffffffffff;
  }
  if (((CARRY8(uVar8,~uVar2) || CARRY8(uVar8 + ~uVar2,(ulong)bVar3)) && uVar8 != uVar2 + !bVar3) ||
     (lVar6 = FUN_ffffff800826f680(&local_10,param_2,8), lVar6 != 0)) {
    return 0xfffffffffffffff2;
  }
  if (0x7f < local_10 - 1) {
    return 0xffffffffffffffea;
  }
  puVar7 = (uint *)FUN_ffffff8008150d68((ulong)local_10 + 8,0x24000c0);
  if (puVar7 == (uint *)0x0) {
    return 0xfffffffffffffff4;
  }
  param_2 = param_2 + 8;
  uVar12 = (ulong)local_10;
  puVar13 = puVar7 + 2;
  *(ulong *)puVar7 = CONCAT44(uStack_c,local_10);
  bVar3 = CARRY8(param_2,uVar12);
  uVar8 = param_2 + uVar12;
  uVar2 = 0;
  if (!bVar3 || uVar8 == 0) {
    uVar2 = *(ulong *)(lVar1 + 8);
  }
  if (bVar3) {
    uVar8 = 0xffffffffffffffff;
  }
  uVar9 = uVar12;
  if (!CARRY8(uVar8,~uVar2) && !CARRY8(uVar8 + ~uVar2,(ulong)bVar3) || uVar8 == uVar2 + !bVar3) {
    uVar9 = FUN_ffffff800826f680(puVar13,param_2,uVar12);
  }
  if (uVar9 != 0) {
    FUN_ffffff8008270600((long)puVar13 + (uVar12 - uVar9),0,uVar9);
    FUN_ffffff8008151e68(puVar7);
    return 0xfffffffffffffff2;
  }
  if (param_1 == -100) {
    lVar1 = sp_el0;
    lVar6 = *(long *)(lVar1 + 0x5f8);
    lVar1 = lVar6 + 4;
    FUN_ffffff8008683b40(lVar1);
    uVar8 = FUN_ffffff800817e378(*(undefined8 *)(lVar6 + 0x28));
    FUN_ffffff8008683fb8(lVar1);
  }
  else {
    uVar12 = FUN_ffffff800817c7b8(param_1);
    uVar2 = uVar12 & 0xfffffffffffffffc;
    if (uVar2 == 0) {
      local_20 = 0xfffffffffffffff7;
      FUN_ffffff8008151e68(puVar7);
      return 0xfffffffffffffff7;
    }
    uVar8 = FUN_ffffff800817e378(*(undefined8 *)(uVar2 + 0x10));
    if ((uVar12 & 1) != 0) {
      FUN_ffffff800815d7d8(uVar2);
    }
  }
  local_20 = uVar8;
  if (uVar8 < 0xfffffffffffff001) {
    local_18 = FUN_ffffff80081f2d68(uVar8,puVar13,*puVar7 >> 2,puVar7[1],FUN_ffffff80081c2ff0,0);
    if (local_18 < 0xfffffffffffff001) {
      FUN_ffffff8008151e68(puVar7);
      goto LAB_ffffff80081c33e0;
    }
    iVar5 = (int)local_18;
    FUN_ffffff8008180028(local_20);
  }
  else {
    iVar5 = (int)uVar8;
  }
  FUN_ffffff8008151e68(puVar7);
  if ((long)iVar5 != 0) {
    return (long)iVar5;
  }
LAB_ffffff80081c33e0:
  iVar5 = FUN_ffffff800817cef0(param_3);
  if (iVar5 < 0) {
    FUN_ffffff8008166990(&local_20);
    return (long)iVar5;
  }
  uVar8 = FUN_ffffff8008157b70(local_18,local_20,&DAT_ffffff800879ae00,param_3,0);
  if (uVar8 < 0xfffffffffffff001) {
    lVar6 = *(long *)(uVar8 + 0x18);
    lVar1 = uVar8 + 0x10;
    uVar10 = 0x40000020;
    puVar14 = *(ushort **)(lVar6 + 0x30);
    if ((*puVar14 & 0xf000) != 0x4000) {
      uVar10 = 0x20;
    }
    if ((*(long *)(lVar6 + 0x60) != 0) &&
       (pcVar11 = *(code **)(*(long *)(lVar6 + 0x60) + 0x68), pcVar11 != (code *)0x0)) {
      (*pcVar11)(lVar1,&local_10);
      FUN_ffffff80081a3df0(&local_10,local_8,uVar10);
      FUN_ffffff80081a3920(*(undefined8 *)(local_8 + 0x30),uVar10,&local_10,1,0,0);
      FUN_ffffff8008166990(&local_10);
      lVar6 = *(long *)(uVar8 + 0x18);
    }
    FUN_ffffff80081a3df0(lVar1,lVar6,uVar10);
    FUN_ffffff80081a3920(puVar14,uVar10,lVar1,1,0,0);
    FUN_ffffff800817d0a0(iVar5,uVar8);
    uVar8 = (long)iVar5;
  }
  else {
    FUN_ffffff800817bde8(iVar5);
  }
  FUN_ffffff8008166990(&local_20);
  return uVar8;
}

