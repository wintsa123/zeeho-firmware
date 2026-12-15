// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008524a40
// address: 0xffffff8008524a40
// body: available
// range: 0xffffff8008524a40-0xffffff8008524acb inclusive
// range: 0xffffff8008524ad0-0xffffff8008524bfb inclusive
// range: 0xffffff8008524c00-0xffffff8008524c4f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008524a40(short *param_1,long *param_2,int *param_3)

{
  ulong uVar1;
  ushort *puVar2;
  short sVar3;
  ushort uVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ushort *puVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  
  FUN_ffffff8008014090();
  lVar14 = *(long *)(param_1 + 4);
  puVar11 = (ushort *)*param_2;
  if (*(int *)(lVar14 + 0x70) == 0) {
    iVar12 = *(int *)(lVar14 + 0x68);
    uVar4 = (ushort)iVar12;
  }
  else {
    iVar12 = *(int *)(lVar14 + 0x68);
    uVar4 = (ushort)*(int *)(lVar14 + 0x70);
  }
  lVar5 = sp_el0;
  bVar6 = (ushort *)0xffffffffffffffdf < puVar11;
  puVar2 = puVar11 + 0x10;
  uVar9 = 0;
  if (!bVar6 || puVar2 == (ushort *)0x0) {
    uVar9 = *(ulong *)(lVar5 + 8);
  }
  if (bVar6) {
    puVar2 = (ushort *)0xffffffffffffffff;
  }
  if (!CARRY8((ulong)puVar2,~uVar9) && !CARRY8((long)puVar2 + ~uVar9,(ulong)bVar6) ||
      puVar2 == (ushort *)(uVar9 + !bVar6)) {
    sVar3 = *param_1;
    lVar8 = FUN_ffffff800826fd00(puVar11,param_1,0x20);
    if (lVar8 == 0) {
      bVar6 = (ushort *)0xfffffffffffffffd < puVar11;
      puVar2 = puVar11 + 1;
      uVar9 = 0;
      if (!bVar6 || puVar2 == (ushort *)0x0) {
        uVar9 = *(ulong *)(lVar5 + 8);
      }
      if (bVar6) {
        puVar2 = (ushort *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)puVar2,~uVar9) && !CARRY8((long)puVar2 + ~uVar9,(ulong)bVar6) ||
          puVar2 == (ushort *)(uVar9 + !bVar6)) {
        iVar12 = (iVar12 + 7U & 0xfffffff8) - (uVar4 + 7 & 0xfffffff8);
        uVar4 = sVar3 - (short)iVar12;
        puVar2 = puVar11;
        if (((ulong)puVar11 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar2 = (ushort *)0x0;
        }
        *puVar2 = uVar4;
        lVar13 = *(long *)(param_1 + 4);
        puVar2 = puVar11 + 1;
        lVar8 = FUN_ffffff8008270990(lVar13 + 0x10);
        uVar9 = lVar8 + 1;
        bVar6 = CARRY8((ulong)puVar2,uVar9);
        uVar1 = (long)puVar2 + uVar9;
        uVar10 = 0;
        if (!bVar6 || uVar1 == 0) {
          uVar10 = *(ulong *)(lVar5 + 8);
        }
        if (bVar6) {
          uVar1 = 0xffffffffffffffff;
        }
        if (!CARRY8(uVar1,~uVar10) && !CARRY8(uVar1 + ~uVar10,(ulong)bVar6) ||
            uVar1 == uVar10 + !bVar6) {
          uVar9 = FUN_ffffff800826fd00(puVar2,lVar13 + 0x10,uVar9);
        }
        if (uVar9 == 0) {
          if (*(code **)(lVar14 + 0x50) == (code *)0x0) {
            puVar11 = puVar11 + 0x10;
            lVar14 = sp_el0;
            uVar10 = (ulong)uVar4 - 0x20;
            bVar6 = CARRY8((ulong)puVar11,uVar10);
            uVar9 = (long)puVar11 + uVar10;
            uVar1 = 0;
            if (!bVar6 || uVar9 == 0) {
              uVar1 = *(ulong *)(lVar14 + 8);
            }
            if (bVar6) {
              uVar9 = 0xffffffffffffffff;
            }
            if (!CARRY8(uVar9,~uVar1) && !CARRY8(uVar9 + ~uVar1,(ulong)bVar6) ||
                uVar9 == uVar1 + !bVar6) {
              uVar10 = FUN_ffffff800826fd00(puVar11,param_1 + 0x10,uVar10);
            }
            if (uVar10 == 0) goto LAB_ffffff8008524bb0;
          }
          else {
            iVar7 = (**(code **)(lVar14 + 0x50))(puVar11 + 0x10,param_1 + 0x10);
            if (iVar7 == 0) {
LAB_ffffff8008524bb0:
              *param_3 = *param_3 - iVar12;
              *param_2 = *param_2 + (ulong)uVar4;
              return 0;
            }
          }
        }
      }
    }
  }
  return 0xfffffff2;
}

