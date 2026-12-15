// 功能：功能未能确认；函数体调用了 FUN_ffffff800816c4d0、FUN_ffffff800816d238。
// rea decompile_all
// name: FUN_ffffff8008163888
// address: 0xffffff8008163888
// body: available
// range: 0xffffff8008163888-0xffffff8008163a73 inclusive
// range: 0xffffff8008163a78-0xffffff8008163aa7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008163888(undefined8 param_1)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  code *pcVar6;
  undefined4 uVar7;
  long lVar8;
  undefined **ppuVar9;
  ushort *puVar10;
  undefined1 auStack_10 [8];
  long local_8;
  
  FUN_ffffff8008014090();
  uVar3 = FUN_ffffff800816c4d0(param_1);
  if (0xfffffffffffff000 < uVar3) {
    return (long)(int)uVar3;
  }
  uVar4 = FUN_ffffff800816d238(0xffffff9c,uVar3,&DAT_ffffff80086a9470);
  lVar8 = (long)(int)uVar4;
  FUN_ffffff800816c2b8(uVar3);
  if (uVar4 < 0xfffffffffffff001) {
    lVar8 = -0x16;
    if ((**(ushort **)(uVar4 + 0x20) & 0xf000) == 0x8000) {
      lVar8 = -0xd;
      if (((*(uint *)(*(long *)(uVar4 + 0x10) + 0x10) >> 2 & 1) == 0) &&
         (((uint)*(undefined8 *)(*(long *)(*(long *)(uVar4 + 0x10) + 8) + 0x58) >> 1 & 1) == 0)) {
        lVar5 = *(long *)(uVar4 + 0x18);
        uVar7 = 0x40000020;
        lVar8 = uVar4 + 0x10;
        puVar10 = *(ushort **)(lVar5 + 0x30);
        if ((*puVar10 & 0xf000) != 0x4000) {
          uVar7 = 0x20;
        }
        if ((*(long *)(lVar5 + 0x60) != 0) &&
           (pcVar6 = *(code **)(*(long *)(lVar5 + 0x60) + 0x68), pcVar6 != (code *)0x0)) {
          (*pcVar6)(lVar8,auStack_10);
          FUN_ffffff80081a3df0(auStack_10,local_8,uVar7);
          FUN_ffffff80081a3920(*(undefined8 *)(local_8 + 0x30),uVar7,auStack_10,1,0,0);
          FUN_ffffff8008166990(auStack_10);
          lVar5 = *(long *)(uVar4 + 0x18);
        }
        FUN_ffffff80081a3df0(lVar8,lVar5,uVar7);
        FUN_ffffff80081a3920(puVar10,uVar7,lVar8,1,0,0);
        FUN_ffffff8008683c80(0xffffff8008ab5a28);
        ppuVar9 = (undefined **)PTR_s_name____int_REC_>val_ffffff8008a671f0_0x18_ffffff80089e7208;
        if ((undefined **)PTR_s_name____int_REC_>val_ffffff8008a671f0_0x18_ffffff80089e7208 !=
            &PTR_s_name____int_REC_>val_ffffff8008a671f0_0x18_ffffff80089e7208) {
          do {
            if ((ppuVar9[4] != (undefined *)0x0) &&
               (cVar1 = FUN_ffffff80080abf30(ppuVar9[2]), cVar1 != '\0')) {
              FUN_ffffff8008684100(0xffffff8008ab5a28);
              iVar2 = (*(code *)ppuVar9[4])(uVar4);
              FUN_ffffff8008683c80(0xffffff8008ab5a28);
              FUN_ffffff80080ac0f8(ppuVar9[2]);
              if (iVar2 != -8) {
                lVar8 = (long)iVar2;
                goto LAB_ffffff8008163a9c;
              }
            }
            ppuVar9 = (undefined **)*ppuVar9;
          } while (ppuVar9 != &PTR_s_name____int_REC_>val_ffffff8008a671f0_0x18_ffffff80089e7208);
        }
        lVar8 = -8;
LAB_ffffff8008163a9c:
        FUN_ffffff8008684100(0xffffff8008ab5a28);
      }
    }
    FUN_ffffff800815d7d8(uVar4);
  }
  return lVar8;
}

