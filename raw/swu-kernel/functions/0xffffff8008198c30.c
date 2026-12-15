// 功能：功能未能确认；可见触发软件断点、计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff8008198c30
// address: 0xffffff8008198c30
// body: available
// range: 0xffffff8008198c30-0xffffff8008198d8b inclusive
// range: 0xffffff8008198d90-0xffffff8008198ef3 inclusive
// range: 0xffffff8008198ef8-0xffffff8008198f63 inclusive
// range: 0xffffff8008198f68-0xffffff8008198f73 inclusive
// range: 0xffffff8008198f78-0xffffff800819905b inclusive
// range: 0xffffff8008199060-0xffffff80081990b3 inclusive
// range: 0xffffff80081990b8-0xffffff800819919f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008198c30(ulong *param_1,uint param_2,int param_3,code *param_4,ulong *param_5)

{
  uint uVar1;
  ulong *puVar2;
  uint uVar3;
  long lVar4;
  undefined8 *puVar5;
  int iVar6;
  code *pcVar7;
  int iVar8;
  ulong *puVar9;
  ulong uVar10;
  long lVar11;
  ulong *puVar12;
  long lVar13;
  uint uVar14;
  ulong uVar15;
  uint uVar16;
  uint uVar17;
  ulong uVar18;
  ulong *local_18;
  ulong local_10 [2];
  
  param_2 = param_2 & 0xfff;
  uVar1 = param_2 + param_3;
  FUN_ffffff8008014090();
  puVar9 = param_1;
  if ((param_1[4] & 1) != 0) {
    puVar9 = (ulong *)(param_1[4] - 1);
  }
  if ((*puVar9 & 1) == 0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800819918c);
    (*pcVar7)();
  }
  if (0x1000 < uVar1) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff8008199190);
    (*pcVar7)();
  }
  if (uVar1 < param_2) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff8008199194);
    (*pcVar7)();
  }
  lVar11 = *(long *)param_1[1];
  puVar9 = (ulong *)FUN_ffffff8008196328(param_1,lVar11,0);
  uVar10 = 0xd;
  uVar15 = puVar9[4];
  iVar6 = (int)uVar15;
  if (iVar6 != 0) {
    uVar10 = (ulong)(-~(uint)LZCOUNT(iVar6) - 0x14);
  }
  puVar12 = local_10;
  uVar18 = uVar15 & 0xffffffff;
  lVar13 = param_1[2] << (uVar10 & 0x3f);
  uVar10 = ((ulong)param_1 & 0xffffffff) << 6 | 0xffffffc000000000;
  uVar16 = param_2;
  uVar14 = 0;
  local_18 = puVar9;
  do {
    uVar17 = (uint)uVar18;
    if ((param_2 < uVar17 && uVar14 <= uVar1) && (uVar17 <= param_2 || uVar1 != uVar14)) {
      if (((uint)*local_18 >> 6 & 1) != 0) {
        FUN_ffffff800826f450(6);
      }
      puVar2 = local_18;
      if (((uint)*local_18 >> 5 & 1) == 0) {
        if ((uVar15 & 0xffffffff) != local_18[4]) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80081990b4);
          (*pcVar7)();
        }
        if (param_4 == (code *)0x0) {
          uVar3 = *(uint *)(lVar11 + 0x88);
          local_18[6] = param_5[4];
          uVar18 = lVar13 << ((ulong)uVar3 & 0x3f);
          if (param_5[1] + param_5[2] <= uVar18) {
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff8008199198);
            (*pcVar7)();
          }
          switch((short)param_5[3]) {
          case 1:
            if (((*local_18 & 1) == 0) || (*(long *)(lVar11 + 0x48) <= (long)uVar18)) {
              FUN_ffffff800826f480(6,local_18);
            }
            break;
          case 2:
            if (((*local_18 & 1) == 0) || (*(long *)(lVar11 + 0x48) <= (long)uVar18)) {
              FUN_ffffff800826f480(6,local_18);
            }
            FUN_ffffff800826f480(0,puVar2);
            FUN_ffffff800826f480(5,puVar2);
            FUN_ffffff800826f480(9,puVar2);
            break;
          case 4:
            FUN_ffffff800826f480(6,local_18);
            FUN_ffffff800826f480(0xc,puVar2);
          case 3:
            if (*(long *)(lVar11 + 0x48) <= (long)uVar18) {
              FUN_ffffff800826f480(6,puVar2);
            }
            puVar2[3] = (*param_5 >> ((ulong)(*(uint *)(lVar11 + 0x88) - 9) & 0x3f)) +
                        ((long)(uVar18 - param_5[1]) >> ((ulong)*(uint *)(lVar11 + 0x88) & 0x3f));
            FUN_ffffff800826f480(5,puVar2);
          }
        }
        else {
          iVar8 = (*param_4)(lVar11,lVar13,local_18,1);
          if (iVar8 != 0) {
            if (local_10 < puVar12) goto LAB_ffffff8008198da8;
            goto LAB_ffffff8008198f48;
          }
        }
        if (((uint)*local_18 >> 6 & 1) != 0) {
          FUN_ffffff8008196b28(local_18[6],local_18[3]);
          puVar2 = param_1;
          if ((param_1[4] & 1) != 0) {
            puVar2 = (ulong *)(param_1[4] - 1);
          }
          if (((uint)*puVar2 >> 3 & 1) == 0) {
            if (!(uVar17 <= uVar1 && param_2 <= uVar14)) {
              lVar4 = sp_el0;
              *(int *)(lVar4 + 0x10) = *(int *)(lVar4 + 0x10) + 1;
              *(int *)(lVar4 + 0x7e8) = *(int *)(lVar4 + 0x7e8) + 1;
              if (0x1000 < uVar17) {
                    /* WARNING: Does not return */
                pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800819919c);
                (*pcVar7)();
              }
              if (uVar1 < uVar17) {
                FUN_ffffff8008270600(uVar10 + uVar1,0,(uVar14 + iVar6) - uVar1);
              }
              if (uVar14 < param_2) {
                FUN_ffffff8008270600(uVar10 + uVar14,0,uVar16);
              }
              lVar4 = sp_el0;
              iVar8 = *(int *)(lVar4 + 0x7e8) + -1;
              *(int *)(lVar4 + 0x7e8) = iVar8;
              if (iVar8 < 0) {
                    /* WARNING: Does not return */
                pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80081991a0);
                (*pcVar7)();
              }
              puVar5 = (undefined8 *)sp_el0;
              iVar8 = *(int *)(puVar5 + 2);
              *(int *)(puVar5 + 2) = iVar8 + -1;
              if ((iVar8 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
                FUN_ffffff800867ff68();
              }
              FUN_ffffff800801a8c8(param_1);
            }
          }
          else {
            DataMemoryBarrier(2,1);
            FUN_ffffff800826f450(6,local_18);
            FUN_ffffff800826f480(0,local_18);
            FUN_ffffff80081954c8(local_18);
          }
          goto LAB_ffffff8008198d40;
        }
      }
      puVar2 = param_1;
      if ((param_1[4] & 1) != 0) {
        puVar2 = (ulong *)(param_1[4] - 1);
      }
      if (((uint)*puVar2 >> 3 & 1) != 0) goto LAB_ffffff8008198d30;
      if (((((*local_18 & 1) == 0) && (((uint)*local_18 >> 9 & 1) == 0)) &&
          (((uint)*local_18 >> 0xc & 1) == 0)) && (uVar14 < param_2 || uVar1 < uVar17)) {
        FUN_ffffff8008198a30(0,0,1,&local_18);
        *puVar12 = (ulong)local_18;
        puVar12 = puVar12 + 1;
      }
    }
    else {
      puVar2 = param_1;
      if ((param_1[4] & 1) != 0) {
        puVar2 = (ulong *)(param_1[4] - 1);
      }
      if (((uint)*puVar2 >> 3 & 1) != 0) {
LAB_ffffff8008198d30:
        DataMemoryBarrier(2,1);
        if ((*local_18 & 1) == 0) {
          FUN_ffffff800826f480(0);
        }
      }
    }
LAB_ffffff8008198d40:
    puVar2 = local_18 + 1;
    lVar13 = lVar13 + 1;
    uVar16 = uVar16 - iVar6;
    local_18 = (ulong *)*puVar2;
    uVar18 = (ulong)(uVar17 + iVar6);
    uVar14 = uVar14 + iVar6;
  } while (puVar9 != (ulong *)*puVar2 || uVar17 == 0);
  iVar8 = 0;
  if (local_10 < puVar12) {
LAB_ffffff8008198da8:
    do {
      puVar12 = puVar12 + -1;
      if (((uint)*(ulong *)*puVar12 >> 2 & 1) != 0) {
        FUN_ffffff8008194fe0();
        if ((*(ulong *)*puVar12 & 1) == 0) {
          iVar8 = -5;
        }
        if (puVar12 <= local_10) break;
        goto LAB_ffffff8008198da8;
      }
      if ((*(ulong *)*puVar12 & 1) == 0) {
        iVar8 = -5;
      }
    } while (local_10 < puVar12);
    if (iVar8 != 0) {
LAB_ffffff8008198f48:
      FUN_ffffff80081973c8(param_1,param_2,uVar1);
    }
  }
  return iVar8;
}

