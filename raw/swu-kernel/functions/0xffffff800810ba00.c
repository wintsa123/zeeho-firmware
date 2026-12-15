// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800810ba00
// address: 0xffffff800810ba00
// body: available
// range: 0xffffff800810ba00-0xffffff800810bc4b inclusive
// range: 0xffffff800810bcf4-0xffffff800810bd4b inclusive
// range: 0xffffff800810bd50-0xffffff800810bd53 inclusive
// range: 0xffffff800810bd58-0xffffff800810bd73 inclusive
// range: 0xffffff800810bd78-0xffffff800810be73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800810ba00(long *param_1,long *param_2,code *param_3,undefined8 param_4)

{
  undefined8 **ppuVar1;
  undefined8 *puVar2;
  bool bVar3;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  undefined8 **ppuVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  ulong local_c0;
  int local_a8;
  int local_a4;
  ulong local_88;
  undefined8 *local_80 [16];
  
  FUN_ffffff8008014090();
  local_80[0] = (undefined8 *)0x0;
  local_80[1] = (undefined8 *)0x0;
  if ((*(byte *)((long)param_2 + 0x24) >> 4 & 1) == 0) {
    local_88 = param_2[2] >> 0xc;
    bVar5 = param_2[2] == 0 && param_2[3] == 0x7fffffffffffffff;
    uVar11 = param_2[3] >> 0xc;
    bVar6 = true;
    iVar7 = (int)param_2[4];
  }
  else {
    local_88 = param_1[0xc];
    uVar11 = 0xffffffffffffffff;
    bVar6 = local_88 == 0;
    bVar5 = false;
    iVar7 = (int)param_2[4];
    local_c0 = local_88;
  }
  if (iVar7 == 1) {
    local_a4 = 2;
  }
  else {
    local_a4 = (*(byte *)((long)param_2 + 0x24) >> 2 & 1) << 1;
  }
  local_a8 = 0;
  do {
    if ((iVar7 == 1) || ((*(byte *)((long)param_2 + 0x24) >> 2 & 1) != 0)) {
      FUN_ffffff800810b270(param_1,local_88,uVar11);
    }
    bVar3 = false;
    uVar9 = local_88;
    while ((bool)(local_88 <= uVar11 & (bVar3 ^ 1U))) {
      iVar7 = FUN_ffffff8008110038(local_80,param_1,&local_88,uVar11,local_a4);
      puVar13 = local_80[2];
      if (iVar7 == 0) {
        bVar3 = false;
        break;
      }
      if (iVar7 < 1) {
LAB_ffffff800810bc24:
        bVar3 = false;
        iVar7 = (int)local_80[0];
      }
      else {
        uVar12 = local_80[2][2];
        if (uVar12 <= uVar11) {
          ppuVar10 = local_80;
          puVar2 = local_80[2];
          if ((local_80[2][4] & 1) != 0) {
            puVar2 = (undefined8 *)(local_80[2][4] - 1);
          }
          ppuVar1 = ppuVar10 + (iVar7 - 1);
          iVar7 = FUN_ffffff800826f530(0,puVar2);
          if (iVar7 != 0) goto LAB_ffffff800810bbfc;
LAB_ffffff800810bb20:
          uVar9 = uVar12;
          if (param_1 != (long *)puVar13[1]) goto LAB_ffffff800810bc10;
          do {
            puVar2 = puVar13;
            if ((puVar13[4] & 1) != 0) {
              puVar2 = (undefined8 *)(puVar13[4] - 1);
            }
            uVar12 = uVar9;
            if (((uint)*puVar2 >> 4 & 1) == 0) goto LAB_ffffff800810bc10;
            if (((uint)*puVar13 >> 0xf & 1) != 0) {
              if ((int)param_2[4] == 0) goto LAB_ffffff800810bc10;
              if (((uint)*puVar13 >> 0xf & 1) != 0) {
                FUN_ffffff80080fe308(puVar13,0xf);
              }
            }
            if (((uint)*puVar13 >> 0xf & 1) != 0) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800810bd54);
              (*pcVar4)();
            }
            iVar7 = FUN_ffffff800810b870(puVar13);
            if (iVar7 == 0) goto LAB_ffffff800810bc10;
            if ((*param_1 != 0) && (*(long *)(*param_1 + 0x28) == DAT_ffffff80089be9e8)) {
              FUN_ffffff800819a730();
              FUN_ffffff8008246d58();
            }
            iVar7 = (*param_3)(puVar13,param_2,param_4);
            if (iVar7 == 0) {
              lVar8 = *param_2 + -1;
              *param_2 = lVar8;
            }
            else {
              if (iVar7 == 0x80000) {
                FUN_ffffff80080fe170(puVar13);
                iVar7 = 0;
              }
              else if ((int)param_2[4] != 1) {
                uVar9 = puVar13[2] + 1;
                local_a8 = iVar7;
                break;
              }
              if (local_a8 == 0) {
                local_a8 = iVar7;
              }
              lVar8 = *param_2 + -1;
              *param_2 = lVar8;
            }
            if ((lVar8 < 1) && ((int)param_2[4] == 0)) break;
            while( true ) {
              if (ppuVar1 == ppuVar10) goto LAB_ffffff800810bc24;
              puVar13 = ppuVar10[3];
              ppuVar10 = ppuVar10 + 1;
              uVar12 = puVar13[2];
              if (uVar11 < uVar12) goto LAB_ffffff800810bd38;
              puVar2 = puVar13;
              if ((puVar13[4] & 1) != 0) {
                puVar2 = (undefined8 *)(puVar13[4] - 1);
              }
              iVar7 = FUN_ffffff800826f530(0,puVar2);
              if (iVar7 == 0) goto LAB_ffffff800810bb20;
LAB_ffffff800810bbfc:
              FUN_ffffff80080fe6a0(puVar13);
              uVar9 = uVar12;
              if (param_1 == (long *)puVar13[1]) break;
LAB_ffffff800810bc10:
              FUN_ffffff80080fe170(puVar13);
              uVar9 = uVar12;
            }
          } while( true );
        }
LAB_ffffff800810bd38:
        bVar3 = true;
        iVar7 = (int)local_80[0];
      }
      if (iVar7 != 0) {
        FUN_ffffff8008111400(local_80);
      }
    }
    if (bVar6 || bVar3) {
      if (((*(byte *)((long)param_2 + 0x24) >> 4 & 1) != 0) || ((bVar5 && (0 < *param_2)))) {
        param_1[0xc] = uVar9;
      }
      return local_a8;
    }
    iVar7 = (int)param_2[4];
    uVar11 = local_c0 - 1;
    local_88 = 0;
    bVar6 = true;
  } while( true );
}

