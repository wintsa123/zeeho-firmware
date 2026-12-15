// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008512c70
// address: 0xffffff8008512c70
// body: available
// range: 0xffffff8008512c70-0xffffff8008512df3 inclusive
// range: 0xffffff8008512df8-0xffffff8008512e1b inclusive
// range: 0xffffff8008512e20-0xffffff8008512e23 inclusive
// range: 0xffffff8008512e28-0xffffff800851307b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_ffffff8008512c70
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,long param_5
          ,undefined1 param_6)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  code *pcVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  long lVar15;
  uint local_4;
  
  FUN_ffffff8008014090();
  lVar10 = FUN_ffffff8008512bb0(param_5,param_2,param_3,&DAT_ffffff8008a6f070,param_4,param_6);
  if (lVar10 == 0) {
    return 0xffffffff;
  }
  iVar9 = FUN_ffffff8008270990(param_1 + 2);
  iVar9 = FUN_ffffff8008298b38(param_5,2,iVar9 + 1,param_1 + 2);
  if (iVar9 == 0) {
    local_4 = CONCAT22(local_4._2_2_,(short)*param_1);
    iVar9 = FUN_ffffff8008298b38(param_5,1,2,&local_4);
    if (iVar9 == 0) {
      local_4 = param_1[6];
      iVar9 = FUN_ffffff8008298b38(param_5,3,4,&local_4);
      if (iVar9 == 0) {
        local_4 = param_1[1];
        iVar9 = FUN_ffffff8008298b38(param_5,4,4,&local_4);
        if (iVar9 == 0) {
          local_4 = param_1[7];
          iVar9 = FUN_ffffff8008298b38(param_5,5,4,&local_4);
          if (iVar9 == 0) {
            if (param_1[0x18] != 0) {
              lVar12 = *(long *)(param_5 + 0xc0);
              uVar5 = *(uint *)(param_5 + 0xb8);
              iVar9 = FUN_ffffff8008298b38(param_5,6,0,0);
              if (iVar9 < 0) goto LAB_ffffff8008512cfc;
              lVar11 = lVar12 + (ulong)uVar5;
              if (lVar11 == 0) goto LAB_ffffff8008512cfc;
              uVar14 = 0;
              if (param_1[0x18] != 0) {
                do {
                  uVar6 = *(uint *)(param_5 + 0xb8);
                  lVar13 = (long)(int)uVar14;
                  uVar14 = uVar14 + 1;
                  lVar15 = *(long *)(param_5 + 0xc0);
                  lVar1 = *(long *)(param_1 + 0x14) + lVar13 * 0x30;
                  lVar3 = lVar15 + (ulong)uVar6;
                  uVar2 = *(byte *)(lVar1 + 0x2a) | 4;
                  if (*(long *)(lVar1 + 0x18) == 0) {
                    uVar2 = (uint)*(byte *)(lVar1 + 0x2a);
                  }
                  uVar4 = uVar2 | 2;
                  if (*(long *)(lVar1 + 8) == 0) {
                    uVar4 = uVar2;
                  }
                  uVar2 = uVar4 | 8;
                  if (*(long *)(*(long *)(param_1 + 0x14) + lVar13 * 0x30) == 0) {
                    uVar2 = uVar4;
                  }
                  iVar9 = FUN_ffffff8008298b38(param_5,uVar14,0,0);
                  if (iVar9 < 0 || lVar3 == 0) goto LAB_ffffff8008512cfc;
                  local_4 = (uint)*(byte *)(lVar1 + 0x28);
                  iVar9 = FUN_ffffff8008298b38(param_5,1,4,&local_4);
                  if ((iVar9 != 0) ||
                     (local_4 = uVar2, iVar9 = FUN_ffffff8008298b38(param_5,2,4,&local_4),
                     iVar9 != 0)) goto LAB_ffffff8008512cfc;
                  *(short *)(lVar15 + (ulong)uVar6) =
                       ((short)*(undefined8 *)(param_5 + 0xc0) +
                       (short)*(undefined4 *)(param_5 + 0xb8)) - (short)lVar3;
                } while (uVar14 < (uint)param_1[0x18]);
              }
              *(short *)(lVar12 + (ulong)uVar5) =
                   ((short)*(undefined8 *)(param_5 + 0xc0) + (short)*(undefined4 *)(param_5 + 0xb8))
                   - (short)lVar11;
            }
            if (param_1[0x19] != 0) {
              lVar11 = *(long *)(param_5 + 0xc0);
              uVar5 = *(uint *)(param_5 + 0xb8);
              lVar12 = lVar11 + (ulong)uVar5;
              iVar9 = FUN_ffffff8008298b38(param_5,7,0,0);
              if ((iVar9 < 0) || (lVar12 == 0)) goto LAB_ffffff8008512cfc;
              uVar14 = 0;
              if (param_1[0x19] != 0) {
                do {
                  uVar6 = *(uint *)(param_5 + 0xb8);
                  lVar13 = *(long *)(param_5 + 0xc0);
                  lVar1 = *(long *)(param_1 + 0x16) + (long)(int)uVar14 * 0x10;
                  uVar2 = uVar14 + 1;
                  lVar3 = lVar13 + (ulong)uVar6;
                  iVar9 = FUN_ffffff8008298b38(param_5,uVar2,0,0);
                  if ((lVar3 != 0 && iVar9 < 0) != (lVar3 == 0)) goto LAB_ffffff8008512cfc;
                  local_4 = param_1[0x1a] + uVar14;
                  iVar9 = FUN_ffffff8008298b38(param_5,2,4,&local_4);
                  if (iVar9 != 0) goto LAB_ffffff8008512cfc;
                  iVar9 = FUN_ffffff8008270990(lVar1);
                  iVar9 = FUN_ffffff8008298b38(param_5,1,iVar9 + 1,lVar1);
                  if (iVar9 != 0) goto LAB_ffffff8008512cfc;
                  *(short *)(lVar13 + (ulong)uVar6) =
                       ((short)*(undefined8 *)(param_5 + 0xc0) +
                       (short)*(undefined4 *)(param_5 + 0xb8)) - (short)lVar3;
                  uVar14 = uVar2;
                } while (uVar2 < (uint)param_1[0x19]);
              }
              *(short *)(lVar11 + (ulong)uVar5) =
                   ((short)*(undefined8 *)(param_5 + 0xc0) + (short)*(undefined4 *)(param_5 + 0xb8))
                   - (short)lVar12;
            }
            *(int *)(lVar10 + -0x14) =
                 ((int)*(undefined8 *)(param_5 + 0xc0) + *(int *)(param_5 + 0xb8)) -
                 ((int)lVar10 + -0x14);
            return 0;
          }
        }
      }
    }
  }
LAB_ffffff8008512cfc:
  uVar7 = lVar10 - 0x14;
  if (uVar7 == 0) {
    return 0xffffffa6;
  }
  if (uVar7 < *(ulong *)(param_5 + 200)) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff8008512e24);
    (*pcVar8)();
  }
  FUN_ffffff80084cc680(param_5,(int)uVar7 - (int)*(ulong *)(param_5 + 200));
  return 0xffffffa6;
}

