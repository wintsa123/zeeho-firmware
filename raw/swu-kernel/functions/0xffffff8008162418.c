// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683c80、FUN_ffffff80080abf30。
// rea decompile_all
// name: FUN_ffffff8008162418
// address: 0xffffff8008162418
// body: available
// range: 0xffffff8008162418-0xffffff8008162503 inclusive
// range: 0xffffff8008162508-0xffffff8008162627 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008162418(char *param_1)

{
  undefined8 uVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  undefined **ppuVar8;
  
  FUN_ffffff8008014090();
  if (5 < *(uint *)(param_1 + 0xa4)) {
    return -0x28;
  }
  iVar6 = -2;
  bVar2 = true;
  do {
    FUN_ffffff8008683c80(0xffffff8008ab5a28);
    ppuVar8 = (undefined **)PTR_s_name____int_REC_>val_ffffff8008a671f0_0x18_ffffff80089e7208;
    if ((undefined **)PTR_s_name____int_REC_>val_ffffff8008a671f0_0x18_ffffff80089e7208 !=
        &PTR_s_name____int_REC_>val_ffffff8008a671f0_0x18_ffffff80089e7208) {
LAB_ffffff800816248c:
      do {
        cVar4 = FUN_ffffff80080abf30(ppuVar8[2]);
        if (cVar4 != '\0') {
          FUN_ffffff8008684100(0xffffff8008ab5a28);
          *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + 1;
          iVar6 = (*(code *)ppuVar8[3])(param_1);
          FUN_ffffff8008683c80(0xffffff8008ab5a28);
          FUN_ffffff80080ac0f8(ppuVar8[2]);
          *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + -1;
          if (iVar6 < 0) {
            if (*(long *)(param_1 + 0x90) == 0) {
              FUN_ffffff8008684100(0xffffff8008ab5a28);
              uVar1 = sp_el0;
              FUN_ffffff8008030ed8(0xb,uVar1);
              return iVar6;
            }
            if ((iVar6 == -8) && (*(long *)(param_1 + 0xa8) != 0)) {
              ppuVar8 = (undefined **)*ppuVar8;
              iVar6 = -8;
              if (ppuVar8 == &PTR_s_name____int_REC_>val_ffffff8008a671f0_0x18_ffffff80089e7208)
              break;
              goto LAB_ffffff800816248c;
            }
          }
          FUN_ffffff8008684100(0xffffff8008ab5a28);
          return iVar6;
        }
        ppuVar8 = (undefined **)*ppuVar8;
      } while (ppuVar8 != &PTR_s_name____int_REC_>val_ffffff8008a671f0_0x18_ffffff80089e7208);
    }
    FUN_ffffff8008684100(0xffffff8008ab5a28);
    if (!bVar2) {
      return iVar6;
    }
    bVar2 = false;
    bVar3 = false;
    if (1 < (byte)(*param_1 - 9U)) {
      bVar5 = *param_1 - 0x20;
      bVar3 = 0x5d < bVar5;
      bVar2 = bVar5 == 0x5e;
    }
    if (!bVar3 || bVar2) {
      bVar2 = false;
      bVar3 = false;
      if (1 < (byte)(param_1[1] - 9U)) {
        bVar5 = param_1[1] - 0x20;
        bVar3 = 0x5d < bVar5;
        bVar2 = bVar5 == 0x5e;
      }
      if (!bVar3 || bVar2) {
        bVar2 = false;
        bVar3 = false;
        if (1 < (byte)(param_1[2] - 9U)) {
          bVar5 = param_1[2] - 0x20;
          bVar3 = 0x5d < bVar5;
          bVar2 = bVar5 == 0x5e;
        }
        if (!bVar3 || bVar2) {
          bVar2 = false;
          bVar3 = false;
          if (1 < (byte)(param_1[3] - 9U)) {
            bVar5 = param_1[3] - 0x20;
            bVar3 = 0x5d < bVar5;
            bVar2 = bVar5 == 0x5e;
          }
          if (!bVar3 || bVar2) {
            return iVar6;
          }
        }
      }
    }
    bVar2 = false;
    iVar7 = FUN_ffffff8008038568(1,s_binfmt__04x_ffffff80087981b0,*(undefined2 *)(param_1 + 2));
    if (iVar7 < 0) {
      return iVar6;
    }
  } while( true );
}

