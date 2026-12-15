// 功能：功能未能确认；可见将 0 写入 lVar9 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_ffffff800847c2b8
// address: 0xffffff800847c2b8
// body: available
// range: 0xffffff800847c2b8-0xffffff800847c363 inclusive
// range: 0xffffff800847c368-0xffffff800847c3a3 inclusive
// range: 0xffffff800847c3a8-0xffffff800847c53b inclusive
// range: 0xffffff800847c540-0xffffff800847c6a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_ffffff800847c2b8(long param_1,long *param_2,long param_3,long param_4)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  long local_8;
  
  FUN_ffffff8008014090();
  if ((param_2 == (long *)0x0 || param_3 == 0) || param_1 == 0) {
    FUN_ffffff8008371618
              (param_1,s__s__Invalid_parameters__ffffff80087dc100,
               s_devfreq_add_device_ffffff80086fcdb0);
    return (long *)0xffffffffffffffea;
  }
  FUN_ffffff8008681820(&DAT_ffffff8008a65f98);
  uVar5 = FUN_ffffff800847bb20(param_1);
  FUN_ffffff8008681908(&DAT_ffffff8008a65f98);
  if (uVar5 < 0xfffffffffffff001) {
    FUN_ffffff8008371618
              (param_1,s__s__Unable_to_create_devfreq_for_ffffff80087dc120,
               s_devfreq_add_device_ffffff80086fcdb0);
    plVar6 = (long *)0xffffffffffffffea;
  }
  else {
    plVar6 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1350,0x24080c0,0x4c8);
    if (plVar6 == (long *)0x0) {
      FUN_ffffff8008371618
                (param_1,s__s__Unable_to_create_devfreq_for_ffffff80087dc168,
                 s_devfreq_add_device_ffffff80086fcdb0);
      plVar6 = (long *)&DAT_fffffffffffffff4;
    }
    else {
      plVar2 = plVar6 + 2;
      FUN_ffffff8008071340(plVar2,s__devfreq_>lock_ffffff80087dc198,&DAT_ffffff8008ad4f90);
      FUN_ffffff8008681820(plVar2);
      plVar6[7] = param_1;
      lVar9 = _DAT_ffffff8008ad4f90;
      plVar6[0x59] = (long)&DAT_ffffff800847bbe0;
      plVar6[0x57] = lVar9;
      plVar6[0x5d] = (long)param_2;
      FUN_ffffff8008278580(plVar6 + 0x5f,param_3,0x10);
      plVar6[0x75] = param_4;
      lVar7 = *param_2;
      lVar9 = param_2[7];
      plVar6[0x61] = (long)FUN_ffffff800847aa58;
      plVar6[0x70] = lVar7;
      plVar6[0x73] = lVar7;
      if (((int)lVar9 == 0) && (param_2[6] == 0)) {
        FUN_ffffff8008681908(plVar2);
        lVar9 = plVar6[0x5d];
        uVar5 = FUN_ffffff800838a088(plVar6[7]);
        if (0 < (int)uVar5) {
          *(int *)(lVar9 + 0x38) = (int)uVar5;
          lVar7 = FUN_ffffff80083798c8
                            (plVar6[7],
                             -(uVar5 >> 0x1f & 1) & 0xfffffff800000000 | (uVar5 & 0xffffffff) << 3,
                             0x24080c0);
          *(long *)(lVar9 + 0x30) = lVar7;
          if (lVar7 == 0) {
            *(undefined4 *)(lVar9 + 0x38) = 0;
          }
          else {
            FUN_ffffff8008086b80();
            local_8 = 0;
            if (*(int *)(lVar9 + 0x38) != 0) {
              uVar8 = 0;
              do {
                uVar5 = FUN_ffffff800838a1c8(plVar6[7],&local_8);
                if (0xfffffffffffff000 < uVar5) {
                  FUN_ffffff800837a3b0(plVar6[7],*(undefined8 *)(lVar9 + 0x30));
                  *(undefined4 *)(lVar9 + 0x38) = 0;
                  break;
                }
                *(long *)(*(long *)(lVar9 + 0x30) + (long)(int)uVar8 * 8) = local_8;
                uVar8 = uVar8 + 1;
                local_8 = local_8 + 1;
              } while (uVar8 < *(uint *)(lVar9 + 0x38));
            }
            FUN_ffffff8008086d88();
          }
        }
        FUN_ffffff8008681820(plVar2);
      }
      lVar9 = *(long *)(param_1 + 0x50);
      plVar1 = plVar6 + 7;
      if (lVar9 == 0) {
        lVar9 = *(long *)(param_1 + 0x10);
      }
      FUN_ffffff80083701e0(plVar1,s__02i__02i___s____s_ffffff80087de168 + 0x10,lVar9);
      iVar4 = FUN_ffffff8008372390(plVar1);
      if (iVar4 == 0) {
        lVar9 = FUN_ffffff80083798c8
                          (plVar1,(ulong)*(uint *)(plVar6[0x5d] + 0x38) *
                                  (ulong)*(uint *)(plVar6[0x5d] + 0x38) * 4,0x24080c0);
        plVar6[0x79] = lVar9;
        lVar9 = FUN_ffffff80083798c8(plVar1,(ulong)*(uint *)(plVar6[0x5d] + 0x38) << 3,0x24080c0);
        plVar6[0x7a] = lVar9;
        plVar6[0x7b] = DAT_ffffff80089b6a80;
        FUN_ffffff8008045568(plVar6 + 0x7c);
        FUN_ffffff8008681908(plVar2);
        FUN_ffffff8008681820(&DAT_ffffff8008a65f98);
        plVar3 = DAT_ffffff8008a65fc0;
        plVar2 = DAT_ffffff8008a65fc0 + 1;
        DAT_ffffff8008a65fc0 = plVar6;
        *plVar2 = (long)plVar6;
        *plVar6 = (long)plVar3;
        plVar6[1] = (long)&DAT_ffffff8008a65fc0;
        uVar5 = FUN_ffffff800847bcb8(plVar6 + 0x5f);
        if (uVar5 < 0xfffffffffffff001) {
          plVar6[0x5e] = uVar5;
        }
        else {
          uVar5 = plVar6[0x5e];
        }
        if (uVar5 == 0) {
          FUN_ffffff8008681908(&DAT_ffffff8008a65f98);
          return plVar6;
        }
        iVar4 = (**(code **)(uVar5 + 0x30))(plVar6,1,0);
        FUN_ffffff8008681908(&DAT_ffffff8008a65f98);
        if (iVar4 == 0) {
          return plVar6;
        }
        FUN_ffffff8008371618
                  (param_1,s__s__Unable_to_start_governor_for_ffffff80087dc1a8,
                   s_devfreq_add_device_ffffff80086fcdb0);
        lVar9 = *plVar6;
        plVar2 = (long *)plVar6[1];
        *(long **)(lVar9 + 8) = plVar2;
        *plVar2 = lVar9;
        *plVar6 = (long)&DAT_dead000000000100;
        plVar6[1] = (long)&DAT_dead000000000200;
        FUN_ffffff8008681908(&DAT_ffffff8008a65f98);
        FUN_ffffff8008370d60(plVar1);
      }
      else {
        FUN_ffffff8008681908(plVar2);
      }
      FUN_ffffff8008151e68(plVar6);
      plVar6 = (long *)(long)iVar4;
    }
  }
  return plVar6;
}

