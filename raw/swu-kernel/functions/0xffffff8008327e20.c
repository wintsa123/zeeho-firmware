// 功能：功能未能确认；函数体调用了 FUN_ffffff8008324ae8、FUN_ffffff8008324998。
// rea decompile_all
// name: FUN_ffffff8008327e20
// address: 0xffffff8008327e20
// body: available
// range: 0xffffff8008327e20-0xffffff8008327efb inclusive
// range: 0xffffff8008327f00-0xffffff8008327f23 inclusive
// range: 0xffffff8008327f28-0xffffff8008327f63 inclusive
// range: 0xffffff8008327f68-0xffffff800832804b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008327e20(long param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  long *plVar7;
  int local_8;
  int iStack_4;
  
  local_8 = param_3;
  iStack_4 = param_2;
  FUN_ffffff8008014090();
  plVar7 = *(long **)(param_1 + 0x50);
  cVar4 = FUN_ffffff8008324ae8(plVar7,1);
  if ((cVar4 == '\0') &&
     (iVar5 = FUN_ffffff8008324998(plVar7), iStack_4 <= iVar5 && iVar5 <= local_8)) {
    *(int *)(param_1 + 0x20) = iStack_4;
    *(int *)(param_1 + 0x24) = local_8;
    return 0;
  }
  if ((*(long *)(*(long *)(*plVar7 + 0x38) + 8) == 0) &&
     (*(long *)(*(long *)(*plVar7 + 0x38) + 0x18) == 0)) {
    return -0x16;
  }
  iVar5 = FUN_ffffff80083262f0(plVar7,&iStack_4,&local_8);
  if (iVar5 < 0) {
    return iVar5;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  uVar2 = *(undefined4 *)(param_1 + 0x24);
  *(int *)(param_1 + 0x20) = iStack_4;
  *(int *)(param_1 + 0x24) = local_8;
  iVar5 = FUN_ffffff8008324c70(plVar7,&iStack_4,&local_8);
  if (-1 < iVar5) {
    if ((plVar7[0x6a] == 0) ||
       ((*(int *)(*plVar7 + 100) == 0 && (*(long *)(*(long *)(*plVar7 + 0x38) + 0x20) != 0)))) {
      iVar5 = FUN_ffffff8008326e68(plVar7,iStack_4,local_8);
      if (-1 < iVar5) {
        return iVar5;
      }
    }
    else {
      iVar5 = FUN_ffffff8008326638(plVar7,iStack_4,local_8);
      if (-1 < iVar5) {
        iVar6 = FUN_ffffff8008327b60(*(undefined8 *)(param_1 + 0x50),iVar5,0);
        iVar5 = iVar6;
        if (-1 < iVar6) {
          iVar3 = *(int *)(*plVar7 + 100);
          iVar5 = FUN_ffffff8008324998(*(undefined8 *)(plVar7[0x6a] + 0x50));
          if (-1 < iVar5) {
            iVar6 = iVar6 + iVar3;
            iVar3 = iVar6 - iVar5;
            if ((0 < iVar3) &&
               (iVar5 = FUN_ffffff8008327e20(plVar7[0x6a],iVar6,0x7fffffff), iVar5 != 0)) {
              FUN_ffffff8008371618
                        (plVar7 + 0x13,s_Failed_to_increase_supply_voltag_ffffff80087b2378,iVar5);
              *(undefined4 *)(param_1 + 0x20) = uVar1;
              *(undefined4 *)(param_1 + 0x24) = uVar2;
              return iVar5;
            }
            iVar5 = FUN_ffffff8008326e68(plVar7,iStack_4,local_8);
            if (-1 < iVar5) {
              if (-1 < iVar3) {
                return iVar5;
              }
              iVar5 = FUN_ffffff8008327e20(plVar7[0x6a],iVar6,0x7fffffff);
              if (iVar5 == 0) {
                return 0;
              }
              FUN_ffffff8008371700
                        (plVar7 + 0x13,s_Failed_to_decrease_supply_voltag_ffffff80087b23a0,iVar5);
              return 0;
            }
          }
        }
      }
    }
  }
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  return iVar5;
}

