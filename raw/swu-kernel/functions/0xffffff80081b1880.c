// 功能：功能未能确认；检查 uVar8 与掩码 0x10 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80081b1880
// address: 0xffffff80081b1880
// body: available
// range: 0xffffff80081b1880-0xffffff80081b1a03 inclusive
// range: 0xffffff80081b1a08-0xffffff80081b1ab3 inclusive
// range: 0xffffff80081b1ab8-0xffffff80081b1aeb inclusive
// range: 0xffffff80081b1af0-0xffffff80081b1b13 inclusive
// range: 0xffffff80081b1b18-0xffffff80081b1b53 inclusive
// range: 0xffffff80081b1b58-0xffffff80081b1b67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_ffffff80081b1880(undefined8 param_1,long param_2)

{
  long *plVar1;
  undefined8 *******pppppppuVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 *******local_10;
  undefined8 *******local_8;
  
  FUN_ffffff8008014090();
  local_10 = &local_10;
  local_8 = &local_10;
  lVar6 = FUN_ffffff80081b09a0(param_1,*(undefined1 *)(param_2 + 0x44));
  if (lVar6 == 0) {
    if (*(char *)(param_2 + 0x44) != '\x02') {
      return 0xfffffff4;
    }
    uVar5 = 0;
    if ((*(uint *)(param_2 + 0x40) & 0x10) != 0) {
      uVar5 = 0xfffffffe;
    }
    return uVar5;
  }
  if (((*(uint *)(param_2 + 0x40) >> 3 & 1) == 0) && (*(char *)(param_2 + 0x44) != '\x02')) {
    lVar11 = FUN_ffffff80081b0708();
    if (lVar11 == 0) {
      return 0xfffffff4;
    }
  }
  else {
    lVar11 = 0;
  }
  lVar9 = sp_el0;
  *(int *)(lVar9 + 0x10) = *(int *)(lVar9 + 0x10) + 1;
  lVar9 = tpidr_el1;
  *(int *)(PTR_DAT_ffffff80089ea800 + lVar9) = *(int *)(PTR_DAT_ffffff80089ea800 + lVar9) + 1;
  if (DAT_ffffff80089ea7c0 != 0) {
    FUN_ffffff8008071d20(&DAT_ffffff80089ea7c0,0);
  }
  FUN_ffffff8008683b40(lVar6);
  uVar8 = *(uint *)(param_2 + 0x40);
  lVar9 = *(long *)(lVar6 + 8) + -8;
  if ((uVar8 >> 3 & 1) == 0) {
    if (lVar6 != lVar9) {
      lVar7 = *(long *)(*(long *)(lVar6 + 8) + 0x68);
      lVar10 = lVar9;
      while (*(long *)(param_2 + 0x70) != lVar7) {
        plVar1 = (long *)(lVar10 + 8);
        lVar10 = *plVar1 + -8;
        if (lVar6 == lVar10) goto LAB_ffffff80081b1af0;
        lVar7 = *(long *)(*plVar1 + 0x68);
      }
      uVar5 = 0;
      if (*(char *)(param_2 + 0x44) == *(char *)(lVar10 + 0x44)) goto LAB_ffffff80081b198c;
      FUN_ffffff80081b0bf8(lVar10);
      pppppppuVar2 = (undefined8 *******)(lVar10 + 8);
      local_10[1] = pppppppuVar2;
      *(undefined8 ********)(lVar10 + 8) = local_10;
      *(undefined8 *********)(lVar10 + 0x10) = &local_10;
      local_10 = pppppppuVar2;
      if (*(char *)(param_2 + 0x44) == '\x02') goto LAB_ffffff80081b198c;
      uVar8 = *(uint *)(param_2 + 0x40);
      lVar9 = *(long *)(lVar6 + 8) + -8;
      if (lVar6 != lVar9) goto LAB_ffffff80081b1928;
      goto LAB_ffffff80081b1964;
    }
LAB_ffffff80081b1af0:
    if (*(char *)(param_2 + 0x44) == '\x02') {
      uVar5 = 0xfffffffe;
      if ((uVar8 & 0x10) == 0) {
        uVar5 = 0;
      }
      goto LAB_ffffff80081b198c;
    }
    if (lVar6 != lVar9) goto LAB_ffffff80081b1928;
  }
  else {
    uVar5 = 0;
    if (lVar6 == lVar9) goto LAB_ffffff80081b198c;
LAB_ffffff80081b1928:
    do {
      if (((*(long *)(lVar9 + 0x70) != *(long *)(param_2 + 0x70)) &&
          (((*(byte *)(lVar9 + 0x44) | *(byte *)(param_2 + 0x44)) >> 5 & 1) == 0)) &&
         (*(byte *)(param_2 + 0x44) == 1 || *(byte *)(lVar9 + 0x44) == 1)) {
        uVar5 = 0xfffffff5;
        if ((uVar8 >> 7 & 1) != 0) {
          uVar5 = 1;
          FUN_ffffff8008683b40(0xffffff8008ab7f00);
          FUN_ffffff80081b17a0(lVar9,param_2);
          FUN_ffffff8008683fb8(0xffffff8008ab7f00);
        }
        goto LAB_ffffff80081b198c;
      }
      lVar9 = *(long *)(lVar9 + 8) + -8;
    } while (lVar6 != lVar9);
LAB_ffffff80081b1964:
    uVar5 = 0;
    if ((uVar8 >> 3 & 1) != 0) goto LAB_ffffff80081b198c;
  }
  uVar5 = 0;
  FUN_ffffff80081b0600(lVar11,param_2);
  FUN_ffffff80081af820(lVar11,lVar6 + 8);
  lVar11 = 0;
LAB_ffffff80081b198c:
  FUN_ffffff8008683fb8(lVar6);
  if (DAT_ffffff80089ea7c0 == 0) {
    lVar6 = tpidr_el1;
    *(int *)(PTR_DAT_ffffff80089ea800 + lVar6) = *(int *)(PTR_DAT_ffffff80089ea800 + lVar6) + -1;
  }
  else {
    FUN_ffffff8008071c90();
  }
  puVar4 = (undefined8 *)sp_el0;
  iVar3 = *(int *)(puVar4 + 2);
  *(int *)(puVar4 + 2) = iVar3 + -1;
  if ((iVar3 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  if (lVar11 != 0) {
    FUN_ffffff80081b0780(lVar11);
  }
  FUN_ffffff80081b0818(&local_10);
  return uVar5;
}

