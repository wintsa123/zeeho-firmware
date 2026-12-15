// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80081c3010
// address: 0xffffff80081c3010
// body: available
// range: 0xffffff80081c3010-0xffffff80081c3223 inclusive
// range: 0xffffff80081c3228-0xffffff80081c326b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80081c3010
               (undefined4 param_1,undefined8 param_2,ulong param_3,ulong param_4,ulong param_5)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  uint *puVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  uint local_1c;
  uint local_18 [2];
  long local_10;
  long local_8;
  
  FUN_ffffff8008014090();
  if ((param_5 & 0xffffebff) != 0) {
    return -0x16;
  }
  uVar4 = (uint)(param_5 >> 10) & 1;
  uVar11 = uVar4 | 0x4000;
  if ((param_5 & 0x1000) == 0) {
    uVar11 = uVar4;
  }
  iVar5 = FUN_ffffff800816c7f0(param_1,param_2,uVar11,&local_10,0);
  if (iVar5 != 0) {
    return (long)iVar5;
  }
  lVar6 = *(long *)(*(long *)(local_8 + 0x68) + 0x48);
  if ((lVar6 == 0) || (*(long *)(lVar6 + 8) == 0)) {
    lVar6 = -0x5f;
    goto LAB_ffffff80081c30e8;
  }
  lVar6 = sp_el0;
  bVar3 = 0xfffffffffffffff7 < param_3;
  uVar10 = param_3 + 8;
  uVar1 = 0;
  if (!bVar3 || uVar10 == 0) {
    uVar1 = *(ulong *)(lVar6 + 8);
  }
  if (bVar3) {
    uVar10 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar10,~uVar1) || CARRY8(uVar10 + ~uVar1,(ulong)bVar3)) && uVar10 != uVar1 + !bVar3) {
    puVar8 = local_18;
    lVar7 = 8;
  }
  else {
    lVar7 = FUN_ffffff800826f680(local_18,param_3,8);
    if (lVar7 == 0) {
      if (0x80 < local_18[0]) {
        lVar6 = -0x16;
        goto LAB_ffffff80081c30e8;
      }
      puVar8 = (uint *)FUN_ffffff8008150d68((ulong)local_18[0] + 8,0x24000c0);
      if (puVar8 == (uint *)0x0) {
        lVar6 = -0xc;
        goto LAB_ffffff80081c30e8;
      }
      local_1c = local_18[0] >> 2;
      uVar4 = FUN_ffffff80081f28f0(local_8,puVar8 + 2,&local_1c,0);
      uVar11 = local_1c * 4;
      *puVar8 = uVar11;
      puVar8[1] = uVar4;
      if (local_18[0] < uVar11) {
        uVar11 = 0;
        lVar6 = -0x4b;
      }
      else {
        if (uVar4 == 0xff || uVar4 == 0xffffffe4) {
          uVar11 = 0;
        }
        lVar6 = -0x4b;
        if (uVar4 != 0xff && uVar4 != 0xffffffe4) {
          lVar6 = 0;
        }
      }
      lVar7 = sp_el0;
      bVar3 = 0xfffffffffffffffb < param_4;
      uVar10 = param_4 + 4;
      uVar1 = 0;
      if (!bVar3 || uVar10 == 0) {
        uVar1 = *(ulong *)(lVar7 + 8);
      }
      if (bVar3) {
        uVar10 = 0xffffffffffffffff;
      }
      if (((CARRY8(uVar10,~uVar1) || CARRY8(uVar10 + ~uVar1,(ulong)bVar3)) &&
           uVar10 != uVar1 + !bVar3) ||
         (lVar9 = FUN_ffffff800826fd00(param_4,local_10 + 0x104,4), lVar9 != 0)) {
LAB_ffffff80081c31c0:
        lVar6 = -0xe;
      }
      else {
        uVar10 = (long)(int)uVar11 + 8;
        bVar3 = CARRY8(param_3,uVar10);
        uVar1 = param_3 + uVar10;
        uVar2 = 0;
        if (!bVar3 || uVar1 == 0) {
          uVar2 = *(ulong *)(lVar7 + 8);
        }
        if (bVar3) {
          uVar1 = 0xffffffffffffffff;
        }
        if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar3) || uVar1 == uVar2 + !bVar3
           ) {
          uVar10 = FUN_ffffff800826fd00(param_3,puVar8,uVar10);
        }
        if (uVar10 != 0) goto LAB_ffffff80081c31c0;
      }
      FUN_ffffff8008151e68(puVar8);
      goto LAB_ffffff80081c30e8;
    }
    puVar8 = (uint *)((long)local_18 + (8 - lVar7));
  }
  lVar6 = -0xe;
  FUN_ffffff8008270600(puVar8,0,lVar7);
LAB_ffffff80081c30e8:
  FUN_ffffff8008166990(&local_10);
  return lVar6;
}

