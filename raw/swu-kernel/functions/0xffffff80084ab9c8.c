// 功能：功能未能确认；检查条件 param_3 == 1。
// rea decompile_all
// name: FUN_ffffff80084ab9c8
// address: 0xffffff80084ab9c8
// body: available
// range: 0xffffff80084ab9c8-0xffffff80084aba8b inclusive
// range: 0xffffff80084aba90-0xffffff80084abbfb inclusive
// range: 0xffffff80084abc00-0xffffff80084abc3b inclusive
// range: 0xffffff80084abc40-0xffffff80084abce3 inclusive
// range: 0xffffff80084abce8-0xffffff80084abdcf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0xffffff80084abdc0) */
/* WARNING: Type propagation algorithm not settling */

void FUN_ffffff80084ab9c8(long param_1,uint *******param_2,int param_3,char param_4)

{
  uint ******ppppppuVar1;
  uint uVar2;
  int iVar3;
  uint *******pppppppuVar4;
  uint *******pppppppuVar5;
  ulong uVar6;
  uint *******pppppppuVar7;
  uint uVar8;
  ulong uVar9;
  long *plVar10;
  uint ******ppppppuVar11;
  uint *******pppppppuVar12;
  uint uVar13;
  uint ******ppppppuVar14;
  undefined4 *puVar15;
  int iVar16;
  uint *******local_10;
  uint *******local_8;
  
  FUN_ffffff8008014090();
  puVar15 = (undefined4 *)&DAT_ffffff8008a67db8;
  if (param_4 == '\0') {
    puVar15 = &DAT_ffffff8008a67e30;
  }
  pppppppuVar4 = (uint *******)*param_2;
  ppppppuVar11 = *pppppppuVar4;
  local_10 = (uint *******)&local_10;
  local_8 = (uint *******)&local_10;
  if (param_2 != pppppppuVar4) {
    uVar8 = 0xffffffff;
    uVar13 = 0xffffffff;
    iVar16 = -1;
    ppppppuVar14 = (uint ******)0x0;
    pppppppuVar7 = pppppppuVar4 + -0x22;
    do {
      pppppppuVar12 = (uint *******)(ppppppuVar11 + -0x22);
      uVar2 = *(uint *)pppppppuVar7;
      if ((((puVar15[uVar2] != iVar16) || (*(uint *)(pppppppuVar7 + 10) != uVar8)) ||
          (pppppppuVar7[5] != ppppppuVar14)) || (*(uint *)(pppppppuVar7 + 0xd) != uVar13)) {
        if (&local_10 != (uint ********)local_10) {
          FUN_ffffff80084ab7f8(param_1,&local_10);
        }
        if (ppppppuVar14 != (uint ******)0x0) {
          if (ppppppuVar14[1] != (uint *****)0x0) {
            uVar9 = 0;
            do {
              while (puVar15[uVar9] == iVar16) {
                uVar6 = uVar9 & 0xffffffff;
                uVar9 = uVar9 + 1;
                (*(code *)ppppppuVar14[1])(ppppppuVar14,uVar6,uVar13);
                if (uVar9 == 0x1e) goto LAB_ffffff80084abac8;
              }
              uVar9 = uVar9 + 1;
            } while (uVar9 != 0x1e);
          }
LAB_ffffff80084abac8:
          if ((pppppppuVar7[5] != ppppppuVar14) && (ppppppuVar14[3] != (uint *****)0x0)) {
            FUN_ffffff80084b5a58();
          }
        }
        uVar8 = 0xffffffff;
        iVar16 = -1;
        ppppppuVar14 = (uint ******)0x0;
        uVar13 = 0x80000000;
        uVar2 = *(uint *)pppppppuVar7;
        local_10 = (uint *******)&local_10;
        local_8 = (uint *******)&local_10;
      }
      if (uVar2 == 0x11) {
        if (pppppppuVar7[0x10] == (uint ******)0x0) {
          pppppppuVar5 = (uint *******)pppppppuVar7[0x22];
          pppppppuVar7 = pppppppuVar5 + -0x22;
          pppppppuVar12 = (uint *******)(*pppppppuVar5 + -0x22);
          pppppppuVar4 = pppppppuVar12;
          if (param_2 != pppppppuVar5) {
            while (pppppppuVar12 = (uint *******)(pppppppuVar4[0x22] + -0x22),
                  pppppppuVar7 = pppppppuVar4, param_2 != pppppppuVar4 + 0x22) {
              pppppppuVar4 = pppppppuVar12;
            }
          }
        }
        if (param_3 == 1) {
          iVar3 = (*(code *)pppppppuVar7[0x10])(pppppppuVar7,0,1);
        }
        else {
          if (param_3 != 2) {
LAB_ffffff80084abb2c:
            goto LAB_ffffff80084abb30;
          }
          iVar3 = (*(code *)pppppppuVar7[0x10])(pppppppuVar7,0,4);
        }
LAB_ffffff80084abc7c:
        if (iVar3 < 0) {
          FUN_ffffff8008371618
                    (pppppppuVar7[5][2],s_ASoC__Failed_to_apply_widget_pow_ffffff80087dfb60,iVar3);
        }
      }
      else {
        if (uVar2 == 0x12) {
          if (pppppppuVar7[0x10] == (uint ******)0x0) {
            pppppppuVar5 = (uint *******)pppppppuVar7[0x22];
            pppppppuVar12 = (uint *******)(*pppppppuVar5 + -0x22);
            pppppppuVar4 = pppppppuVar12;
            pppppppuVar7 = pppppppuVar5 + -0x22;
            if (param_2 != pppppppuVar5) {
              while (pppppppuVar12 = (uint *******)(pppppppuVar4[0x22] + -0x22),
                    pppppppuVar7 = pppppppuVar4, param_2 != pppppppuVar4 + 0x22) {
                pppppppuVar4 = pppppppuVar12;
              }
            }
          }
          if (param_3 == 1) {
            iVar3 = (*(code *)pppppppuVar7[0x10])(pppppppuVar7,0,2);
          }
          else {
            if (param_3 != 2) goto LAB_ffffff80084abb2c;
            iVar3 = (*(code *)pppppppuVar7[0x10])(pppppppuVar7,0,8);
          }
          goto LAB_ffffff80084abc7c;
        }
        ppppppuVar11 = pppppppuVar7[0x22];
        ppppppuVar1 = pppppppuVar7[0x23];
        iVar16 = puVar15[uVar2];
        uVar8 = *(uint *)(pppppppuVar7 + 10);
        uVar13 = *(uint *)(pppppppuVar7 + 0xd);
        ppppppuVar14 = pppppppuVar7[5];
        ppppppuVar11[1] = (uint *****)ppppppuVar1;
        *ppppppuVar1 = (uint *****)ppppppuVar11;
        local_10[1] = (uint ******)pppppppuVar4;
        pppppppuVar7[0x22] = (uint ******)local_10;
        pppppppuVar7[0x23] = (uint ******)&local_10;
        local_10 = pppppppuVar4;
      }
LAB_ffffff80084abb30:
      pppppppuVar4 = pppppppuVar12 + 0x22;
      ppppppuVar11 = pppppppuVar12[0x22];
      pppppppuVar7 = pppppppuVar12;
    } while (param_2 != pppppppuVar4);
    if (&local_10 != (uint ********)local_10) {
      FUN_ffffff80084ab7f8(param_1,&local_10);
    }
    if ((ppppppuVar14 != (uint ******)0x0) && (ppppppuVar14[1] != (uint *****)0x0)) {
      uVar9 = 0;
      do {
        while (puVar15[uVar9] == iVar16) {
          uVar6 = uVar9 & 0xffffffff;
          uVar9 = uVar9 + 1;
          (*(code *)ppppppuVar14[1])(ppppppuVar14,uVar6,uVar13);
          if (uVar9 == 0x1e) goto LAB_ffffff80084abba8;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 != 0x1e);
    }
  }
LAB_ffffff80084abba8:
  for (plVar10 = *(long **)(param_1 + 0x1f8); (long *)(param_1 + 0x1f8) != plVar10;
      plVar10 = (long *)*plVar10) {
    if (plVar10[-3] != 0) {
      FUN_ffffff80084b5a58(plVar10[-3]);
    }
  }
  return;
}

