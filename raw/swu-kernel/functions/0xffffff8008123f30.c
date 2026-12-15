// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff8008123f30
// address: 0xffffff8008123f30
// body: available
// range: 0xffffff8008123f30-0xffffff8008124003 inclusive
// range: 0xffffff8008124008-0xffffff800812426b inclusive
// range: 0xffffff8008124270-0xffffff80081242f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff8008123f30(long param_1,uint param_2,int param_3,char param_4,undefined4 *param_5)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int local_24;
  uint local_1c;
  uint local_18;
  int local_8;
  int local_4;
  
  FUN_ffffff8008014090();
  local_24 = 0;
  uVar12 = *(uint *)(param_1 + 0x10);
  if ((3 < uVar12) && (3 < *(uint *)(param_1 + 0x14))) {
    if (uVar12 == DAT_ffffff80089be86c) {
      local_24 = DAT_ffffff80089be870 + -1;
    }
    else {
      local_24 = 0x1d - (int)LZCOUNT(uVar12);
      if (local_24 < 1) {
        local_24 = 1;
      }
    }
  }
  iVar8 = *(int *)(param_1 + 0x48);
  iVar4 = *(int *)(param_1 + 0x20);
  puVar7 = (uint *)(*(long *)(param_1 + 0x28) + (long)iVar8 * 4);
  if (iVar8 < iVar4) {
    bVar1 = false;
    local_1c = 0;
    do {
      uVar12 = *puVar7;
      local_18 = uVar12 & 1;
      if ((uVar12 & 1) == 0) {
        uVar2 = puVar7[1];
        uVar11 = uVar12 + param_3 + -1 & -param_3;
        uVar13 = uVar11 - uVar12;
        uVar10 = (uVar2 & 0xfffffffe) - uVar12;
        if ((int)(uVar13 + param_2) <= (int)uVar10) {
          if (param_4 == '\0') {
LAB_ffffff80081240a0:
            if (-1 < (int)uVar13) {
              uVar11 = uVar12;
              if (uVar13 == 0) {
LAB_ffffff80081240dc:
                uVar2 = uVar10 - param_2;
                uVar13 = 0;
                uVar12 = uVar11;
                if (3 < uVar2) {
LAB_ffffff8008124188:
                  local_18 = 1;
                  uVar10 = param_2;
                  goto LAB_ffffff8008124190;
                }
                iVar4 = *(int *)(param_1 + 0x20);
                puVar6 = puVar7;
              }
              else {
                if ((int)uVar13 < 4) {
                  uVar2 = puVar7[-1];
                  uVar11 = uVar12 + uVar13;
                  *puVar7 = uVar11;
                  if ((uVar2 & 1) == 0) goto LAB_ffffff80081240c4;
                  uVar10 = uVar10 - uVar13;
                  *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - uVar13;
                  goto LAB_ffffff80081240dc;
                }
                uVar2 = puVar7[-1];
                if ((uVar2 & 1) == 0) {
                  *puVar7 = uVar12 + uVar13;
LAB_ffffff80081240c4:
                  uVar11 = uVar12 + uVar13;
                  uVar10 = uVar10 - uVar13;
                  if ((int)local_1c < (int)(uVar11 - uVar2)) {
                    local_1c = uVar11 - uVar2;
                  }
                  goto LAB_ffffff80081240dc;
                }
                uVar10 = uVar10 - uVar13;
                uVar2 = uVar10 - param_2;
                if (3 < uVar2) goto LAB_ffffff8008124188;
                uVar2 = 0;
LAB_ffffff8008124190:
                puVar6 = puVar7 + 1;
                if (uVar13 != 0) {
                  local_18 = local_18 + 1;
                }
                uVar11 = *(int *)(param_1 + 0x20) - iVar8;
                FUN_ffffff8008270480
                          (puVar7 + (long)(int)local_18 + 1,puVar6,
                           -(ulong)(uVar11 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar11 << 2);
                iVar4 = *(int *)(param_1 + 0x20) + local_18;
                *(int *)(param_1 + 0x20) = iVar4;
                if (uVar13 == 0) {
                  puVar6 = puVar7;
                  if (uVar2 == 0) goto LAB_ffffff80081240f8;
                }
                else {
                  if (!bVar1) {
                    *(int *)(param_1 + 0x48) = iVar8;
                  }
                  uVar12 = uVar12 + uVar13;
                  puVar7[1] = uVar12;
                  iVar9 = iVar8 + 1;
                  if ((int)local_1c < (int)uVar13) {
                    local_1c = uVar13;
                  }
                  if (uVar2 == 0) {
                    iVar5 = iVar8 + 2;
                    iVar4 = *(int *)(param_1 + 0x20);
                    goto LAB_ffffff8008124108;
                  }
                  bVar1 = true;
                  puVar7 = puVar6;
                  iVar8 = iVar9;
                }
                if ((int)local_1c < (int)uVar2) {
                  local_1c = uVar2;
                }
                puVar7[1] = uVar10 + uVar12;
                iVar4 = *(int *)(param_1 + 0x20);
                puVar6 = puVar7;
              }
LAB_ffffff80081240f8:
              iVar5 = iVar8 + 1;
              iVar9 = iVar8;
              if (!bVar1) {
                *(int *)(param_1 + 0x48) = iVar5;
              }
LAB_ffffff8008124108:
              if (iVar5 == iVar4) {
                *(uint *)(param_1 + 0x14) = local_1c;
              }
              else {
                uVar11 = *(uint *)(param_1 + 0x14);
                if ((int)*(uint *)(param_1 + 0x14) < (int)local_1c) {
                  uVar11 = local_1c;
                }
                *(uint *)(param_1 + 0x14) = uVar11;
              }
              *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - uVar10;
              *puVar6 = *puVar6 | 1;
              uVar3 = FUN_ffffff8008123b18(param_1,iVar9);
              *param_5 = uVar3;
              FUN_ffffff8008123bd8(param_1,local_24);
              return uVar12;
            }
          }
          else {
            do {
              local_8 = (int)uVar11 >> 0xc;
              FUN_ffffff8008123ec0
                        (param_1,&local_8,&local_4,
                         (long)(int)(uVar2 & 0xfffffffe) + 0xfffU >> 0xc & 0xffffffff);
              if ((int)((long)(int)(param_2 + uVar11) + 0xfffU >> 0xc) <= local_8)
              goto LAB_ffffff80081240a0;
              uVar11 = param_3 + -1 + local_4 * 0x1000 & -param_3;
              uVar13 = uVar11 - uVar12;
            } while ((int)(param_2 + uVar13) <= (int)uVar10);
          }
          iVar4 = *(int *)(param_1 + 0x20);
        }
        if (!bVar1) {
          *(int *)(param_1 + 0x48) = iVar8;
        }
        if ((int)local_1c < (int)uVar10) {
          local_1c = uVar10;
        }
        bVar1 = true;
      }
      iVar8 = iVar8 + 1;
      puVar7 = puVar7 + 1;
    } while (iVar8 < iVar4);
  }
  else {
    local_1c = 0;
  }
  *(uint *)(param_1 + 0x14) = local_1c;
  FUN_ffffff8008123bd8(param_1,local_24);
  return 0xffffffff;
}

