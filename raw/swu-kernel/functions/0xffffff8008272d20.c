// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008272d20
// address: 0xffffff8008272d20
// body: available
// range: 0xffffff8008272d20-0xffffff8008272e5f inclusive
// range: 0xffffff8008272e68-0xffffff8008272f7b inclusive
// range: 0xffffff8008272f80-0xffffff8008272f83 inclusive
// range: 0xffffff8008272f88-0xffffff8008272f9b inclusive
// range: 0xffffff8008272fa0-0xffffff8008273013 inclusive
// range: 0xffffff8008273018-0xffffff8008273083 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff8008272d20
               (long param_1,uint param_2,long *param_3,undefined4 param_4,undefined8 param_5)

{
  long lVar1;
  code *pcVar2;
  uint uVar3;
  uint *puVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  uint *puVar11;
  int iVar12;
  
  uVar9 = *(uint *)(param_1 + 0x10);
LAB_ffffff8008272d60:
  puVar11 = *(uint **)(param_1 + 8);
  if (puVar11 == (uint *)0x0) {
    puVar11 = (uint *)FUN_ffffff8008272c40(param_4,param_5);
    if (puVar11 == (uint *)0x0) {
      return 0xfffffff4;
    }
    uVar9 = 1;
    puVar11[1] = 0;
  }
  uVar7 = uVar9 * 8;
  uVar6 = uVar7;
  if (0x1f < (int)uVar7) {
    uVar6 = 0x1f;
  }
  do {
    if ((int)param_2 <= (1 << (ulong)(uVar6 & 0x1f)) + -1) {
      *(uint **)(param_1 + 8) = puVar11;
      *(uint *)(param_1 + 0x10) = uVar9;
      do {
        lVar10 = *(long *)(param_1 + 8);
        param_3[(int)uVar9] = 0;
        iVar12 = uVar9 - 1;
        uVar6 = param_2;
        while( true ) {
          while( true ) {
            uVar8 = iVar12 * 8;
            uVar7 = (int)uVar6 >> (uVar8 & 0x1f);
            uVar9 = uVar7 & 0xff;
            uVar3 = FUN_ffffff8008285900(lVar10 + 0x810,0x100,uVar9);
            if (uVar3 == 0x100) break;
            if (uVar9 != uVar3) {
              uVar6 = (uVar7 ^ uVar3 ^ uVar9) << (ulong)(uVar8 & 0x1f);
            }
            if ((int)uVar6 < 0) {
              return 0xffffffe4;
            }
            if (iVar12 == 0) {
              *param_3 = lVar10;
              return uVar6;
            }
            lVar1 = lVar10 + (long)(int)uVar3 * 8;
            if (*(long *)(lVar1 + 8) == 0) {
              puVar11 = (uint *)FUN_ffffff8008272c40(param_4,param_5);
              if (puVar11 == (uint *)0x0) {
                return 0xfffffff4;
              }
              if (0x1f < (int)uVar8) {
                uVar8 = 0x1f;
              }
              *puVar11 = -(1 << (ulong)(uVar8 & 0x1f)) & uVar6;
              puVar11[1] = iVar12 - 1;
              *(uint **)(lVar1 + 8) = puVar11;
              *(int *)(lVar10 + 0x808) = *(int *)(lVar10 + 0x808) + 1;
            }
            param_3[iVar12] = lVar10;
            lVar10 = *(long *)(lVar1 + 8);
            iVar12 = iVar12 + -1;
          }
          uVar9 = *(uint *)(param_1 + 0x10);
          iVar12 = iVar12 + 1;
          uVar7 = uVar9 * 8;
          if (0x1f < (int)uVar7) {
            uVar7 = 0x1f;
          }
          param_2 = ((1 << (ulong)(uVar8 + 8 & 0x1f)) - 1U | uVar6) + 1;
          if ((1 << (ulong)(uVar7 & 0x1f)) + -1 < (int)param_2) goto LAB_ffffff8008272d60;
          lVar10 = param_3[iVar12];
          if (lVar10 == 0) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008272f84);
            (*pcVar2)();
          }
          if ((int)uVar6 >> (uVar8 + 0x10 & 0x1f) != (int)param_2 >> (uVar8 + 0x10 & 0x1f)) break;
          uVar6 = param_2;
        }
      } while( true );
    }
    uVar6 = uVar9 + 1;
    if (puVar11[0x202] == 0) {
      puVar11[1] = puVar11[1] + 1;
      puVar4 = puVar11;
      if ((*puVar11 != 0) && (DAT_ffffff8008a8b65a == '\0')) {
        DAT_ffffff8008a8b65a = 1;
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008272e60);
        (*pcVar2)();
      }
    }
    else {
      puVar4 = (uint *)FUN_ffffff8008272c40(param_4,param_5);
      if (puVar4 == (uint *)0x0) {
        uVar5 = FUN_ffffff8008683c10(param_1 + 0x18);
        break;
      }
      uVar8 = uVar7 + 8;
      *(uint **)(puVar4 + 2) = puVar11;
      if (0x1f < (int)uVar8) {
        uVar8 = 0x1f;
      }
      puVar4[0x202] = 1;
      *puVar4 = -(1 << (ulong)(uVar8 & 0x1f)) & param_2;
      puVar4[1] = uVar9;
      lVar10 = FUN_ffffff8008285900(puVar11 + 0x204,0x100,0);
      if (lVar10 == 0x100) {
        *(ulong *)(puVar4 + 0x204) = *(ulong *)(puVar4 + 0x204) | 1;
      }
    }
    uVar7 = uVar7 + 8;
    puVar11 = puVar4;
    uVar9 = uVar6;
    uVar6 = uVar7;
    if (0x1f < (int)uVar7) {
      uVar6 = 0x1f;
    }
  } while( true );
LAB_ffffff8008272fa4:
  if (*(uint **)(param_1 + 8) == puVar11) {
LAB_ffffff8008272fe8:
    FUN_ffffff8008684008(param_1 + 0x18,uVar5);
    return 0xfffffff4;
  }
  puVar4 = *(uint **)(puVar11 + 2);
  puVar11[2] = 0;
  puVar11[3] = 0;
  puVar11[0x202] = 0;
  FUN_ffffff800827eb38(puVar11 + 0x204,0,0x100);
  *(undefined8 *)(puVar11 + 2) = *(undefined8 *)(param_1 + 0x20);
  *(uint **)(param_1 + 0x20) = puVar11;
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
  if (puVar4 == (uint *)0x0) goto LAB_ffffff8008272fe8;
  puVar11 = puVar4;
  goto LAB_ffffff8008272fa4;
}

