// 功能：功能未能确认；可见返回表达式 uVar3 & 0xffffffff。
// rea decompile_all
// name: FUN_ffffff8008223350
// address: 0xffffff8008223350
// body: available
// range: 0xffffff8008223350-0xffffff800822362b inclusive
// range: 0xffffff8008223630-0xffffff800822365b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff8008223350(long param_1)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  char *pcVar4;
  long lVar5;
  
  FUN_ffffff8008014090();
  lVar5 = *(long *)(param_1 + 0xe28);
  pcVar4 = (char *)(lVar5 + 0xf5);
  iVar1 = FUN_ffffff800827cb48
                    (pcVar4,10,s_ubi_d__d_ffffff80087a27d8,*(undefined4 *)(param_1 + 0xb00),
                     *(undefined4 *)(param_1 + 0xb04));
  if (iVar1 == 9) {
    uVar3 = 0xffffffea;
    pcVar4 = s_ubi_d__d_ffffff80087a27d8;
    goto LAB_ffffff80082235f0;
  }
  uVar2 = FUN_ffffff8008224240(pcVar4,_DAT_ffffff8008abc7c0);
  if (uVar2 == 0) {
    uVar3 = 0xffffffed;
    goto LAB_ffffff80082235f0;
  }
  uVar3 = uVar2 & 0xffffffff;
  if (0xfffffffffffff000 < uVar2) goto LAB_ffffff80082235f0;
  pcVar4 = s_dump_lprops_ffffff80087a2870;
  *(ulong *)(lVar5 + 0x100) = uVar2;
  uVar3 = FUN_ffffff80082240c8
                    (s_dump_lprops_ffffff80087a2870,0x80,uVar2,param_1,&DAT_ffffff80086ba418);
  if (uVar3 == 0) {
LAB_ffffff800822363c:
    uVar3 = 0xffffffed;
    FUN_ffffff8008224840(*(undefined8 *)(lVar5 + 0x100));
  }
  else {
    if (uVar3 < 0xfffffffffffff001) {
      pcVar4 = s_dump_budg_ffffff80087a2860;
      *(ulong *)(lVar5 + 0x108) = uVar3;
      uVar3 = FUN_ffffff80082240c8
                        (s_dump_budg_ffffff80087a2860,0x80,*(undefined8 *)(lVar5 + 0x100),param_1,
                         &DAT_ffffff80086ba418);
      if (uVar3 == 0) goto LAB_ffffff800822363c;
      if (uVar3 < 0xfffffffffffff001) {
        pcVar4 = s_dump_tnc_ffffff80087a2850;
        *(ulong *)(lVar5 + 0x110) = uVar3;
        uVar3 = FUN_ffffff80082240c8
                          (s_dump_tnc_ffffff80087a2850,0x80,*(undefined8 *)(lVar5 + 0x100),param_1,
                           &DAT_ffffff80086ba418);
        if (uVar3 == 0) goto LAB_ffffff800822363c;
        if (uVar3 < 0xfffffffffffff001) {
          *(ulong *)(lVar5 + 0x118) = uVar3;
          uVar3 = FUN_ffffff80082240c8
                            (s_chk_general_ffffff80087a2840,0x180,*(undefined8 *)(lVar5 + 0x100),
                             param_1,&DAT_ffffff80086ba418);
          if (uVar3 == 0) {
            pcVar4 = s_chk_general_ffffff80087a2840;
            goto LAB_ffffff800822363c;
          }
          if (uVar3 < 0xfffffffffffff001) {
            pcVar4 = s_chk_index_ffffff80087a2830;
            *(ulong *)(lVar5 + 0x120) = uVar3;
            uVar3 = FUN_ffffff80082240c8
                              (s_chk_index_ffffff80087a2830,0x180,*(undefined8 *)(lVar5 + 0x100),
                               param_1,&DAT_ffffff80086ba418);
            if (uVar3 == 0) goto LAB_ffffff800822363c;
            if (uVar3 < 0xfffffffffffff001) {
              pcVar4 = s_chk_orphans_ffffff80087a2820;
              *(ulong *)(lVar5 + 0x128) = uVar3;
              uVar3 = FUN_ffffff80082240c8
                                (s_chk_orphans_ffffff80087a2820,0x180,*(undefined8 *)(lVar5 + 0x100)
                                 ,param_1,&DAT_ffffff80086ba418);
              if (uVar3 == 0) goto LAB_ffffff800822363c;
              if (uVar3 < 0xfffffffffffff001) {
                pcVar4 = s_chk_lprops_ffffff80087a2810;
                *(ulong *)(lVar5 + 0x130) = uVar3;
                uVar3 = FUN_ffffff80082240c8
                                  (s_chk_lprops_ffffff80087a2810,0x180,
                                   *(undefined8 *)(lVar5 + 0x100),param_1,&DAT_ffffff80086ba418);
                if (uVar3 == 0) goto LAB_ffffff800822363c;
                if (uVar3 < 0xfffffffffffff001) {
                  pcVar4 = s_chk_fs_ffffff80087a2808;
                  *(ulong *)(lVar5 + 0x138) = uVar3;
                  uVar3 = FUN_ffffff80082240c8
                                    (s_chk_fs_ffffff80087a2808,0x180,*(undefined8 *)(lVar5 + 0x100),
                                     param_1,&DAT_ffffff80086ba418);
                  if (uVar3 == 0) goto LAB_ffffff800822363c;
                  if (uVar3 < 0xfffffffffffff001) {
                    *(ulong *)(lVar5 + 0x140) = uVar3;
                    uVar3 = FUN_ffffff80082240c8
                                      (s_tst_recovery_ffffff80087a27f8,0x180,
                                       *(undefined8 *)(lVar5 + 0x100),param_1,&DAT_ffffff80086ba418)
                    ;
                    if (uVar3 == 0) {
                      pcVar4 = s_tst_recovery_ffffff80087a27f8;
                      goto LAB_ffffff800822363c;
                    }
                    if (uVar3 < 0xfffffffffffff001) {
                      pcVar4 = s_ro_error_ffffff80087a27e8;
                      *(ulong *)(lVar5 + 0x148) = uVar3;
                      uVar3 = FUN_ffffff80082240c8
                                        (s_ro_error_ffffff80087a27e8,0x180,
                                         *(undefined8 *)(lVar5 + 0x100),param_1,
                                         &DAT_ffffff80086ba418);
                      if (uVar3 == 0) goto LAB_ffffff800822363c;
                      if (uVar3 < 0xfffffffffffff001) {
                        *(ulong *)(lVar5 + 0x150) = uVar3;
                        return 0;
                      }
                    }
                    else {
                      pcVar4 = s_tst_recovery_ffffff80087a27f8;
                    }
                  }
                }
              }
            }
          }
          else {
            pcVar4 = s_chk_general_ffffff80087a2840;
          }
        }
      }
    }
    FUN_ffffff8008224840(*(undefined8 *)(lVar5 + 0x100));
  }
LAB_ffffff80082235f0:
  FUN_ffffff80082239b8
            (param_1,s_3UBIFS_error__pid__d___cannot_cr_ffffff80087a2881 + 0x17,pcVar4,
             uVar3 & 0xffffffff);
  return uVar3 & 0xffffffff;
}

