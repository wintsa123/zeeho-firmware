// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80083dc510
// address: 0xffffff80083dc510
// body: available
// range: 0xffffff80083dc510-0xffffff80083dc6a3 inclusive
// range: 0xffffff80083dc6a8-0xffffff80083dc7bb inclusive
// range: 0xffffff80083dc7c0-0xffffff80083dc7eb inclusive
// range: 0xffffff80083dc7f0-0xffffff80083dc887 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80083dc510(long param_1,ulong param_2,ulong param_3,ulong *param_4)

{
  ulong uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  int local_4;
  
  FUN_ffffff8008014090();
  plVar12 = *(long **)(param_1 + 200);
  lVar17 = *plVar12;
  bVar3 = *(byte *)(lVar17 + 0x410);
  lVar16 = *(long *)(lVar17 + 0x318);
  if ((bVar3 & 0x18) == 0) {
    if ((bVar3 >> 5 & 1) == 0) {
      uVar14 = 0xffffffffffffffff;
    }
    else if (*(int *)(lVar17 + 0x33c) == 4) {
      uVar14 = 0xffffffffffffffe2;
    }
    else {
      uVar2 = *(uint *)(lVar17 + 0x340);
      uVar14 = *param_4;
      local_4 = 0;
      if ((ulong)uVar2 != 0) {
        local_4 = (int)(uVar14 / uVar2);
      }
      uVar9 = (int)uVar14 - local_4 * uVar2;
      uVar4 = *(int *)(lVar16 + 0x1234) - 1;
      if ((uVar4 & uVar9) == 0) {
        uVar15 = *(ulong *)(lVar17 + 0x350) - uVar14;
        if (param_3 + uVar14 <= *(ulong *)(lVar17 + 0x350)) {
          uVar15 = param_3;
        }
        if (((long)(int)uVar4 & uVar15) == 0) {
          uVar14 = (ulong)(int)uVar2;
          if (uVar15 < uVar14) {
            uVar14 = (ulong)(int)(uVar4 + (int)uVar15 & -*(int *)(lVar16 + 0x1234));
          }
          lVar10 = FUN_ffffff8008141790(uVar14);
          if (lVar10 != 0) {
            uVar19 = uVar15;
            if (uVar14 < uVar15) {
              uVar19 = uVar14;
            }
            if (uVar15 != 0) {
              lVar5 = sp_el0;
              uVar18 = uVar15;
              do {
                iVar7 = *(int *)(lVar17 + 0x340) - uVar9;
                if ((int)(uVar9 + (int)uVar19) < *(int *)(lVar17 + 0x340)) {
                  iVar7 = (int)uVar19;
                }
                uVar13 = (ulong)iVar7;
                bVar6 = CARRY8(param_2,uVar13);
                uVar19 = param_2 + uVar13;
                uVar1 = 0;
                if (!bVar6 || uVar19 == 0) {
                  uVar1 = *(ulong *)(lVar5 + 8);
                }
                if (bVar6) {
                  uVar19 = 0xffffffffffffffff;
                }
                uVar18 = uVar18 - uVar13;
                uVar11 = uVar13;
                if (!CARRY8(uVar19,~uVar1) && !CARRY8(uVar19 + ~uVar1,(ulong)bVar6) ||
                    uVar19 == uVar1 + !bVar6) {
                  uVar11 = FUN_ffffff800826f680(lVar10,param_2,uVar13);
                }
                if ((uVar11 != 0) &&
                   (FUN_ffffff8008270600(lVar10 + (uVar13 - uVar11),0,uVar11), (int)uVar11 != 0)) {
                  uVar15 = 0xfffffffffffffff2;
                  break;
                }
                param_2 = param_2 + uVar13;
                uVar2 = uVar9 + iVar7;
                iVar7 = FUN_ffffff80083def30(lVar16,lVar17,local_4,lVar10,uVar9,iVar7);
                if (iVar7 != 0) {
                  uVar15 = (ulong)iVar7;
                  break;
                }
                uVar9 = uVar2;
                if (uVar2 == *(uint *)(lVar17 + 0x340)) {
                  uVar9 = 0;
                  local_4 = local_4 + 1;
                }
                uVar19 = uVar18;
                if (uVar14 < uVar18) {
                  uVar19 = uVar14;
                }
                *param_4 = *param_4 + uVar13;
              } while (uVar18 != 0);
            }
            FUN_ffffff8008140e08(lVar10);
            return uVar15;
          }
          uVar14 = 0xfffffffffffffff4;
        }
        else {
          uVar14 = 0xffffffffffffffea;
          FUN_ffffff80083e7c88(lVar16,s_unaligned_write_length_ffffff80087c6768);
        }
      }
      else {
        uVar14 = 0xffffffffffffffea;
        FUN_ffffff80083e7c88(lVar16,s_unaligned_position_ffffff80087c6750);
      }
    }
  }
  else {
    if ((bVar3 >> 3 & 1) == 0) {
      iVar7 = FUN_ffffff80083d9a98(lVar16);
    }
    else {
      iVar7 = FUN_ffffff80083d9748(lVar16,lVar17,param_2,param_3 & 0xffffffff);
    }
    if (iVar7 < 0) {
      uVar14 = (ulong)iVar7;
      FUN_ffffff80083e7c88
                (lVar16,s_cannot_accept_more__zd_bytes_of_d_ffffff80087c6780,param_3,iVar7);
    }
    else {
      uVar14 = param_3;
      if (iVar7 != 0) {
        if ((*(byte *)(lVar17 + 0x410) >> 4 & 1) != 0) {
          FUN_ffffff80083dc430(plVar12);
          return (long)iVar7;
        }
        iVar8 = FUN_ffffff80083e7948(lVar16,*(undefined4 *)(lVar17 + 800));
        uVar14 = (ulong)iVar8;
        if (-1 < iVar8) {
          if (iVar8 != 0) {
            FUN_ffffff80083e7bb8
                      (lVar16,s_volume__d_on_UBI_device__d_is_co_ffffff80087c67b0,
                       *(undefined4 *)(lVar17 + 800),*(undefined4 *)(lVar16 + 0x318));
            *(byte *)(lVar17 + 0x410) = *(byte *)(lVar17 + 0x410) | 2;
          }
          uVar14 = (ulong)iVar7;
          *(byte *)(lVar17 + 0x410) = *(byte *)(lVar17 + 0x410) | 1;
          FUN_ffffff80083d9ef0(lVar16,lVar17,4);
          FUN_ffffff80083dc430(plVar12);
        }
      }
    }
  }
  return uVar14;
}

