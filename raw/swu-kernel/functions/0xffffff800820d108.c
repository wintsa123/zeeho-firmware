// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xba4 处的操作。
// rea decompile_all
// name: FUN_ffffff800820d108
// address: 0xffffff800820d108
// body: available
// range: 0xffffff800820d108-0xffffff800820d3d3 inclusive
// range: 0xffffff800820d3d8-0xffffff800820d463 inclusive
// range: 0xffffff800820d468-0xffffff800820d4a3 inclusive
// range: 0xffffff800820d4a8-0xffffff800820d4db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800820d108(long param_1,int param_2,int param_3)

{
  long *plVar1;
  int iVar2;
  byte bVar3;
  long lVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  bool bVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  ulong uVar13;
  ulong *puVar14;
  ulong uVar15;
  long lVar16;
  int local_10;
  int local_c;
  undefined8 *local_8;
  
  FUN_ffffff8008014090();
  *(int *)(param_1 + 0xb9c) =
       ((int)((long)*(int *)(param_1 + 0x984) - 0x20U >> 3) * *(int *)(param_1 + 0x938)) / 2;
  if (param_3 == 0) {
    lVar16 = FUN_ffffff8008141790();
    *(long *)(param_1 + 0xb88) = lVar16;
    if (lVar16 == 0) {
      return -0xc;
    }
    if (param_2 == 0) {
      iVar5 = FUN_ffffff800820d088(param_1);
      return iVar5;
    }
  }
  else if (param_2 == 0) {
    return 0;
  }
  local_c = *(int *)(param_1 + 0x93c);
  *(int *)(param_1 + 0xba0) = local_c;
  *(undefined4 *)(param_1 + 0xba4) = 0;
  if ((*(int *)(param_1 + 0xba8) == 0) && (local_c <= *(int *)(param_1 + 0x940))) {
    uVar12 = 0;
    uVar15 = 0;
    do {
      puVar6 = (undefined4 *)
               FUN_ffffff8008207630(param_1,local_c,0,*(undefined8 *)(param_1 + 0xbe0),1);
      if (((undefined4 *)0xfffffffffffff000 < puVar6) &&
         ((puVar6 != (undefined4 *)0xffffffffffffff8b ||
          (puVar6 = (undefined4 *)
                    FUN_ffffff8008218070
                              (param_1,local_c,0,*(undefined8 *)(param_1 + 0xbe0),0xffffffff),
          (undefined4 *)0xfffffffffffff000 < puVar6)))) {
        return (int)puVar6;
      }
      puVar7 = (undefined8 *)(puVar6 + 2);
      local_8 = (undefined8 *)*puVar7;
      if (local_8 != puVar7) {
        iVar5 = *(int *)(local_8 + 4);
        if (iVar5 != 0xb) {
LAB_ffffff800820d364:
          local_10 = -0x16;
          FUN_ffffff80082239b8
                    (param_1,s_invalid_node_type__d_in_orphan_a_ffffff800879efa0,iVar5,*puVar6,
                     *(undefined4 *)((long)local_8 + 0x24));
          FUN_ffffff800821f968(param_1,local_8[6]);
LAB_ffffff800820d42c:
          FUN_ffffff80082075b0(puVar6);
          return local_10;
        }
        plVar1 = (long *)(param_1 + 0xb48);
        bVar9 = true;
        uVar13 = uVar12;
        do {
          lVar16 = local_8[6];
          uVar12 = *(ulong *)(lVar16 + 0x18) & 0x7fffffffffffffff;
          if (*(ulong *)(param_1 + 0x2e8) < uVar12) {
            *(ulong *)(param_1 + 0x2e8) = uVar12;
          }
          if (uVar12 < uVar13 && (int)uVar15 != 0) {
            local_10 = 0;
            if (!bVar9) {
              local_10 = -0x16;
              FUN_ffffff80082239b8
                        (param_1,s_out_of_order_commit_number__llu_i_ffffff800879efd0,uVar12,*puVar6
                         ,*(undefined4 *)((long)local_8 + 0x24));
              FUN_ffffff800821f968(param_1,local_8[6]);
            }
            goto LAB_ffffff800820d42c;
          }
          iVar5 = (int)((ulong)*(uint *)(lVar16 + 0x10) - 0x20 >> 3);
          if (0 < iVar5) {
            puVar14 = (ulong *)(lVar16 + 0x20);
            do {
              uVar15 = *puVar14;
              local_10 = FUN_ffffff8008206118(param_1,uVar15);
              if (local_10 != 0) goto LAB_ffffff800820d42c;
              plVar8 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x58);
              if (plVar8 == (long *)0x0) {
                local_10 = -0xc;
                goto LAB_ffffff800820d42c;
              }
              plVar8[9] = uVar15;
              plVar11 = plVar1;
              lVar10 = 0;
              lVar4 = *plVar1;
              while (lVar4 != 0) {
                plVar11 = (long *)(lVar4 + 0x10);
                if (*(ulong *)(lVar4 + 0x48) <= uVar15) {
                  if (uVar15 <= *(ulong *)(lVar4 + 0x48)) {
                    FUN_ffffff8008151e68(plVar8);
                    goto LAB_ffffff800820d324;
                  }
                  plVar11 = (long *)(lVar4 + 8);
                }
                lVar10 = lVar4;
                lVar4 = *plVar11;
              }
              iVar2 = *(int *)(param_1 + 0xb98);
              *plVar8 = lVar10;
              plVar8[1] = 0;
              plVar8[2] = 0;
              *(int *)(param_1 + 0xb98) = iVar2 + 1;
              *plVar11 = (long)plVar8;
              FUN_ffffff8008277498(plVar8,plVar1);
              plVar11 = *(long **)(param_1 + 0xb58);
              *(long **)(param_1 + 0xb58) = plVar8 + 3;
              plVar8[3] = param_1 + 0xb50;
              plVar8[4] = (long)plVar11;
              *plVar11 = (long)(plVar8 + 3);
              bVar3 = *(byte *)(plVar8 + 10);
              lVar10 = *(long *)(param_1 + 0xb78);
              *(long **)(param_1 + 0xb78) = plVar8;
              *(byte *)(plVar8 + 10) = bVar3 | 4;
              plVar8[8] = lVar10;
LAB_ffffff800820d324:
              puVar14 = puVar14 + 1;
            } while ((ulong *)(lVar16 + ((ulong)(iVar5 - 1) + 5) * 8) != puVar14);
          }
          local_8 = (undefined8 *)*local_8;
          uVar15 = *(ulong *)(lVar16 + 0x18) >> 0x3f;
          if (local_8 == puVar7) break;
          bVar9 = false;
          iVar5 = *(int *)(local_8 + 4);
          uVar13 = uVar12;
          if (iVar5 != 0xb) goto LAB_ffffff800820d364;
        } while( true );
      }
      if (puVar6[6] != 0) {
        *(int *)(param_1 + 0xba0) = local_c;
        *(undefined4 *)(param_1 + 0xba4) = puVar6[6];
      }
      local_c = local_c + 1;
      FUN_ffffff80082075b0(puVar6);
    } while (local_c <= *(int *)(param_1 + 0x940));
  }
  return 0;
}

