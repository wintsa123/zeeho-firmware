// 功能：功能未能确认；函数体调用了 FUN_ffffff800816d010、FUN_ffffff8008173cd8。
// rea decompile_all
// name: FUN_ffffff800837dcc0
// address: 0xffffff800837dcc0
// body: available
// range: 0xffffff800837dcc0-0xffffff800837dd73 inclusive
// range: 0xffffff800837dd78-0xffffff800837df53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800837dcc0(undefined8 param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  undefined1 *puVar5;
  ulong uVar6;
  undefined8 local_d8;
  long local_d0;
  undefined8 local_c8;
  ulong uStack_c0;
  undefined4 local_b8;
  ushort local_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined1 auStack_68 [8];
  undefined4 local_60;
  ushort uStack_5c;
  undefined2 uStack_5a;
  int local_4c;
  
  FUN_ffffff8008014090();
  uVar3 = FUN_ffffff800816d010(param_1,&local_d8);
  if (0xfffffffffffff000 < uVar3) {
    return uVar3;
  }
  if (*(long *)(uVar3 + 0x30) == 0) {
    FUN_ffffff8008173cd8();
    FUN_ffffff8008071a58(*(long *)(local_d0 + 0x30) + 0xa0);
    FUN_ffffff8008166990(&local_d8);
    return 0xfffffffe;
  }
  local_c8 = local_d8;
  uStack_c0 = uVar3;
  uVar1 = FUN_ffffff8008160e78(&local_c8,auStack_68);
  if ((uVar1 == 0) && (*(undefined1 **)(*(long *)(uVar3 + 0x30) + 0x220) == &DAT_ffffff8008ad0050))
  {
    if (*(undefined ***)(param_2 + 0x280) == &PTR_PTR_ffffff80089f06e0) {
      if ((uStack_5c & 0xf000) != 0x6000) goto LAB_ffffff800837dd3c;
    }
    else if ((uStack_5c & 0xf000) != 0x2000) goto LAB_ffffff800837dd3c;
    if (local_4c == *(int *)(param_2 + 0x240)) {
      local_b4 = uStack_5c & 0xfe00;
      local_b0 = 0;
      uStack_ac = 0;
      local_b8 = 7;
      FUN_ffffff8008681dc8(*(long *)(uVar3 + 0x30) + 0xa0);
      FUN_ffffff800817b738(uVar3,&local_b8,0);
      FUN_ffffff8008071a58(*(long *)(uVar3 + 0x30) + 0xa0);
      uVar1 = FUN_ffffff80081685b8(*(undefined8 *)(local_d0 + 0x30),uVar3,0);
      uVar6 = (ulong)uVar1;
      FUN_ffffff8008173cd8(uVar3);
      FUN_ffffff8008071a58(*(long *)(local_d0 + 0x30) + 0xa0);
      FUN_ffffff8008166990(&local_d8);
      if ((uVar1 + 2 & 0xfffffffd) != 0) {
        return uVar6;
      }
      lVar4 = FUN_ffffff8008270800(param_1,0x2f);
      if (lVar4 == 0) {
        return uVar6;
      }
      lVar4 = FUN_ffffff800811e7f0(param_1,0x24000c0);
      if (lVar4 == 0) {
        return uVar6;
      }
      do {
        iVar2 = -1;
        puVar5 = (undefined1 *)FUN_ffffff8008270cf0(lVar4,0x2f);
        if (puVar5 == (undefined1 *)0x0) break;
        *puVar5 = 0;
        uVar3 = FUN_ffffff800816d010(lVar4,auStack_68);
        if (uVar3 < 0xfffffffffffff001) {
          if (*(long *)(uVar3 + 0x30) == 0) {
            iVar2 = -2;
          }
          else if (*(undefined1 **)(*(long *)(uVar3 + 0x30) + 0x220) == &DAT_ffffff8008ad0050) {
            iVar2 = FUN_ffffff800816b1f0
                              (*(undefined8 *)
                                (CONCAT26(uStack_5a,CONCAT24(uStack_5c,local_60)) + 0x30),uVar3);
          }
          FUN_ffffff8008173cd8(uVar3);
          FUN_ffffff8008071a58
                    (*(long *)(CONCAT26(uStack_5a,CONCAT24(uStack_5c,local_60)) + 0x30) + 0xa0);
          FUN_ffffff8008166990(auStack_68);
        }
        else {
          iVar2 = (int)uVar3;
        }
      } while (iVar2 == 0);
      FUN_ffffff8008151e68(lVar4);
      return (ulong)uVar1;
    }
  }
LAB_ffffff800837dd3c:
  FUN_ffffff8008173cd8(uVar3);
  FUN_ffffff8008071a58(*(long *)(local_d0 + 0x30) + 0xa0);
  FUN_ffffff8008166990(&local_d8);
  return (ulong)uVar1;
}

