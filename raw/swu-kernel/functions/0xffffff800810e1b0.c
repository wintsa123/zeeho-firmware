// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff800810e1b0
// address: 0xffffff800810e1b0
// body: available
// range: 0xffffff800810e1b0-0xffffff800810e33b inclusive
// range: 0xffffff800810e340-0xffffff800810e34b inclusive
// range: 0xffffff800810e350-0xffffff800810e35b inclusive
// range: 0xffffff800810e360-0xffffff800810e373 inclusive
// range: 0xffffff800810e378-0xffffff800810e38b inclusive
// range: 0xffffff800810e390-0xffffff800810e3d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800810e1b0(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined *puVar7;
  undefined *puVar8;
  
  FUN_ffffff8008014090();
  plVar3 = (long *)FUN_ffffff800811eab0(param_1);
  if ((plVar3 == (long *)0x0) || (((uint)plVar3[0xe] >> 5 & 1) != 0)) {
    iVar1 = FUN_ffffff800826f4f0(0xf,param_1);
  }
  else {
    lVar6 = *plVar3;
    if (lVar6 == 0) {
      puVar8 = &DAT_ffffff80089e01f0;
    }
    else if (*(long *)(lVar6 + 0x28) == DAT_ffffff80089be9e8) {
      FUN_ffffff800819a730(lVar6);
      puVar8 = (undefined *)FUN_ffffff8008246d58();
    }
    else {
      puVar8 = *(undefined **)(*(long *)(lVar6 + 0x28) + 0xd0);
    }
    uVar4 = FUN_ffffff8008683c10(plVar3 + 3);
    iVar1 = FUN_ffffff800826f4f0(0xf,param_1);
    if (iVar1 != 0) {
      if (((uint)*param_1 >> 0x11 & 1) == 0) {
        uVar5 = param_1[2];
      }
      else {
        uVar5 = FUN_ffffff80081472e0(param_1);
      }
      FUN_ffffff8008276630(plVar3 + 1,uVar5,1);
      if ((*(uint *)(puVar8 + 0x20) & 6) == 0) {
        if (lVar6 == 0) {
          puVar7 = &DAT_ffffff80089e01f0;
          puVar8 = &DAT_ffffff80089e02d0;
        }
        else {
          if (*(long *)(lVar6 + 0x28) == DAT_ffffff80089be9e8) {
            FUN_ffffff800819a730(lVar6);
            puVar7 = (undefined *)FUN_ffffff8008246d58();
          }
          else {
            puVar7 = *(undefined **)(*(long *)(lVar6 + 0x28) + 0xd0);
          }
          puVar8 = puVar7 + 0xe0;
        }
        iVar2 = 0;
        if (DAT_ffffff80089bda00 != 0) {
          iVar2 = (0x20 - (int)LZCOUNT(DAT_ffffff80089bda00)) * 8;
        }
        FUN_ffffff80082960c0(puVar8,0xffffffffffffffff,iVar2);
        iVar2 = 0;
        if (DAT_ffffff80089bda00 != 0) {
          iVar2 = (0x20 - (int)LZCOUNT(DAT_ffffff80089bda00)) * 8;
        }
        FUN_ffffff80082960c0(puVar7 + 0x130,1,iVar2);
        FUN_ffffff800810d4e8(puVar7 + 0x198,*(undefined4 *)(*(long *)(puVar7 + 0x58) + 0x48));
      }
    }
    if ((*plVar3 != 0) && (iVar2 = FUN_ffffff8008275aa8(plVar3 + 1,1), iVar2 == 0)) {
      FUN_ffffff800818ea40(*plVar3);
    }
    FUN_ffffff8008684008(plVar3 + 3,uVar4);
  }
  if (iVar1 != 0) {
    FUN_ffffff8008120698(param_1,0x10);
    FUN_ffffff8008120130(param_1,6);
    FUN_ffffff80081204d8(param_1,0x1a);
  }
  return iVar1;
}

