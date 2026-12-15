// 功能：功能未能确认；可见使用内存屏障、检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008432160
// address: 0xffffff8008432160
// body: available
// range: 0xffffff8008432160-0xffffff800843232f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008432160(long param_1,ulong *param_2,ulong param_3)

{
  undefined4 *puVar1;
  ulong uVar2;
  ulong *puVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  undefined8 local_28;
  ulong *local_20;
  code *local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  puVar3 = (ulong *)sp_el0;
  FUN_ffffff8008014090();
  local_8 = 0;
  puVar8 = *(undefined8 **)(param_1 + 200);
  local_28 = 0;
  uStack_10 = 0;
  local_18 = FUN_ffffff8008050418;
  if (param_3 == 4 || 7 < param_3) {
    local_20 = puVar3;
    FUN_ffffff800806d920(puVar8 + 0x70,&local_28);
    while( true ) {
      puVar3[3] = 1;
      FUN_ffffff8008683ba8(puVar8 + 0x6f);
      uVar10 = puVar8[0x6e];
      puVar8[0x6e] = 0;
      FUN_ffffff8008684060(puVar8 + 0x6f);
      if (uVar10 != 0) break;
      if ((*(uint *)(param_1 + 0x40) >> 0xb & 1) != 0) {
        lVar9 = -0xb;
        goto LAB_ffffff8008432218;
      }
      if ((*puVar3 & 1) != 0) {
        lVar9 = -0x200;
        goto LAB_ffffff8008432218;
      }
      FUN_ffffff800867fc20();
    }
    lVar9 = 0;
LAB_ffffff8008432218:
    lVar4 = sp_el0;
    *(undefined8 *)(lVar4 + 0x18) = 0;
    DataMemoryBarrier(2,3);
    FUN_ffffff800806da00(puVar8 + 0x70,&local_28);
    if (lVar9 == 0) {
      if (*(code **)(puVar8[0x5a] + 0x50) != (code *)0x0) {
        iVar6 = (**(code **)(puVar8[0x5a] + 0x50))(*puVar8,uVar10 & 0xffffffff);
        uVar10 = (ulong)iVar6;
      }
      lVar9 = sp_el0;
      uVar7 = *(ulong *)(lVar9 + 8);
      if (param_3 == 4) {
        bVar5 = (ulong *)0xfffffffffffffffb < param_2;
        puVar1 = (undefined4 *)((long)param_2 + 4);
        uVar2 = 0;
        if (!bVar5 || puVar1 == (undefined4 *)0x0) {
          uVar2 = uVar7;
        }
        if (bVar5) {
          puVar1 = (undefined4 *)0xffffffffffffffff;
        }
        lVar9 = -0xe;
        if (!CARRY8((ulong)puVar1,~uVar2) && !CARRY8((long)puVar1 + ~uVar2,(ulong)bVar5) ||
            puVar1 == (undefined4 *)(uVar2 + !bVar5)) {
          if (((ulong)param_2 & (uVar7 ^ 0xffffffffffffffff)) != 0) {
            param_2 = (ulong *)0x0;
          }
          *(int *)param_2 = (int)uVar10;
          lVar9 = 4;
        }
      }
      else {
        bVar5 = (ulong *)0xfffffffffffffff7 < param_2;
        puVar3 = param_2 + 1;
        uVar2 = 0;
        if (!bVar5 || puVar3 == (ulong *)0x0) {
          uVar2 = uVar7;
        }
        if (bVar5) {
          puVar3 = (ulong *)0xffffffffffffffff;
        }
        lVar9 = -0xe;
        if (!CARRY8((ulong)puVar3,~uVar2) && !CARRY8((long)puVar3 + ~uVar2,(ulong)bVar5) ||
            puVar3 == (ulong *)(uVar2 + !bVar5)) {
          if (((ulong)param_2 & (uVar7 ^ 0xffffffffffffffff)) != 0) {
            param_2 = (ulong *)0x0;
          }
          *param_2 = uVar10;
          lVar9 = 8;
        }
      }
    }
  }
  else {
    lVar9 = -0x16;
  }
  return lVar9;
}

