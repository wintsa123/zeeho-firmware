// 功能：功能未能确认；可见将 1 写入 lVar5 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_ffffff80082a12f8
// address: 0xffffff80082a12f8
// body: available
// range: 0xffffff80082a12f8-0xffffff80082a13a3 inclusive
// range: 0xffffff80082a13a8-0xffffff80082a141b inclusive
// range: 0xffffff80082a1420-0xffffff80082a148b inclusive
// range: 0xffffff80082a1490-0xffffff80082a14eb inclusive
// range: 0xffffff80082a14f0-0xffffff80082a150b inclusive
// range: 0xffffff80082a1510-0xffffff80082a1533 inclusive
// range: 0xffffff80082a1538-0xffffff80082a155b inclusive
// range: 0xffffff80082a1560-0xffffff80082a1583 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80082a12f8(long param_1,undefined4 param_2,undefined8 param_3,long param_4)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  
  FUN_ffffff8008014090();
  puVar7 = *(undefined8 **)(*(long *)(param_1 + 0x10) + 0x20);
  lVar5 = FUN_ffffff8008276cf8(param_1 + 0x18,param_2);
  if (lVar5 == 0) {
    iVar3 = -0x16;
    FUN_ffffff8008371618
              (*(undefined8 *)(param_1 + 0x38),s_pin__d_is_not_registered_so_it_c_ffffff80087a7788,
               param_2);
    goto LAB_ffffff80082a136c;
  }
  if (param_4 == 0) {
    iVar3 = *(int *)(lVar5 + 0x20);
    if (iVar3 == 0) {
      if ((*(char *)(puVar7 + 9) == '\0') || (lVar6 = *(long *)(lVar5 + 0x38), lVar6 == 0)) {
        *(undefined4 *)(lVar5 + 0x20) = 1;
LAB_ffffff80082a1454:
        *(undefined8 *)(lVar5 + 0x28) = param_3;
        cVar2 = FUN_ffffff80080abf30(*(undefined8 *)(param_1 + 0x40));
        if (cVar2 != '\0') goto LAB_ffffff80082a14b0;
        goto LAB_ffffff80082a1468;
      }
    }
    else {
      uVar8 = *(undefined8 *)(lVar5 + 0x28);
      iVar4 = FUN_ffffff8008270830(uVar8,param_3);
      if (iVar4 != 0) {
        iVar3 = -0x16;
        FUN_ffffff8008371618
                  (*(undefined8 *)(param_1 + 0x38),
                   s_pin__s_already_requested_by__s__c_ffffff80087a77c0,*(undefined8 *)(lVar5 + 8),
                   uVar8,param_3);
        goto LAB_ffffff80082a136c;
      }
      if ((*(char *)(puVar7 + 9) == '\0') || (lVar6 = *(long *)(lVar5 + 0x38), lVar6 == 0)) {
        uVar1 = iVar3 + 1;
        *(uint *)(lVar5 + 0x20) = uVar1;
        if (1 < uVar1) {
          return 0;
        }
        goto LAB_ffffff80082a1454;
      }
    }
  }
  else {
    lVar6 = *(long *)(lVar5 + 0x38);
    if (lVar6 == 0) {
      if ((*(char *)(puVar7 + 9) != '\0') && (*(int *)(lVar5 + 0x20) != 0)) {
        uVar8 = *(undefined8 *)(lVar5 + 0x28);
        iVar3 = FUN_ffffff8008270830(uVar8,param_3);
        if (iVar3 != 0) {
          iVar3 = -0x16;
          FUN_ffffff8008371618
                    (*(undefined8 *)(param_1 + 0x38),
                     s_pin__s_already_requested_by__s__c_ffffff80087a77c0,*(undefined8 *)(lVar5 + 8)
                     ,uVar8,param_3);
          goto LAB_ffffff80082a136c;
        }
      }
      *(undefined8 *)(lVar5 + 0x38) = param_3;
      cVar2 = FUN_ffffff80080abf30(*(undefined8 *)(param_1 + 0x40));
      if (cVar2 == '\0') {
LAB_ffffff80082a1468:
        iVar3 = -0x16;
        FUN_ffffff8008371618
                  (*(undefined8 *)(param_1 + 0x38),
                   s_could_not_increase_module_refcou_ffffff80087a77f8,param_2);
      }
      else {
        if ((code *)puVar7[6] == (code *)0x0) {
LAB_ffffff80082a14b0:
          if ((code *)*puVar7 == (code *)0x0) {
            return 0;
          }
          iVar3 = (*(code *)*puVar7)(param_1,param_2);
        }
        else {
          iVar3 = (*(code *)puVar7[6])(param_1,param_4,param_2);
        }
        if (iVar3 == 0) {
          return 0;
        }
        FUN_ffffff8008371618
                  (*(undefined8 *)(param_1 + 0x38),s_request___failed_for_pin__d_ffffff80087a7828,
                   param_2);
        FUN_ffffff80080ac0f8(*(undefined8 *)(param_1 + 0x40));
      }
      if (param_4 == 0) {
        iVar4 = *(int *)(lVar5 + 0x20) + -1;
        *(int *)(lVar5 + 0x20) = iVar4;
        if (iVar4 == 0) {
          *(undefined8 *)(lVar5 + 0x28) = 0;
        }
      }
      else {
        *(undefined8 *)(lVar5 + 0x38) = 0;
      }
      goto LAB_ffffff80082a136c;
    }
  }
  iVar3 = -0x16;
  FUN_ffffff8008371618
            (*(undefined8 *)(param_1 + 0x38),s_pin__s_already_requested_by__s__c_ffffff80087a77c0,
             *(undefined8 *)(lVar5 + 8),lVar6,param_3);
LAB_ffffff80082a136c:
  FUN_ffffff8008371618
            (*(undefined8 *)(param_1 + 0x38),s_pin__d___s__status__d_ffffff80087a7848,param_2,
             param_3,iVar3);
  return iVar3;
}

