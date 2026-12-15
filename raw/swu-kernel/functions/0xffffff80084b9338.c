// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff80084b9338
// address: 0xffffff80084b9338
// body: available
// range: 0xffffff80084b9338-0xffffff80084b962b inclusive
// range: 0xffffff80084b9630-0xffffff80084b96ab inclusive
// range: 0xffffff80084b96b0-0xffffff80084b978b inclusive
// range: 0xffffff80084b9790-0xffffff80084b97fb inclusive
// range: 0xffffff80084b9800-0xffffff80084b991f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80084b9338(undefined8 param_1,long param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  ushort uVar5;
  bool bVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined1 uVar12;
  int iVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  long *plVar16;
  byte local_3;
  ushort local_2;
  
  FUN_ffffff8008014090();
  plVar16 = *(long **)(*(long *)(param_3 + 0x10) + 0xa0);
  FUN_ffffff80080fcfec(s____>_s_ffffff80087e0d40,s_ac107_hw_params_ffffff80086ffb80);
  local_2 = 0;
  do {
    lVar7 = _DAT_ffffff8008ad5c50;
    FUN_ffffff80084b7d00(1,0xffffff80,_DAT_ffffff8008ad5c50);
    FUN_ffffff80084b7d00(2,0x55,lVar7);
    FUN_ffffff80084b7f40(0x20,1,1,lVar7);
    FUN_ffffff80084b7d00(0x21,7,lVar7);
    FUN_ffffff80084b7d00(0x22,3,lVar7);
    FUN_ffffff80084b7f40(0x30,0x10,0x10,lVar7);
    FUN_ffffff80084b7f40(0x31,0x20,0,lVar7);
    FUN_ffffff80084b7f40(0x32,3,0,lVar7);
    FUN_ffffff80084b7d00(0x33,0x1f,lVar7);
    FUN_ffffff80084b7f40(0x34,0xffffffc3,1,lVar7);
    FUN_ffffff80084b7f40(0x35,0x70,0x70,lVar7);
    FUN_ffffff80084b7f40(0x36,0xffffff8f,0,lVar7);
    FUN_ffffff80084b7f40(0x3c,0xffffffff,0xffffffaa,lVar7);
    FUN_ffffff80084b7f40(0x3d,0xffffffff,0xffffffaa,lVar7);
    FUN_ffffff80084b7f40(0x59,3,0,lVar7);
    FUN_ffffff80084b7f40(0x61,7,7,lVar7);
    FUN_ffffff80084b7f40(0x62,1,0,lVar7);
    FUN_ffffff80084b7dd8(0x7f,&local_3,lVar7);
    uVar10 = 3;
    if ((local_3 & 7) != 0) {
      uVar10 = 0;
    }
    FUN_ffffff80084b7d00(0x66,uVar10,lVar7);
    FUN_ffffff80084b7f40(0x70,0,0xffffffa0,lVar7);
    FUN_ffffff80084b7f40(0x71,0,0xffffffa0,lVar7);
    FUN_ffffff80084b7f40(0xffffffa2,0,0x1d,lVar7);
    FUN_ffffff80084b7f40(0xffffffa7,0,0x1d,lVar7);
    FUN_ffffff80084b7f40(0xffffffa4,0x40,0x40,lVar7);
    FUN_ffffff80084b7f40(0xffffffa9,0x40,0x40,lVar7);
    FUN_ffffff80084b7f40(1,0x20,0x20,lVar7);
    local_2 = local_2 + 1;
  } while (local_2 == 0);
  FUN_ffffff80080928a0(100);
  local_2 = 0;
  if (*(int *)(param_2 + 0x128) == 8000) {
    uVar12 = 0;
  }
  else {
    bVar6 = false;
    local_2 = 1;
    uVar8 = 1;
    iVar13 = 0x2b11;
    piVar11 = &DAT_ffffff80086ffba0;
    while (*(int *)(param_2 + 0x128) != iVar13) {
      uVar8 = uVar8 + 1 & 0xffff;
      if (uVar8 == 9) goto LAB_ffffff80084b95f8;
      bVar6 = true;
      iVar13 = *piVar11;
      piVar11 = piVar11 + 2;
    }
    if (bVar6) {
      local_2 = (ushort)uVar8;
    }
    uVar12 = *(undefined1 *)((long)(int)uVar8 * 8 + -0x7ff790046c);
  }
  FUN_ffffff80084b7f40(0x60,0xf,uVar12,_DAT_ffffff8008ad5c50);
