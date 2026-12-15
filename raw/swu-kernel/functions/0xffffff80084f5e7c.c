// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084f5e7c
// address: 0xffffff80084f5e7c
// body: available
// range: 0xffffff80084f5e7c-0xffffff80084f5f77 inclusive
// range: 0xffffff80084f5f8c-0xffffff80084f5fab inclusive
// range: 0xffffff80084f5fb0-0xffffff80084f62b7 inclusive
// range: 0xffffff80084f62bc-0xffffff80084f62df inclusive
// range: 0xffffff80084f62e4-0xffffff80084f62e7 inclusive
// range: 0xffffff80084f62ec-0xffffff80084f6367 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084f5e7c
              (long param_1,undefined4 param_2,undefined4 param_3,long param_4,short param_5,
              undefined4 param_6,uint param_7,undefined4 param_8,undefined4 param_9,code *param_10)

{
  ulong uVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int *piVar7;
  int iVar8;
  undefined1 uVar9;
  int local_18;
  undefined4 local_4;
  
  FUN_ffffff8008014090();
  uVar9 = 2;
  if ((*(ulong *)(param_4 + 0x48) & 1) != 0) {
    uVar9 = *(undefined1 *)(param_4 + 0x23c);
  }
  lVar6 = FUN_ffffff80084da4b8(param_4);
  if (*(int *)(param_1 + 0x7c) != 0) {
    return -0x5a;
  }
  if (*(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xb8) < 0x20) {
    return -0x5a;
  }
  piVar7 = (int *)FUN_ffffff800850eb20(param_1,param_2,param_3,0x10,0x10,param_8);
  if (piVar7 == (int *)0x0) {
    return -0x5a;
  }
  *(undefined1 *)((long)piVar7 + 0x11) = 0;
  *(undefined1 *)(piVar7 + 4) = 7;
  *(undefined2 *)((long)piVar7 + 0x12) = *(undefined2 *)(param_4 + 0x244);
  piVar7[5] = *(int *)(param_4 + 0x128);
  iVar4 = FUN_ffffff80084d93e0(param_4);
  piVar7[6] = iVar4;
  piVar7[7] = 0;
  iVar4 = FUN_ffffff8008270990(param_4);
  iVar4 = FUN_ffffff8008298b38(param_1,3,iVar4 + 1,param_4);
  iVar8 = (int)piVar7;
  if (iVar4 == 0) {
    local_4 = *(undefined4 *)(param_4 + 0x240);
    iVar4 = FUN_ffffff8008298b38(param_1,4,4,&local_4);
    if (iVar4 == 0) {
      local_4 = CONCAT31(local_4._1_3_,uVar9);
      iVar4 = FUN_ffffff8008298b38(param_1,0x10,1,&local_4);
      if (iVar4 == 0) {
        if (lVar6 != 0) {
          local_4 = *(undefined4 *)(lVar6 + 0x128);
          iVar4 = FUN_ffffff8008298b38(param_1,10,4,&local_4);
          if (iVar4 != 0) goto LAB_ffffff80084f5f64;
        }
        if ((*(char *)(param_4 + 0x26f) == '\0') ||
           (iVar4 = FUN_ffffff8008298b38
                              (param_1,1,*(char *)(param_4 + 0x26f),*(undefined8 *)(param_4 + 0x318)
                              ), iVar4 == 0)) {
          iVar4 = *(int *)(param_4 + 0x128);
          iVar5 = FUN_ffffff80084d8cb8(param_4);
          if (iVar4 != iVar5) {
            local_4 = FUN_ffffff80084d8cb8(param_4);
            iVar4 = FUN_ffffff8008298b38(param_1,5,4,&local_4);
            if (iVar4 != 0) goto LAB_ffffff80084f5f64;
          }
          uVar2 = *(uint *)(param_1 + 0xb8);
          lVar6 = *(long *)(param_1 + 0xc0);
          iVar4 = FUN_ffffff8008298b38(param_1,0x1a,0,0);
          if (-1 < iVar4) {
            uVar1 = lVar6 + (ulong)uVar2;
            if (uVar1 == 0) {
LAB_ffffff80084f62bc:
              if (*(int **)(param_1 + 200) <= piVar7) {
                FUN_ffffff80084cc680(param_1,iVar8 - (int)*(int **)(param_1 + 200));
                return -0x5a;
              }
              goto LAB_ffffff80084f5f74;
            }
            local_4 = CONCAT22(local_4._2_2_,2);
            iVar4 = FUN_ffffff8008298b38(param_1,0,2,&local_4);
            local_18 = (int)uVar1;
            if (iVar4 == 0) {
              if (param_5 != -1) {
                local_4 = CONCAT22(local_4._2_2_,param_5);
                iVar4 = FUN_ffffff8008298b38(param_1,1,2,&local_4);
                if (iVar4 != 0) goto LAB_ffffff80084f6174;
              }
              if ((param_10 != (code *)0x0) &&
                 (iVar4 = (*param_10)(param_1,param_4,param_9), iVar4 != 0)) {
                if (uVar1 < *(ulong *)(param_1 + 200)) {
                    /* WARNING: Does not return */
                  pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80084f62e0);
                  (*pcVar3)();
                }
                FUN_ffffff80084cc680(param_1,local_18 - (int)*(ulong *)(param_1 + 200));
                if (*(int **)(param_1 + 200) <= piVar7) {
                  FUN_ffffff80084cc680(param_1,iVar8 - (int)*(int **)(param_1 + 200));
                  return iVar4;
                }
                goto LAB_ffffff80084f5f74;
              }
              *(short *)(lVar6 + (ulong)uVar2) =
                   ((short)*(undefined8 *)(param_1 + 0xc0) + (short)*(undefined4 *)(param_1 + 0xb8))
                   - ((short)lVar6 + (short)uVar2);
              uVar2 = *(uint *)(param_1 + 0xb8);
              lVar6 = *(long *)(param_1 + 0xc0);
              iVar4 = FUN_ffffff8008298b38(param_1,0x800c,0,0);
              if (-1 < iVar4) {
                uVar1 = lVar6 + (ulong)uVar2;
                if (uVar1 == 0) goto LAB_ffffff80084f62bc;
                if ((((((((param_7 & 1) == 0) ||
                        (iVar4 = FUN_ffffff8008677bac(param_1,param_6,4,1), iVar4 == 0)) &&
                       (((param_7 >> 1 & 1) == 0 ||
                        (iVar4 = FUN_ffffff8008677bac(param_1,param_6,5,2), iVar4 == 0)))) &&
                      (((param_7 >> 3 & 1) == 0 ||
                       (iVar4 = FUN_ffffff8008677bac(param_1,param_6,7,8), iVar4 == 0)))) &&
                     (((param_7 >> 2 & 1) == 0 ||
                      (iVar4 = FUN_ffffff8008677bac(param_1,param_6,6,4), iVar4 == 0)))) &&
                    (((((param_7 >> 5 & 1) == 0 ||
                       (iVar4 = FUN_ffffff8008677bac(param_1,param_6,8,0x20), iVar4 == 0)) &&
                      (((param_7 >> 9 & 1) == 0 ||
                       (iVar4 = FUN_ffffff8008677bac(param_1,param_6,0xb,0x200), iVar4 == 0)))) &&
                     (((param_7 >> 6 & 1) == 0 ||
                      (iVar4 = FUN_ffffff8008677bac(param_1,param_6,9,0x40), iVar4 == 0)))))) &&
                   (((param_7 >> 8 & 1) == 0 ||
                    (iVar4 = FUN_ffffff8008677bac(param_1,param_6,10,0x100), iVar4 == 0)))) {
                  *(short *)(lVar6 + (ulong)uVar2) =
                       ((short)*(undefined8 *)(param_1 + 0xc0) +
                       (short)*(undefined4 *)(param_1 + 0xb8)) - (short)uVar1;
                  *piVar7 = ((int)*(undefined8 *)(param_1 + 0xc0) + *(int *)(param_1 + 0xb8)) -
                            iVar8;
                  return 0;
                }
                if (uVar1 < *(ulong *)(param_1 + 200)) {
                    /* WARNING: Does not return */
                  pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80084f62e8);
                  (*pcVar3)();
                }
                FUN_ffffff80084cc680(param_1,(int)uVar1 - (int)*(ulong *)(param_1 + 200));
              }
            }
            else {
LAB_ffffff80084f6174:
              if (uVar1 < *(ulong *)(param_1 + 200)) {
                    /* WARNING: Does not return */
                pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80084f62b8);
                (*pcVar3)();
              }
              FUN_ffffff80084cc680(param_1,local_18 - (int)*(ulong *)(param_1 + 200));
            }
          }
        }
      }
    }
  }
LAB_ffffff80084f5f64:
  if (*(int **)(param_1 + 200) <= piVar7) {
    FUN_ffffff80084cc680(param_1,iVar8 - (int)*(int **)(param_1 + 200));
    return -0x5a;
  }
LAB_ffffff80084f5f74:
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80084f5f78);
  (*pcVar3)();
}

