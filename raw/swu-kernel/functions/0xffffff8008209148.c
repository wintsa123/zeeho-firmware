// 功能：功能未能确认；可见将 param_3 写入 lVar5 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_ffffff8008209148
// address: 0xffffff8008209148
// body: available
// range: 0xffffff8008209148-0xffffff8008209323 inclusive
// range: 0xffffff8008209328-0xffffff800820939b inclusive
// range: 0xffffff80082093a0-0xffffff80082093e3 inclusive
// range: 0xffffff80082093e8-0xffffff800820942f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008209148(long param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  long lVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  
  FUN_ffffff8008014090();
  puVar4 = (undefined4 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x2400040,0x38);
  if (puVar4 == (undefined4 *)0x0) {
    return -0xc;
  }
  lVar5 = FUN_ffffff8008150d68((long)*(int *)(param_1 + 0xa48),0x2408040);
  if (lVar5 == 0) {
    FUN_ffffff8008151e68(puVar4);
    return -0xc;
  }
  lVar1 = param_1 + 0x318;
  FUN_ffffff8008681820(lVar1);
  bVar2 = *(byte *)(param_1 + 0x9a0);
  if ((bVar2 & 3) != 0) {
    lVar6 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_add_bud_to_log_ffffff80086b99c8,0xc0,
               *(undefined4 *)(lVar6 + 0x408));
    FUN_ffffff8008271810();
    bVar2 = *(byte *)(param_1 + 0x9a0);
  }
  if ((bVar2 >> 2 & 1) != 0) {
    iVar3 = -0x1e;
    goto LAB_ffffff8008209354;
  }
  iVar3 = *(int *)(param_1 + 0x984);
  iVar9 = *(int *)(param_1 + 0x310);
  lVar8 = (long)iVar9 + (long)*(int *)(param_1 + 0x30c) * (long)iVar3;
  lVar6 = (long)iVar3 * (long)*(int *)(param_1 + 0x314);
  if (lVar8 == lVar6 || lVar8 < lVar6) {
    if (lVar8 == lVar6) {
      lVar6 = 0;
      if (*(int *)(param_1 + 0x30c) == *(int *)(param_1 + 0x314)) {
        lVar6 = *(long *)(param_1 + 0x920);
      }
    }
    else {
      lVar6 = lVar6 - lVar8;
    }
    iVar7 = *(int *)(param_1 + 0xa48);
    if ((long)*(int *)(param_1 + 0x340) <= lVar6 - iVar7) {
LAB_ffffff8008209210:
      if ((*(long *)(param_1 + 0x358) + (long)iVar3) - (long)param_4 <= *(long *)(param_1 + 0x370))
      {
        if ((*(long *)(param_1 + 0x378) <= *(long *)(param_1 + 0x358)) &&
           (*(int *)(param_1 + 0x3c0) == 0)) {
          FUN_ffffff8008209d48(param_1);
          iVar9 = *(int *)(param_1 + 0x310);
          iVar3 = *(int *)(param_1 + 0x984);
          iVar7 = *(int *)(param_1 + 0xa48);
        }
        *(undefined4 *)(lVar5 + 0x18) = param_3;
        *(int *)(lVar5 + 0x1c) = param_4;
        *(undefined1 *)(lVar5 + 0x14) = 8;
        *(undefined4 *)(lVar5 + 0x20) = param_2;
        *puVar4 = param_3;
        puVar4[1] = param_4;
        puVar4[2] = param_2;
        if (iVar3 - iVar7 < iVar9) {
          iVar3 = *(int *)(param_1 + 0x30c) + 1;
          if (*(int *)(param_1 + 0x928) < iVar3) {
            iVar3 = 3;
          }
          *(int *)(param_1 + 0x30c) = iVar3;
          if (*(int *)(param_1 + 0x314) == iVar3) {
            lVar6 = sp_el0;
            FUN_ffffff80080fcfec
                      (&DAT_ffffff800879d660,s_ubifs_add_bud_to_log_ffffff80086b99c8,0xf7,
                       *(undefined4 *)(lVar6 + 0x408));
            FUN_ffffff8008271810();
            iVar3 = *(int *)(param_1 + 0x30c);
          }
          *(undefined4 *)(param_1 + 0x310) = 0;
LAB_ffffff80082092a4:
          iVar3 = FUN_ffffff80081fff00(param_1,iVar3);
          if (iVar3 != 0) goto LAB_ffffff8008209354;
          param_4 = puVar4[1];
        }
        else if (iVar9 == 0) {
          iVar3 = *(int *)(param_1 + 0x30c);
          goto LAB_ffffff80082092a4;
        }
        if (param_4 == 0) {
          iVar3 = FUN_ffffff8008200000(param_1,*puVar4);
          if (iVar3 != 0) goto LAB_ffffff8008209354;
        }
        iVar3 = FUN_ffffff8008201400
                          (param_1,lVar5,0x40,*(undefined4 *)(param_1 + 0x30c),
                           *(undefined4 *)(param_1 + 0x310));
        if (iVar3 == 0) {
          *(int *)(param_1 + 0x310) = *(int *)(param_1 + 0x310) + *(int *)(param_1 + 0xa48);
          FUN_ffffff8008208fd0(param_1,puVar4);
          FUN_ffffff8008681908(lVar1);
          FUN_ffffff8008151e68(lVar5);
          return 0;
        }
        goto LAB_ffffff8008209354;
      }
    }
  }
  else {
    iVar7 = *(int *)(param_1 + 0xa48);
    if ((long)*(int *)(param_1 + 0x340) <=
        ((*(long *)(param_1 + 0x920) - lVar8) + lVar6) - (long)iVar7) goto LAB_ffffff8008209210;
  }
  iVar3 = -0xb;
  FUN_ffffff8008209cd0(param_1);
LAB_ffffff8008209354:
  FUN_ffffff8008681908(lVar1);
  FUN_ffffff8008151e68(lVar5);
  FUN_ffffff8008151e68(puVar4);
  return iVar3;
}

