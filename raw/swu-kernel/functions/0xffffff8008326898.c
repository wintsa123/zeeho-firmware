// 功能：功能未能确认；函数体调用了 FUN_ffffff8008184a18、FUN_ffffff8008324998。
// rea decompile_all
// name: FUN_ffffff8008326898
// address: 0xffffff8008326898
// body: available
// range: 0xffffff8008326898-0xffffff8008326adb inclusive
// range: 0xffffff8008326ae0-0xffffff8008326aeb inclusive
// range: 0xffffff8008326af0-0xffffff8008326b3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008326898(undefined8 param_1,long *param_2,int param_3)

{
  int iVar1;
  long lVar2;
  undefined1 *puVar3;
  char *pcVar4;
  long *plVar5;
  long *plVar6;
  undefined8 local_18;
  long *plStack_10;
  int local_8;
  
  FUN_ffffff8008014090();
  if (param_2 != (long *)0x0) {
    if ((((undefined8 *)param_2[0x69] == (undefined8 *)0x0) ||
        (puVar3 = *(undefined1 **)param_2[0x69], puVar3 == (undefined1 *)0x0)) &&
       (puVar3 = *(undefined1 **)*param_2, puVar3 == (undefined1 *)0x0)) {
      puVar3 = &DAT_ffffff800879ae00;
    }
    FUN_ffffff8008184a18
              (param_1,s___s___s__3d__4d__6d_ffffff80087b2210,param_3 * 3 + 1,&DAT_ffffff800879ae00,
               param_3 * -3 + 0x1e,puVar3,*(undefined4 *)((long)param_2 + 0xc),(int)param_2[2],
               *(undefined4 *)((long)param_2 + 0x14));
    iVar1 = FUN_ffffff8008324998(param_2);
    FUN_ffffff8008184a18(param_1,s__5dmV_ffffff80087b2228,iVar1 / 1000);
    iVar1 = FUN_ffffff80083251d8(param_2);
    FUN_ffffff8008184a18(param_1,s__5dmA_ffffff80087b2230,iVar1 / 1000);
    lVar2 = param_2[0x69];
    if (lVar2 != 0) {
      if (*(int *)(*param_2 + 0x44) == 0) {
        FUN_ffffff8008184a18
                  (param_1,s__5dmV__5dmV_ffffff80087b2238,*(int *)(lVar2 + 8) / 1000,
                   *(int *)(lVar2 + 0xc) / 1000);
      }
      else if (*(int *)(*param_2 + 0x44) == 1) {
        FUN_ffffff8008184a18
                  (param_1,s__5dmA__5dmA_ffffff80087b2248,*(int *)(lVar2 + 0x14) / 1000,
                   *(int *)(lVar2 + 0x18) / 1000);
      }
    }
    FUN_ffffff8008184d80(param_1,s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768 + 0x30);
    plVar6 = param_2 + 5;
    plVar5 = (long *)*plVar6;
    if (plVar6 != plVar5) {
      do {
        lVar2 = plVar5[-1];
        if (lVar2 == 0) {
          pcVar4 = s_deviceless_ffffff80087b2200;
LAB_ffffff8008326a38:
          FUN_ffffff8008184a18
                    (param_1,s___s___s_ffffff80087b2258,param_3 * 3 + 4,&DAT_ffffff800879ae00,
                     param_3 * -3 + 0x1b,pcVar4);
          if (*(int *)(*param_2 + 0x44) == 0) {
            FUN_ffffff8008184a18
                      (param_1,s__37dmV__5dmV_ffffff80087b2268,(int)plVar5[3] / 1000,
                       *(int *)((long)plVar5 + 0x1c) / 1000);
          }
          FUN_ffffff8008184d80(param_1,s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768 + 0x30);
        }
        else if (*(undefined ***)(lVar2 + 0x280) !=
                 &PTR_s_pufreq_boost_enabled_ffffff800883359f_1_ffffff8008a40e98) {
          pcVar4 = *(char **)(lVar2 + 0x50);
          if (pcVar4 == (char *)0x0) {
            pcVar4 = *(char **)(lVar2 + 0x10);
          }
          goto LAB_ffffff8008326a38;
        }
        plVar5 = (long *)*plVar5;
      } while (plVar6 != plVar5);
    }
    local_18 = param_1;
    plStack_10 = param_2;
    local_8 = param_3;
    FUN_ffffff8008377080
              (&PTR_s_pufreq_boost_enabled_ffffff800883359f_1_ffffff8008a40e98,0,&local_18,
               FUN_ffffff8008326b98);
  }
  return;
}

