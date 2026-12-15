// 功能：功能未能确认；函数体调用了 FUN_ffffff800818efe8、FUN_ffffff800811f668。
// rea decompile_all
// name: FUN_ffffff8008118320
// address: 0xffffff8008118320
// body: available
// range: 0xffffff8008118320-0xffffff800811847b inclusive
// range: 0xffffff8008118530-0xffffff800811856f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008118320(long *param_1,uint param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  long unaff_x19;
  ulong uVar6;
  ulong unaff_x20;
  uint unaff_w21;
  long *unaff_x22;
  long unaff_x23;
  long unaff_x24;
  int unaff_w25;
  long unaff_x26;
  long lVar7;
  long *unaff_x28;
  long unaff_x29;
  
  do {
    if (param_2 < *(uint *)(unaff_x28 + 3)) break;
    lVar7 = *param_1;
    unaff_x28 = param_1;
joined_r0xffffff8008118334:
    while (lVar7 == 0) {
      uVar6 = *(ulong *)(unaff_x29 + 0xa8);
      *(uint *)(unaff_x29 + 0x78) = unaff_w21;
      uVar5 = *(ulong *)(unaff_x29 + 0x70);
      unaff_x20 = unaff_x20 + *(long *)(unaff_x29 + 0xa0);
      if (uVar6 < uVar5) {
        if ((*(byte *)(unaff_x29 + 0x98) >> 5 & 1) != 0) {
          if (uVar6 == 0) {
            uVar6 = 1;
          }
          return uVar6;
        }
        iVar3 = *(int *)(unaff_x29 + 0x90);
        if (iVar3 < 10) {
          *(byte *)(unaff_x29 + 0x98) = *(byte *)(unaff_x29 + 0x98) | 1;
        }
        if (uVar5 + (uVar5 >> 1) < unaff_x20) {
          uVar6 = unaff_x20;
          if (*(int *)(unaff_x26 + 0x11c) != 0) {
            uVar6 = 0;
          }
          FUN_ffffff800818efe8(uVar6,1);
          iVar3 = *(int *)(unaff_x29 + 0x90);
          *(byte *)(unaff_x29 + 0x98) = *(byte *)(unaff_x29 + 0x98) | 1;
        }
        *(int *)(unaff_x29 + 0x90) = iVar3 + -1;
        if (iVar3 + -1 < 0) {
          uVar6 = *(ulong *)(unaff_x29 + 0xa8);
          goto LAB_ffffff800811842c;
        }
      }
      else {
LAB_ffffff800811842c:
        if (uVar6 != 0) {
          return uVar6;
        }
        bVar1 = *(byte *)(unaff_x29 + 0x98);
        if ((bVar1 >> 5 & 1) != 0) {
          return 1;
        }
        if ((bVar1 >> 3 & 1) != 0) {
          return 0;
        }
        *(byte *)(unaff_x29 + 0x98) = bVar1 | 8;
        *(undefined4 *)(unaff_x29 + 0x90) = *(undefined4 *)(unaff_x29 + 0x6c);
        uVar4 = *(int *)(unaff_x29 + 0x94) + 7;
        unaff_x23 = 2;
        lVar7 = tpidr_el1;
        *(long *)(&DAT_ffffff8008980ff0 + lVar7 + (ulong)uVar4 * 8) =
             *(long *)(&DAT_ffffff8008980ff0 + lVar7 + (ulong)uVar4 * 8) + 1;
      }
      iVar3 = *(int *)(unaff_x24 + 0xd78);
      *(undefined8 *)(unaff_x29 + 0xa0) = 0;
      unaff_w21 = *(uint *)(unaff_x29 + 0x78);
      if (iVar3 == 0) {
        uVar4 = *(uint *)(unaff_x29 + 0x94);
        if (*(long *)(unaff_x29 + 0x80) != 0) goto LAB_ffffff8008118554;
LAB_ffffff80081182d8:
        unaff_x28 = unaff_x22;
        if (uVar4 < *(uint *)(unaff_x22 + 1)) goto LAB_ffffff8008118554;
      }
      else {
        *(uint *)(unaff_x29 + 0x78) = unaff_w21 | 2;
        uVar4 = unaff_w25 >> ((unaff_w21 & 0xf | 2) << 1) & 3;
        *(uint *)(unaff_x29 + 0x94) = uVar4;
        if (*(long *)(unaff_x29 + 0x80) == 0) goto LAB_ffffff80081182d8;
LAB_ffffff8008118554:
        unaff_x28 = (long *)FUN_ffffff800811f668();
      }
      unaff_x19 = 0;
      lVar7 = *unaff_x28;
    }
    if ((*(int *)(unaff_x29 + 0x7c) < 4) ||
       ((iVar3 = FUN_ffffff800812ae38
                           (lVar7,*(int *)(unaff_x29 + 0x7c),0,*(undefined4 *)(unaff_x29 + 0x94)),
        iVar3 != 8 &&
        ((iVar3 == 1 ||
         (cVar2 = FUN_ffffff8008108b88
                            (lVar7,0,(unaff_x23 << ((ulong)*(uint *)(unaff_x29 + 0x7c) & 0x3f)) +
                                     *(long *)(lVar7 + 0x10),*(undefined4 *)(unaff_x29 + 0x94)),
         cVar2 == '\0')))))) {
      lVar7 = *(long *)(lVar7 + 0x38);
      if (lVar7 != unaff_x19) {
        FUN_ffffff8008118018(lVar7,unaff_x29 + 0x70);
        unaff_x19 = lVar7;
      }
      lVar7 = *(long *)(unaff_x29 + 0x80);
      param_2 = *(uint *)(unaff_x29 + 0x94);
    }
    else {
      lVar7 = *(long *)(unaff_x29 + 0x80);
      param_2 = *(uint *)(unaff_x29 + 0x94);
      *(byte *)(unaff_x29 + 0x98) = *(byte *)(unaff_x29 + 0x98) | 0x20;
    }
    param_1 = unaff_x28 + 2;
  } while (lVar7 == 0);
  unaff_x28 = (long *)FUN_ffffff800811f668();
  lVar7 = *unaff_x28;
  goto joined_r0xffffff8008118334;
}

