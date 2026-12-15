// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008051e48
// address: 0xffffff8008051e48
// body: available
// range: 0xffffff8008051e48-0xffffff8008051fb3 inclusive
// range: 0xffffff8008051fb8-0xffffff80080520fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0xffffff80080520f4) */
/* WARNING: Type propagation algorithm not settling */

long FUN_ffffff8008051e48(int param_1,uint *param_2,int param_3)

{
  undefined1 *puVar1;
  uint *puVar2;
  uint *puVar3;
  ulong uVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  uint *puVar9;
  undefined1 uStack0000000000000000;
  long local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  if (((param_2 != (uint *)0x0 && param_3 == 0) && param_1 < 0) !=
      (param_2 == (uint *)0x0 || param_3 != 0)) {
    return -0x16;
  }
  lVar8 = sp_el0;
  bVar6 = &DAT_ffffffffffffffcf < param_2;
  puVar9 = param_2 + 0xc;
  uVar4 = 0;
  if (!bVar6 || puVar9 == (uint *)0x0) {
    uVar4 = *(ulong *)(lVar8 + 8);
  }
  if (bVar6) {
    puVar9 = (uint *)0xffffffffffffffff;
  }
  if (!CARRY8((ulong)puVar9,~uVar4) && !CARRY8((ulong)((long)puVar9 + ~uVar4),(ulong)bVar6) ||
      puVar9 == (uint *)(uVar4 + !bVar6)) {
    local_30 = 0;
    uStack_28 = 0;
    local_20 = 0;
    uStack_18 = 0;
    local_10 = 0;
    uStack_8 = 0;
    bVar6 = (uint *)0xfffffffffffffffb < param_2;
    puVar9 = param_2 + 1;
    uVar4 = 0;
    if (!bVar6 || puVar9 == (uint *)0x0) {
      uVar4 = *(ulong *)(lVar8 + 8);
    }
    if (bVar6) {
      puVar9 = (uint *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)puVar9,~uVar4) && !CARRY8((ulong)((long)puVar9 + ~uVar4),(ulong)bVar6) ||
        puVar9 == (uint *)(uVar4 + !bVar6)) {
      puVar9 = param_2;
      if (((ulong)param_2 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar9 = (uint *)0x0;
      }
      uVar5 = *puVar9;
      if (0x1000 < uVar5) {
LAB_ffffff8008052088:
        lVar8 = sp_el0;
        bVar6 = (uint *)0xfffffffffffffffb < param_2;
        puVar9 = param_2 + 1;
        uVar4 = 0;
        if (!bVar6 || puVar9 == (uint *)0x0) {
          uVar4 = *(ulong *)(lVar8 + 8);
        }
        if (bVar6) {
          puVar9 = (uint *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar9,~uVar4) || CARRY8((ulong)((long)puVar9 + ~uVar4),(ulong)bVar6)) &&
            puVar9 != (uint *)(uVar4 + !bVar6)) {
          return -7;
        }
        if (((ulong)param_2 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
          param_2 = (uint *)0x0;
        }
        *param_2 = 0x30;
        return -7;
      }
      if (uVar5 != 0) {
        if (uVar5 < 0x30) goto LAB_ffffff8008052088;
        if (uVar5 != 0x30) {
          puVar9 = param_2 + 0xc;
          if (puVar9 < (uint *)((long)param_2 + (ulong)uVar5)) {
            bVar6 = (uint *)0xfffffffffffffffe < puVar9;
            puVar1 = (undefined1 *)((long)param_2 + 0x31);
            uVar4 = 0;
            if (!bVar6 || puVar1 == (undefined1 *)0x0) {
              uVar4 = *(ulong *)(lVar8 + 8);
            }
            if (bVar6) {
              puVar1 = (undefined1 *)0xffffffffffffffff;
            }
            if ((CARRY8((ulong)puVar1,~uVar4) || CARRY8((ulong)(puVar1 + ~uVar4),(ulong)bVar6)) &&
                puVar1 != (undefined1 *)(uVar4 + !bVar6)) {
              return -0xe;
            }
            lVar8 = sp_el0;
            while( true ) {
              puVar3 = puVar9;
              if (((ulong)puVar9 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar3 = (uint *)0x0;
              }
              puVar2 = (uint *)((long)puVar9 + 1);
              if ((char)*puVar3 != '\0') break;
              if ((uint *)((long)param_2 + (ulong)uVar5) <= puVar2) goto LAB_ffffff8008051fb8;
              bVar6 = (uint *)0xfffffffffffffffe < puVar2;
              puVar1 = (undefined1 *)((long)puVar9 + 2);
              uVar4 = 0;
              if (!bVar6 || puVar1 == (undefined1 *)0x0) {
                uVar4 = *(ulong *)(lVar8 + 8);
              }
              if (bVar6) {
                puVar1 = (undefined1 *)0xffffffffffffffff;
              }
              puVar9 = puVar2;
              if ((CARRY8((ulong)puVar1,~uVar4) || CARRY8((ulong)(puVar1 + ~uVar4),(ulong)bVar6)) &&
                  puVar1 != (undefined1 *)(uVar4 + !bVar6)) {
                return -0xe;
              }
            }
            goto LAB_ffffff8008052088;
          }
        }
      }
LAB_ffffff8008051fb8:
      lVar8 = sp_el0;
      bVar6 = &DAT_ffffffffffffffcf < param_2;
      puVar9 = param_2 + 0xc;
      uVar4 = 0;
      if (!bVar6 || puVar9 == (uint *)0x0) {
        uVar4 = *(ulong *)(lVar8 + 8);
      }
      if (bVar6) {
        puVar9 = (uint *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)puVar9,~uVar4) && !CARRY8((ulong)((long)puVar9 + ~uVar4),(ulong)bVar6) ||
          puVar9 == (uint *)(uVar4 + !bVar6)) {
        lVar8 = FUN_ffffff800826f680(&local_30,param_2,0x30);
        if ((lVar8 == 0) ||
           (FUN_ffffff8008270600((long)&uStack0000000000000000 - lVar8,0,lVar8), (int)lVar8 == 0)) {
          iVar7 = (int)local_20;
          if ((int)local_20 < -0x14) {
            iVar7 = -0x14;
          }
          if (0x13 < iVar7) {
            iVar7 = 0x13;
          }
          local_20 = CONCAT44(local_20._4_4_,iVar7);
          if (local_30 < 0) {
            return -0x16;
          }
          FUN_ffffff8008086b80();
          lVar8 = sp_el0;
          if (param_1 != 0) {
            lVar8 = FUN_ffffff8008040bb8(param_1);
          }
          if (lVar8 == 0) {
            lVar8 = -3;
            FUN_ffffff8008086d88();
          }
          else {
            iVar7 = FUN_ffffff800804e580(lVar8,&local_30,1);
            lVar8 = (long)iVar7;
            FUN_ffffff8008086d88();
          }
          return lVar8;
        }
      }
    }
  }
  return -0xe;
}

