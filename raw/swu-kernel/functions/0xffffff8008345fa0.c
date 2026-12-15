// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008345fa0
// address: 0xffffff8008345fa0
// body: available
// range: 0xffffff8008345fa0-0xffffff8008345ff3 inclusive
// range: 0xffffff8008345ff8-0xffffff800834606b inclusive
// range: 0xffffff8008346070-0xffffff80083462a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008345fa0(long param_1,short param_2,undefined2 *param_3)

{
  short sVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined2 *puVar4;
  short sVar5;
  long lVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  short *psVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined2 *puVar17;
  short sVar18;
  undefined8 *local_10;
  long local_8;
  
  FUN_ffffff8008014090();
  if (param_2 == 0) {
    return 0;
  }
  FUN_ffffff80080780b8(0);
  puVar14 = (undefined8 *)**(undefined8 **)(param_1 + 0x310);
  if (puVar14 == (undefined8 *)0x0) {
    iVar8 = -0x16;
  }
  else {
    if ((ulong)puVar14[0x20] < 2) {
      if (puVar14 == _DAT_ffffff8008acd800) {
        _DAT_ffffff8008acd800 = (undefined8 *)0x0;
      }
    }
    else {
      iVar8 = FUN_ffffff80083454d8();
      if (iVar8 != 0) {
        FUN_ffffff8008079870();
        return iVar8;
      }
      sVar18 = 0;
      puVar16 = (undefined8 *)**(undefined8 **)(param_1 + 0x310);
      local_10 = puVar14;
      do {
        puVar15 = (undefined8 *)*local_10;
        if (puVar15 == (undefined8 *)0x0) {
          sVar18 = sVar18 + 0x800;
        }
        else {
          puVar2 = puVar15 + 0x20;
          do {
            psVar13 = (short *)*puVar15;
            if (psVar13 == (short *)0x0) {
              sVar18 = sVar18 + 0x40;
            }
            else {
              sVar1 = sVar18 + 0x40;
              do {
                sVar5 = *psVar13;
                psVar13 = psVar13 + 1;
                if ((sVar5 != -1) &&
                   (iVar8 = FUN_ffffff80083451a0(puVar16,sVar18,sVar5), iVar8 != 0)) {
                  puVar14[0x20] = puVar14[0x20] + 1;
                  **(undefined8 **)(param_1 + 0x310) = puVar14;
                  FUN_ffffff80083452a0(puVar16);
                  FUN_ffffff8008151e68(puVar16);
                  FUN_ffffff8008079870();
                  return iVar8;
                }
                sVar18 = sVar18 + 1;
              } while (sVar1 != sVar18);
            }
            puVar15 = puVar15 + 1;
          } while (puVar15 != puVar2);
        }
        local_10 = local_10 + 1;
      } while (local_10 != puVar14 + 0x20);
      puVar14 = puVar16;
    }
    local_8 = param_1 + 0x310;
    puVar17 = param_3 + 1;
    lVar6 = sp_el0;
    param_2 = param_2 + -1;
    iVar8 = 0;
    do {
      bVar7 = (undefined2 *)0xfffffffffffffffd < param_3;
      puVar4 = param_3 + 1;
      uVar3 = 0;
      if (!bVar7 || puVar4 == (undefined2 *)0x0) {
        uVar3 = *(ulong *)(lVar6 + 8);
      }
      if (bVar7) {
        puVar4 = (undefined2 *)0xffffffffffffffff;
      }
      uVar11 = 0;
      if (!CARRY8((ulong)puVar4,~uVar3) && !CARRY8((long)puVar4 + ~uVar3,(ulong)bVar7) ||
          puVar4 == (undefined2 *)(uVar3 + !bVar7)) {
        puVar4 = param_3;
        if (((ulong)param_3 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar4 = (undefined2 *)0x0;
        }
        uVar11 = *puVar4;
      }
      bVar7 = (undefined2 *)0xfffffffffffffffd < puVar17;
      puVar4 = puVar17 + 1;
      uVar3 = 0;
      if (!bVar7 || puVar4 == (undefined2 *)0x0) {
        uVar3 = *(ulong *)(lVar6 + 8);
      }
      if (bVar7) {
        puVar4 = (undefined2 *)0xffffffffffffffff;
      }
      uVar12 = 0;
      if (!CARRY8((ulong)puVar4,~uVar3) && !CARRY8((long)puVar4 + ~uVar3,(ulong)bVar7) ||
          puVar4 == (undefined2 *)(uVar3 + !bVar7)) {
        puVar4 = puVar17;
        if (((ulong)puVar17 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar4 = (undefined2 *)0x0;
        }
        uVar12 = *puVar4;
      }
      param_2 = param_2 + -1;
      param_3 = param_3 + 2;
      puVar17 = puVar17 + 2;
      iVar9 = FUN_ffffff80083451a0(puVar14,uVar11,uVar12);
      if (iVar9 != 0) {
        iVar8 = iVar9;
      }
    } while (param_2 != -1);
    iVar10 = FUN_ffffff80083455c0(local_8,puVar14);
    iVar9 = 0;
    if (iVar10 == 0) {
      do {
        iVar10 = iVar9 + 1;
        FUN_ffffff8008345ca0(param_1,puVar14,iVar9);
        iVar9 = iVar10;
      } while (iVar10 != 4);
      FUN_ffffff8008345400(puVar14);
    }
  }
  FUN_ffffff8008079870();
  return iVar8;
}