LAB_ffffff80084b95f8:
  uVar1 = *(uint *)(param_2 + 0x11c);
  local_2 = 0;
  uVar8 = (int)((uVar1 & 0xffff) + 1) >> 1;
  if (uVar8 == 0) {
LAB_ffffff80084b96b8:
    do {
      FUN_ffffff80084b7d00(0x38,0,_DAT_ffffff8008ad5c50);
      FUN_ffffff80084b7d00(0x39,0,*(undefined8 *)(&DAT_ffffff8008ad5c50 + (ulong)local_2 * 8));
      FUN_ffffff80084b7d00(0x3a,0,*(undefined8 *)(&DAT_ffffff8008ad5c50 + (ulong)local_2 * 8));
      local_2 = local_2 + 1;
    } while (local_2 == 0);
  }
  else {
    uVar9 = 0;
    do {
      uVar2 = (uVar9 + 1) * 2;
      uVar4 = uVar2 - 2;
      if ((uVar1 & 0xffff) < uVar2) {
        uVar5 = (ushort)((uVar1 & 1) << (ulong)(uVar4 & 0x1f));
      }
      else {
        uVar5 = (ushort)(3 << (ulong)(uVar4 & 0x1f));
      }
      FUN_ffffff80084b7d00
                (0x38,(char)uVar1 + -1,*(undefined8 *)(&DAT_ffffff8008ad5c50 + (long)(int)uVar9 * 8)
                );
      FUN_ffffff80084b7d00(0x39,uVar5,*(undefined8 *)(&DAT_ffffff8008ad5c50 + (ulong)local_2 * 8));
      FUN_ffffff80084b7d00
                (0x3a,uVar5 >> 8,*(undefined8 *)(&DAT_ffffff8008ad5c50 + (ulong)local_2 * 8));
      local_2 = local_2 + 1;
      uVar9 = (uint)local_2;
    } while (local_2 < uVar8);
    if (uVar9 == 0) goto LAB_ffffff80084b96b8;
  }
  uVar8 = *(uint *)(param_2 + 0x24);
  if (uVar8 == 0) {
    uVar8 = *(uint *)(param_2 + 0x28);
    if (uVar8 == 0) {
switchD_ffffff80084b98ec_caseD_0:
      uVar14 = 1;
      goto LAB_ffffff80084b971c;
    }
    uVar3 = ((ulong)uVar8 & 0xaaaaaaaaaaaaaaaa) >> 1 | ((ulong)uVar8 & 0x5555555555555555) << 1;
    uVar3 = (uVar3 & 0xcccccccccccccccc) >> 2 | (uVar3 & 0x3333333333333333) << 2;
    uVar3 = (uVar3 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar3 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar3 = (uVar3 & 0xff00ff00ff00ff00) >> 8 | (uVar3 & 0xff00ff00ff00ff) << 8;
    if ((int)LZCOUNT((uVar3 >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10) << 0x20) == 4) {
      uVar14 = 4;
      goto LAB_ffffff80084b971c;
    }
switchD_ffffff80084b98ec_caseD_1:
    uVar15 = 0xffffffea;
    FUN_ffffff8008371618
              (*(undefined8 *)(param_3 + 0x10),s_AC107_don_t_supported_the_sample_ffffff80087e1358);
  }
  else {
    uVar3 = ((ulong)uVar8 & 0xaaaaaaaaaaaaaaaa) >> 1 | ((ulong)uVar8 & 0x5555555555555555) << 1;
    uVar3 = (uVar3 & 0xcccccccccccccccc) >> 2 | (uVar3 & 0x3333333333333333) << 2;
    uVar3 = (uVar3 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar3 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar3 = (uVar3 & 0xff00ff00ff00ff00) >> 8 | (uVar3 & 0xff00ff00ff00ff) << 8;
    switch(LZCOUNT((uVar3 >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10) << 0x20)) {
    case 0:
      goto switchD_ffffff80084b98ec_caseD_0;
    default:
      goto switchD_ffffff80084b98ec_caseD_1;
    case 2:
      uVar14 = 3;
      break;
    case 6:
      uVar14 = 5;
      break;
    case 10:
      uVar14 = 7;
    }
LAB_ffffff80084b971c:
    uVar15 = 0;
    FUN_ffffff80084b7f40(0x35,7,uVar14,_DAT_ffffff8008ad5c50);
    FUN_ffffff80084b7f40(0x30,5,5,_DAT_ffffff8008ad5c50);
    FUN_ffffff80084b7dd8(0x20,&local_2,*plVar16);
    if ((local_2 >> 7 & 1) != 0) {
      if ((local_2 & 0xc) == 0) {
        FUN_ffffff80084b7f40(0x30,0x20,0x20,*plVar16);
        FUN_ffffff80084b7f40(0xffffff82,0xffffffc0,0xffffffc0,*plVar16);
        local_2 = 0;
        do {
          if (_DAT_ffffff8008ad5c50 != *plVar16) {
            FUN_ffffff80084b7f40(0x30,0x20,0);
          }
          local_2 = local_2 + 1;
        } while (local_2 == 0);
        uVar15 = 0;
        FUN_ffffff80084b7f40(0x20,0xc,8,*plVar16);
        FUN_ffffff80084b7f40(0x10,3,3,*plVar16);
      }
      else if ((local_2 & 0xc) == 8) {
        FUN_ffffff80084b7f40(0x18,0x70,0x30,_DAT_ffffff8008ad5c50);
        FUN_ffffff80084b7f40(0x10,3,3,_DAT_ffffff8008ad5c50);
        return 0;
      }
    }
  }
  return uVar15;
}

