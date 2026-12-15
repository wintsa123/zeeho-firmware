// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008487c60
// address: 0xffffff8008487c60
// body: available
// range: 0xffffff8008487c60-0xffffff8008487ccb inclusive
// range: 0xffffff8008487cd0-0xffffff8008487df3 inclusive
// range: 0xffffff8008487df8-0xffffff8008487e13 inclusive
// range: 0xffffff8008487e18-0xffffff8008487e93 inclusive
// range: 0xffffff8008487e98-0xffffff8008487edb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008487c60(long param_1,ulong param_2,int param_3)

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  code *pcVar10;
  long *plVar11;
  long lVar12;
  uint local_48;
  uint local_44;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  lVar8 = sp_el0;
  bVar6 = 0xfffffffffffffff7 < param_2;
  uVar9 = param_2 + 8;
  uVar1 = 0;
  if (!bVar6 || uVar9 == 0) {
    uVar1 = *(ulong *)(lVar8 + 8);
  }
  if (bVar6) {
    uVar9 = 0xffffffffffffffff;
  }
  if (!CARRY8(uVar9,~uVar1) && !CARRY8(uVar9 + ~uVar1,(ulong)bVar6) || uVar9 == uVar1 + !bVar6) {
    lVar12 = *(long *)(param_1 + 0x10);
    lVar8 = FUN_ffffff800826f680(&local_48,param_2,8);
    if (lVar8 == 0) {
      if ((local_44 < 8) || (local_48 == 0)) {
        return -0x16;
      }
      lVar8 = lVar12 + 0x468;
      FUN_ffffff8008681d60(lVar8);
      if (lVar12 != 0 && local_48 != 0) {
        for (plVar11 = *(long **)(lVar12 + 0x4a0); plVar11 != (long *)(lVar12 + 0x4a0);
            plVar11 = (long *)*plVar11) {
          uVar4 = *(uint *)(plVar11 + 2);
          if ((uVar4 <= local_48) && (local_48 < uVar4 + *(int *)(plVar11 + 10))) {
            if (plVar11 != (long *)0x0) {
              pcVar10 = (code *)plVar11[0xe];
              if (pcVar10 == (code *)0x0) {
LAB_ffffff8008487e0c:
                iVar7 = -6;
              }
              else {
                uVar5 = *(uint *)(plVar11 + (ulong)(local_48 - uVar4) * 2 + 0x13);
                if (param_3 == 0) {
                  if ((uVar5 >> 4 & 1) == 0) goto LAB_ffffff8008487e0c;
                  if ((uVar5 >> 0x1c & 1) == 0) {
                    iVar7 = -0xc;
                    uVar9 = (ulong)(*(int *)(pcVar10 + 4) + 8U);
                    if (*(int *)(pcVar10 + 4) + 8U <= local_44) {
                      lVar12 = sp_el0;
                      param_2 = param_2 + 8;
                      bVar6 = CARRY8(param_2,uVar9);
                      uVar1 = param_2 + uVar9;
                      uVar3 = 0;
                      if (!bVar6 || uVar1 == 0) {
                        uVar3 = *(ulong *)(lVar12 + 8);
                      }
                      if (bVar6) {
                        uVar1 = 0xffffffffffffffff;
                      }
                      if (!CARRY8(uVar1,~uVar3) && !CARRY8(uVar1 + ~uVar3,(ulong)bVar6) ||
                          uVar1 == uVar3 + !bVar6) {
                        uVar9 = FUN_ffffff800826fd00(param_2,pcVar10);
                      }
                      iVar7 = -0xe;
                      if (uVar9 == 0) {
                        iVar7 = 0;
                      }
                    }
                    goto LAB_ffffff8008487d54;
                  }
                }
                else {
                  if (param_3 == 1) {
                    uVar2 = uVar5 >> 5;
joined_r0xffffff8008487e18:
                    if ((uVar2 & 1) == 0) goto LAB_ffffff8008487e0c;
                  }
                  else if (param_3 == -1) {
                    uVar2 = uVar5 >> 6;
                    goto joined_r0xffffff8008487e18;
                  }
                  if ((uVar5 >> 0x1c & 1) == 0) goto LAB_ffffff8008487e0c;
                }
                iVar7 = -1;
                if ((param_1 == plVar11[(ulong)(local_48 - uVar4) * 2 + 0x12] ||
                     plVar11[(ulong)(local_48 - uVar4) * 2 + 0x12] == 0) &&
                   (iVar7 = (*pcVar10)(plVar11,param_3,local_44,param_2 + 8), 0 < iVar7)) {
                  local_40 = plVar11[2];
                  uStack_38 = plVar11[3];
                  local_30 = plVar11[4];
                  uStack_28 = plVar11[5];
                  local_20 = plVar11[6];
                  uStack_18 = plVar11[7];
                  local_10 = plVar11[8];
                  uStack_8 = plVar11[9];
                  FUN_ffffff8008071a08(lVar8);
                  if (*(int *)(lVar12 + 0x51c) == 0) {
                    FUN_ffffff80084878c8(lVar12,8,&local_40);
                    return 0;
                  }
                  return 0;
                }
              }
              goto LAB_ffffff8008487d54;
            }
            break;
          }
        }
      }
      iVar7 = -2;
LAB_ffffff8008487d54:
      FUN_ffffff8008071a08(lVar8);
      return iVar7;
    }
  }
  return -0xe;
}

