// 功能：功能未能确认；可见将 0xfffffffe 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_ffffff8008377628
// address: 0xffffff8008377628
// body: available
// range: 0xffffff8008377628-0xffffff800837777b inclusive
// range: 0xffffff8008377780-0xffffff80083777a3 inclusive
// range: 0xffffff80083777a8-0xffffff800837786b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008377628(undefined8 *param_1)

{
  long lVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  
  FUN_ffffff8008014090();
  if (param_1 == (undefined8 *)0x0) {
    uVar6 = 0xffffffea;
  }
  else {
    if (param_1[2] == 0) {
      param_1[2] = &DAT_ffffff8008a49130;
    }
    param_1[0x13] = &PTR_s_e_ffffff8008828b86_0xa_ffffff8008a493e0;
    if (*(int *)(param_1 + 1) == -2) {
      uVar6 = FUN_ffffff8008273580(0xffffff8008acfff0,0,0,0x24000c0);
      if ((int)uVar6 < 0) {
        return uVar6;
      }
      *(undefined1 *)((long)param_1 + 0xc) = 1;
      *(int *)(param_1 + 1) = (int)uVar6;
      FUN_ffffff80083701e0(param_1 + 2,s__s__d_auto_ffffff80087b8a20,*param_1,uVar6 & 0xffffffff);
    }
    else if (*(int *)(param_1 + 1) == -1) {
      FUN_ffffff80083701e0(param_1 + 2,s__02i__02i___s____s_ffffff80087de168 + 0x10,*param_1);
    }
    else {
      FUN_ffffff80083701e0(param_1 + 2,s__s__d_ffffff80087b79e8,*param_1);
    }
    uVar8 = 0;
    if (*(int *)(param_1 + 0x58) != 0) {
      do {
        lVar1 = param_1[0x59] + (-(uVar8 >> 0x1f) & 0xffffffc000000000 | uVar8 << 6);
        if (*(long *)(lVar1 + 0x10) == 0) {
          if (param_1[0xc] == 0) {
            *(undefined8 *)(lVar1 + 0x10) = param_1[4];
          }
          else {
            *(undefined8 *)(lVar1 + 0x10) = param_1[0xc];
          }
          puVar5 = *(undefined **)(lVar1 + 0x28);
          if (puVar5 == (undefined *)0x0) goto LAB_ffffff80083776f8;
LAB_ffffff80083776b8:
          iVar3 = FUN_ffffff8008028b80(puVar5);
joined_r0xffffff8008377718:
          if (iVar3 != 0) {
            uVar6 = 0xfffffff0;
            FUN_ffffff8008371618(param_1 + 2,s_failed_to_claim_resource__d_ffffff80087b8a30,uVar8);
            cVar2 = *(char *)((long)param_1 + 0xc);
            goto joined_r0xffffff80083777c0;
          }
        }
        else {
          puVar5 = *(undefined **)(lVar1 + 0x28);
          if (puVar5 != (undefined *)0x0) goto LAB_ffffff80083776b8;
LAB_ffffff80083776f8:
          uVar6 = *(ulong *)(lVar1 + 0x18) & 0x1f00;
          if (uVar6 == 0x200) {
            puVar5 = &DAT_ffffff80089cb608;
            goto LAB_ffffff80083776b8;
          }
          if (uVar6 == 0x100) {
            iVar3 = FUN_ffffff8008028b80(&DAT_ffffff80089cb648);
            goto joined_r0xffffff8008377718;
          }
        }
        uVar4 = (int)uVar8 + 1;
        uVar8 = (ulong)uVar4;
      } while (uVar4 < *(uint *)(param_1 + 0x58));
    }
    uVar4 = FUN_ffffff8008371e00(param_1 + 2);
    uVar6 = 0;
    if (uVar4 != 0) {
      cVar2 = *(char *)((long)param_1 + 0xc);
      uVar6 = (ulong)uVar4;
joined_r0xffffff80083777c0:
      iVar3 = (int)uVar8;
      if (cVar2 == '\0') goto LAB_ffffff80083777c4;
      uVar4 = iVar3 - 1;
      uVar8 = (ulong)uVar4;
      FUN_ffffff80082736a0(0xffffff8008acfff0,*(undefined4 *)(param_1 + 1));
      uVar7 = -(ulong)(uVar4 >> 0x1f) & 0xffffffc000000000 | uVar8 << 6;
      *(undefined4 *)(param_1 + 1) = 0xfffffffe;
      while (uVar4 != 0xffffffff) {
        while( true ) {
          iVar3 = (int)uVar8;
          if (*(long *)(param_1[0x59] + uVar7 + 0x28) == 0) break;
          FUN_ffffff8008027068(param_1[0x59] + uVar7);
          uVar4 = iVar3 - 1;
          uVar8 = (ulong)uVar4;
          uVar7 = -(ulong)(uVar4 >> 0x1f) & 0xffffffc000000000 | uVar8 << 6;
          if (uVar4 == 0xffffffff) goto LAB_ffffff8008377768;
        }
LAB_ffffff80083777c4:
        uVar4 = iVar3 - 1;
        uVar8 = (ulong)uVar4;
        uVar7 = -(ulong)(uVar4 >> 0x1f) & 0xffffffc000000000 | uVar8 << 6;
      }
    }
  }
LAB_ffffff8008377768:
  return uVar6;
}

