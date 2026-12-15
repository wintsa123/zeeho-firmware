// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80084e7b58
// address: 0xffffff80084e7b58
// body: available
// range: 0xffffff80084e7b58-0xffffff80084e7d03 inclusive
// range: 0xffffff80084e7d08-0xffffff80084e7da7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084e7b58(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  undefined1 *puVar10;
  long lVar11;
  long lVar12;
  undefined1 auStack_260 [92];
  undefined1 auStack_204 [4];
  undefined1 auStack_200 [512];
  
  FUN_ffffff8008014090();
  if ((*(long *)(*(long *)(param_1 + 0x218) + 400) == 0) ||
     (*(long *)(*(long *)(param_1 + 0x218) + 0x188) == 0)) {
    iVar6 = -0x5f;
  }
  else {
    FUN_ffffff800827edb8(auStack_200,0x1000,param_3 + 8,0x80);
    iVar6 = FUN_ffffff800827f048(auStack_200,0x1000);
    if (((ulong)(long)iVar6 < 0x2c8590b21642c86) &&
       (lVar9 = FUN_ffffff8008150d68((long)iVar6 * 0x5c,0x24000c0), lVar9 != 0)) {
      uVar7 = FUN_ffffff80082858d0(auStack_200,0x1000,0);
      lVar12 = sp_el0;
      uVar3 = param_2 + 0x208;
      lVar4 = lVar9;
      while( true ) {
        if (0xfff < uVar7) {
          FUN_ffffff8008151e68(lVar9);
          return 0;
        }
        iVar6 = (**(code **)(*(long *)(param_1 + 0x218) + 0x188))(param_1,uVar7,lVar4);
        if (iVar6 != 0) goto LAB_ffffff80084e7c78;
        bVar5 = 0xffffffffffffffa3 < uVar3;
        uVar1 = uVar3 + 0x5c;
        uVar2 = 0;
        if (!bVar5 || uVar1 == 0) {
          uVar2 = *(ulong *)(lVar12 + 8);
        }
        if (bVar5) {
          uVar1 = 0xffffffffffffffff;
        }
        if ((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar5)) && uVar1 != uVar2 + !bVar5
           ) break;
        lVar11 = FUN_ffffff800826f680(auStack_260,uVar3);
        if (lVar11 != 0) {
          puVar10 = auStack_204 + -lVar11;
          goto LAB_ffffff80084e7c68;
        }
        iVar6 = (**(code **)(*(long *)(param_1 + 0x218) + 400))(param_1,uVar7,auStack_260);
        if (iVar6 != 0) goto LAB_ffffff80084e7c78;
        uVar7 = FUN_ffffff80082858d0(auStack_200,0x1000,uVar7 + 1);
        uVar3 = uVar3 + 0x5c;
        lVar4 = lVar4 + 0x5c;
      }
      puVar10 = auStack_260;
      lVar11 = 0x5c;
LAB_ffffff80084e7c68:
      iVar6 = -0xe;
      FUN_ffffff8008270600(puVar10,0,lVar11);
LAB_ffffff80084e7c78:
      uVar8 = FUN_ffffff80082858d0(auStack_200,uVar7,0);
      if (uVar8 < uVar7) {
        lVar12 = lVar9;
        do {
          (**(code **)(*(long *)(param_1 + 0x218) + 400))(param_1,uVar8,lVar12);
          uVar8 = FUN_ffffff80082858d0(auStack_200,uVar7,(long)(int)(uVar8 + 1));
          lVar12 = lVar12 + 0x5c;
        } while (uVar8 < uVar7);
      }
      FUN_ffffff8008151e68(lVar9);
      return iVar6;
    }
    iVar6 = -0xc;
  }
  return iVar6;
}

