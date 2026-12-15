// 功能：功能未能确认；可见将 0 写入 lVar10 偏移 0xc 处的操作。
// rea decompile_all
// name: FUN_ffffff80081917a0
// address: 0xffffff80081917a0
// body: available
// range: 0xffffff80081917a0-0xffffff800819189b inclusive
// range: 0xffffff80081918a0-0xffffff8008191993 inclusive
// range: 0xffffff8008191998-0xffffff8008191a3b inclusive
// range: 0xffffff8008191a40-0xffffff8008191af7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80081917a0
               (long param_1,undefined8 param_2,undefined8 *param_3,ulong param_4,uint param_5)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  ulong *puVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  uint local_64;
  undefined1 auStack_60 [40];
  ulong local_38;
  long lStack_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  long local_10;
  ulong local_8;
  
  FUN_ffffff8008014090();
  local_64 = *(uint *)(param_1 + 0x48);
  local_20 = *param_3;
  lStack_30 = (ulong)param_5 << 0x20;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  if ((ulong)(long)(int)local_64 < 0x1000000000000000) {
    local_38 = param_4;
    local_28 = param_2;
    lVar7 = FUN_ffffff8008150d68((long)(int)local_64 << 4,0x24080c0);
    if (lVar7 != 0) {
      FUN_ffffff80081647c0(param_1);
      local_8 = local_8 & 0xffffffffffffff00;
      local_10 = 0;
      if (local_38 == 0) {
LAB_ffffff8008191af0:
        lVar14 = 0;
      }
      else {
        puVar4 = (ulong *)sp_el0;
        uVar8 = *puVar4;
        while ((uVar8 & 1) == 0) {
          iVar5 = FUN_ffffff80081913f0(param_1,&local_38);
          lVar14 = (long)iVar5;
          if (lVar14 < 1) goto LAB_ffffff8008191928;
          if (local_64 < *(uint *)(param_1 + 0x48)) {
            FUN_ffffff8008151e68(lVar7);
            local_64 = *(uint *)(param_1 + 0x48);
            if ((0xfffffffffffffff < (ulong)(long)(int)local_64) ||
               (lVar7 = FUN_ffffff8008150d68((long)(int)local_64 << 4,0x24080c0), lVar7 == 0)) {
              lVar14 = -0xc;
              lVar7 = 0;
              goto LAB_ffffff8008191928;
            }
          }
          iVar5 = *(int *)(param_1 + 0x44);
          if ((local_38 == 0) || (*(int *)(param_1 + 0x40) == 0)) {
            uVar8 = 0;
            lVar14 = 0;
          }
          else {
            uVar13 = 0;
            uVar8 = local_38;
            do {
              lVar12 = *(long *)(param_1 + 0x80);
              lVar11 = (long)iVar5;
              lVar10 = lVar12 + lVar11 * 0x28;
              uVar3 = (ulong)*(uint *)(lVar10 + 0xc);
              if (uVar8 < *(uint *)(lVar10 + 0xc)) {
                uVar3 = uVar8;
              }
              if (*(int *)(param_1 + 0x48) + -1 == iVar5) {
                iVar5 = -1;
              }
              iVar5 = iVar5 + 1;
              iVar6 = (**(code **)(*(long *)(lVar10 + 0x10) + 8))(param_1,lVar10);
              lVar14 = (long)iVar6;
              uVar9 = -(uVar13 >> 0x1f) & 0xfffffff000000000 | uVar13 << 4;
              uVar8 = uVar8 - uVar3;
              lVar2 = lVar7 + uVar9;
              uVar1 = (int)uVar13 + 1;
              uVar13 = (ulong)uVar1;
              if (lVar14 != 0) {
                if (lVar14 == -0x3d) {
                  lVar14 = 0;
                }
                goto LAB_ffffff8008191928;
              }
              *(undefined8 *)(lVar7 + uVar9) = *(undefined8 *)(lVar12 + lVar11 * 0x28);
              *(int *)(lVar2 + 8) = (int)uVar3;
              *(undefined4 *)(lVar2 + 0xc) = *(undefined4 *)(lVar10 + 8);
              if (uVar8 == 0) {
                lVar14 = (long)(int)uVar1;
                uVar8 = local_38;
                goto LAB_ffffff80081919a0;
              }
            } while (uVar1 < *(uint *)(param_1 + 0x40));
            lVar14 = (long)(int)uVar1;
            uVar8 = local_38 - uVar8;
          }
LAB_ffffff80081919a0:
          FUN_ffffff8008285598(auStack_60,5,lVar7,lVar14,uVar8);
          lVar14 = FUN_ffffff8008159da8(param_2,auStack_60,&local_20);
          if (lVar14 < 1) goto LAB_ffffff8008191928;
          *param_3 = local_20;
          uVar1 = *(uint *)(param_1 + 0x44);
          local_10 = local_10 + lVar14;
          local_38 = local_38 - lVar14;
          do {
            lVar10 = *(long *)(param_1 + 0x80) + (ulong)uVar1 * 0x28;
            uVar1 = *(uint *)(lVar10 + 0xc);
            if (lVar14 < (long)(ulong)uVar1) {
              *(int *)(lVar10 + 8) = *(int *)(lVar10 + 8) + (int)lVar14;
              *(uint *)(lVar10 + 0xc) = uVar1 - (int)lVar14;
              break;
            }
            lVar11 = *(long *)(lVar10 + 0x10);
            *(undefined4 *)(lVar10 + 0xc) = 0;
            lVar14 = lVar14 - (ulong)uVar1;
            *(undefined8 *)(lVar10 + 0x10) = 0;
            (**(code **)(lVar11 + 0x10))(param_1);
            uVar1 = *(int *)(param_1 + 0x44) + 1U & *(int *)(param_1 + 0x48) - 1U;
            *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + -1;
            *(uint *)(param_1 + 0x44) = uVar1;
            if (*(int *)(param_1 + 0x54) != 0) {
              local_8 = CONCAT71(local_8._1_7_,1);
            }
          } while (lVar14 != 0);
          if (local_38 == 0) goto LAB_ffffff8008191af0;
          puVar4 = (ulong *)sp_el0;
          uVar8 = *puVar4;
        }
        lVar14 = -0x200;
      }
LAB_ffffff8008191928:
      FUN_ffffff8008151e68(lVar7);
      if ((char)local_8 != '\0') {
        FUN_ffffff8008190898(param_1);
      }
      FUN_ffffff80081648e8(param_1);
      if (local_10 != 0) {
        lVar14 = local_10;
      }
      return lVar14;
    }
  }
  return -0xc;
}

