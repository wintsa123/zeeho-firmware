// 功能：功能未能确认；根据 iVar1 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80084452c0
// address: 0xffffff80084452c0
// body: available
// range: 0xffffff80084452c0-0xffffff8008445323 inclusive
// range: 0xffffff8008445328-0xffffff80084454f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084452c0(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  long lVar7;
  uint uVar8;
  
  FUN_ffffff8008014090();
  if ((*(int *)(param_2 + 0x50) == 1) && (*(int *)(param_1 + 0x18) == 1)) {
    *(undefined4 *)(param_2 + 0x54) = 1;
    if (*(long *)(param_2 + 8) == 0) {
      lVar7 = FUN_ffffff8008444bb8(param_1,param_2);
      *(long *)(param_2 + 8) = lVar7;
      uVar6 = 0;
      if (lVar7 != 0) {
        lVar7 = FUN_ffffff8008444bb8(param_1,param_2);
        *(long *)(param_2 + 0x10) = lVar7;
        if (lVar7 == 0) {
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087d4d40,s_error_ffffff8008791868,s_fbm_c_ffffff80087d41b8,
                     s_FbmCreate_ffffff80086f9e80,0x203);
        }
        iVar1 = *(int *)(param_2 + 0x24);
        iVar3 = *(int *)(param_2 + 0x28);
        iVar2 = *(int *)(param_2 + 0x1c);
        iVar4 = *(int *)(param_2 + 0x20);
        switch(iVar1) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
          if (iVar3 == 0) {
            uVar5 = (iVar4 + 0xfU & 0xfffffff0) * (iVar2 + 0xfU & 0xfffffff0);
          }
          else {
            uVar5 = ((iVar2 + iVar3) - 1U & -iVar3) * ((iVar4 + iVar3) - 1U & -iVar3);
          }
          if (iVar1 - 4U < 2 || iVar1 == 1) {
            uVar8 = ((int)uVar5 >> 2) << 1;
          }
          else {
            uVar8 = uVar5 << 1;
            if (iVar1 == 2) {
              uVar8 = uVar5 & 0xfffffffe;
            }
          }
          break;
        default:
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087d4b28,s_error_ffffff8008791868,s_fbm_c_ffffff80087d41b8,
                     s_GetBufferSize_ffffff80086f9e90,0x7c);
          uVar8 = 0;
          uVar5 = 0;
          break;
        case 7:
        case 8:
        case 9:
          uVar8 = iVar2 + 0x3fU & 0xffffffc0;
          uVar5 = (iVar4 + 0x1fU & 0xffffffe0) * uVar8;
          iVar2 = (iVar4 + 0x3fU & 0xffffffc0) * uVar8;
          if (iVar1 == 7) {
            uVar8 = iVar2 / 4 << 1;
          }
          else if (iVar1 == 8) {
            uVar8 = iVar2 / 2 << 1;
          }
          else {
            uVar8 = iVar2 * 2;
          }
          break;
        case 10:
        case 0xb:
        case 0xc:
        case 0xd:
          uVar8 = 0;
          uVar5 = iVar2 * 4 * iVar4;
        }
        uVar6 = *(undefined8 *)(param_2 + 8);
        *(uint *)(param_2 + 0x68) = uVar5;
        *(uint *)(param_2 + 0x6c) = uVar8;
      }
    }
    else {
      uVar6 = *(undefined8 *)(param_2 + 0x10);
    }
  }
  else if (*(long *)(param_2 + 8) == 0) {
    uVar6 = FUN_ffffff8008444bb8(param_1,param_2);
    *(undefined8 *)(param_2 + 8) = uVar6;
  }
  else {
    uVar6 = 0;
    if (*(long *)(param_2 + 0x10) == 0) {
      uVar6 = FUN_ffffff8008444bb8(param_1,param_2);
      *(undefined4 *)(param_2 + 0x68) = 0;
      *(undefined4 *)(param_2 + 0x6c) = 0;
      *(undefined8 *)(param_2 + 0x10) = uVar6;
    }
  }
  return uVar6;
}

