// 功能：功能未能确认；可见将 0x880 写入 plVar9 偏移 2 处的操作。
// rea decompile_all
// name: FUN_ffffff80082faf80
// address: 0xffffff80082faf80
// body: available
// range: 0xffffff80082faf80-0xffffff80082fb093 inclusive
// range: 0xffffff80082fb098-0xffffff80082fb193 inclusive
// range: 0xffffff80082fb198-0xffffff80082fb2c3 inclusive
// range: 0xffffff80082fb2c8-0xffffff80082fb4e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082faf80(uint param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long *plVar9;
  ulong uVar10;
  
  FUN_ffffff8008014090();
  uVar3 = FUN_ffffff80082f1d98(param_1);
  if (uVar3 != 0) {
    plVar9 = (long *)((ulong)param_1 * 0xdb0 + -0x7ff7537ef8);
    uVar10 = 0;
    do {
      iVar4 = FUN_ffffff80082f2a88(param_1,uVar10);
      lVar2 = param_2 + ((ulong)(iVar4 + 8) & 0x7fff) * 0x20000 + 0x4000;
      iVar4 = FUN_ffffff80082f2b20(param_1);
      iVar5 = FUN_ffffff80082f29f0(param_1,uVar10);
      *(int *)(plVar9 + 0x46) = iVar5;
      if (iVar5 == 2) {
        *(undefined4 *)(plVar9 + 2) = 0x880;
        lVar6 = FUN_ffffff80082f6040(0x880,plVar9,iVar4);
        plVar9[1] = lVar6;
        if (lVar6 == 0) {
          uVar8 = 0x49a;
LAB_ffffff80082fb424:
          FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_de_vsu_init_ffffff80086db5d0,uVar8);
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087af620,param_1,uVar10,
                     *(undefined4 *)((ulong)param_1 * 0xdb0 + uVar10 * 0x248 + -0x7ff7537ee8));
          return 0xffffffff;
        }
        lVar7 = *plVar9;
        plVar9[10] = lVar7 + 0x40;
        plVar9[0xb] = lVar6 + 0x40;
        plVar9[0x10] = lVar7 + 0x80;
        plVar9[0x11] = lVar6 + 0x80;
        plVar9[0x16] = lVar7 + 0xc0;
        plVar9[0x17] = lVar6 + 0xc0;
        *(undefined4 *)(plVar9 + 6) = 0x14;
        plVar9[0xd] = lVar2 + 0x40;
        *(undefined4 *)(plVar9 + 0x12) = 0x20;
        plVar9[0x13] = lVar2 + 0x80;
        *(undefined4 *)(plVar9 + 0x18) = 0x20;
        plVar9[4] = lVar7;
        plVar9[5] = lVar6;
        plVar9[0x2e] = lVar7 + 0x600;
        plVar9[0x2f] = lVar6 + 0x600;
        plVar9[0x28] = lVar7 + 0x400;
        plVar9[0x29] = lVar6 + 0x400;
        plVar9[0x2b] = lVar2 + 0x400;
        plVar9[7] = lVar2;
        *(undefined4 *)(plVar9 + 0xc) = 8;
        plVar9[0x19] = lVar2 + 0xc0;
        plVar9[0x1c] = lVar7 + 0x200;
        plVar9[0x1d] = lVar6 + 0x200;
        *(undefined4 *)(plVar9 + 0x1e) = 0x80;
        plVar9[0x1f] = lVar2 + 0x200;
        *(undefined4 *)(plVar9 + 0x24) = 0x80;
        *(undefined4 *)(plVar9 + 0x2a) = 0x80;
        *(undefined4 *)(plVar9 + 0x30) = 0x80;
        plVar9[0x22] = lVar7 + 0x300;
        plVar9[0x23] = lVar6 + 0x300;
        plVar9[0x25] = lVar2 + 0x300;
        plVar9[0x31] = lVar2 + 0x600;
        plVar9[0x34] = lVar7 + 0x700;
        plVar9[0x35] = lVar6 + 0x700;
        *(undefined4 *)(plVar9 + 0x36) = 0x80;
        plVar9[0x37] = lVar2 + 0x700;
        plVar9[0x3a] = lVar7 + 0x800;
        plVar9[0x3b] = lVar6 + 0x800;
        *(undefined4 *)(plVar9 + 0x3c) = 0x80;
        plVar9[0x3d] = lVar2 + 0x800;
        *(undefined4 *)((long)plVar9 + 0x234) = 8;
        *(undefined4 *)(plVar9 + 0x47) = 4;
        *(undefined4 *)(plVar9 + 3) = 10;
      }
      else if (iVar5 == 3) {
        *(undefined4 *)(plVar9 + 2) = 0x880;
        lVar6 = FUN_ffffff80082f6040(0x880,plVar9,iVar4);
        plVar9[1] = lVar6;
        if (lVar6 == 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_de_vsu_init_ffffff80086db5d0,0x4e6);
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087af620,param_1,uVar10,
                     *(undefined4 *)((ulong)param_1 * 0xdb0 + uVar10 * 0x248 + -0x7ff7537ee8));
          return 0xffffffff;
        }
        lVar7 = *plVar9;
        plVar9[10] = lVar7 + 0x20;
        plVar9[0xb] = lVar6 + 0x20;
        plVar9[0x10] = lVar7 + 0x40;
        plVar9[0x11] = lVar6 + 0x40;
        plVar9[0x16] = lVar7 + 0x80;
        plVar9[0x17] = lVar6 + 0x80;
        *(undefined4 *)(plVar9 + 6) = 0x14;
        plVar9[0xd] = lVar2 + 0x20;
        plVar9[0x13] = lVar2 + 0x40;
        plVar9[0x19] = lVar2 + 0x80;
        plVar9[4] = lVar7;
        plVar9[5] = lVar6;
        plVar9[0x28] = lVar7 + 0x300;
        plVar9[0x29] = lVar6 + 0x300;
        plVar9[0x2e] = lVar7 + 0x400;
        plVar9[0x2f] = lVar6 + 0x400;
        *(undefined4 *)(plVar9 + 0xc) = 0x20;
        *(undefined4 *)(plVar9 + 0x18) = 0x20;
        *(undefined4 *)(plVar9 + 0x1e) = 0x20;
        plVar9[0x25] = lVar2 + 0x200;
        plVar9[0x2b] = lVar2 + 0x300;
        plVar9[7] = lVar2;
        *(undefined4 *)(plVar9 + 0x12) = 8;
        plVar9[0x1c] = lVar7 + 0xc0;
        plVar9[0x1d] = lVar6 + 0xc0;
        plVar9[0x1f] = lVar2 + 0xc0;
        *(undefined4 *)(plVar9 + 0x24) = 0x80;
        *(undefined4 *)(plVar9 + 0x2a) = 0x80;
        *(undefined4 *)(plVar9 + 0x30) = 0x80;
        plVar9[0x22] = lVar7 + 0x200;
        plVar9[0x23] = lVar6 + 0x200;
        plVar9[0x31] = lVar2 + 0x400;
        plVar9[0x34] = lVar7 + 0x600;
        plVar9[0x35] = lVar6 + 0x600;
        *(undefined4 *)(plVar9 + 0x36) = 0x80;
        plVar9[0x37] = lVar2 + 0x600;
        plVar9[0x3a] = lVar7 + 0x700;
        plVar9[0x3b] = lVar6 + 0x700;
        *(undefined4 *)(plVar9 + 0x3c) = 0x80;
        plVar9[0x3d] = lVar2 + 0x700;
        plVar9[0x40] = lVar7 + 0x800;
        plVar9[0x41] = lVar6 + 0x800;
        *(undefined4 *)(plVar9 + 0x42) = 0x80;
        plVar9[0x43] = lVar2 + 0x800;
        *(undefined4 *)((long)plVar9 + 0x234) = 8;
        *(undefined4 *)(plVar9 + 0x47) = 4;
        *(undefined4 *)(plVar9 + 3) = 0xb;
      }
      else if (iVar5 == 1) {
        *(undefined4 *)(plVar9 + 2) = 0x680;
        lVar6 = FUN_ffffff80082f6040(0x680,plVar9,iVar4);
        plVar9[1] = lVar6;
        if (lVar6 == 0) {
          uVar8 = 0x460;
          goto LAB_ffffff80082fb424;
        }
        lVar7 = *plVar9;
        plVar9[4] = lVar7;
        plVar9[5] = lVar6;
        plVar9[10] = lVar7 + 0x40;
        plVar9[0xb] = lVar6 + 0x40;
        *(undefined4 *)(plVar9 + 6) = 0x14;
        *(undefined4 *)(plVar9 + 0xc) = 8;
        plVar9[0xd] = lVar2 + 0x40;
        plVar9[0x10] = lVar7 + 0x80;
        plVar9[0x11] = lVar6 + 0x80;
        *(undefined4 *)(plVar9 + 3) = 7;
        plVar9[7] = lVar2;
        *(undefined4 *)(plVar9 + 0x12) = 0x1c;
        plVar9[0x13] = lVar2 + 0x80;
        plVar9[0x16] = lVar7 + 0xc0;
        plVar9[0x17] = lVar6 + 0xc0;
        *(undefined4 *)(plVar9 + 0x18) = 0x1c;
        plVar9[0x19] = lVar2 + 0xc0;
        *(undefined4 *)(plVar9 + 0x1e) = 0x80;
        *(undefined4 *)(plVar9 + 0x24) = 0x80;
        *(undefined4 *)(plVar9 + 0x2a) = 0x80;
        plVar9[0x2b] = lVar2 + 0x600;
        *(undefined4 *)((long)plVar9 + 0x234) = 4;
        *(undefined4 *)(plVar9 + 0x47) = 2;
        plVar9[0x1c] = lVar7 + 0x200;
        plVar9[0x1d] = lVar6 + 0x200;
        plVar9[0x1f] = lVar2 + 0x200;
        plVar9[0x22] = lVar7 + 0x400;
        plVar9[0x23] = lVar6 + 0x400;
        plVar9[0x25] = lVar2 + 0x400;
        plVar9[0x28] = lVar7 + 0x600;
        plVar9[0x29] = lVar6 + 0x600;
      }
      else {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_de_vsu_init_ffffff80086db5d0,0x533);
        FUN_ffffff80080fcfec(&DAT_ffffff80087af648,(int)plVar9[0x46]);
      }
      if (iVar4 == 0) {
        plVar9[0x48] = (long)FUN_ffffff80082f8dc0;
      }
      else {
        plVar9[0x48] = (long)FUN_ffffff80082f8e08;
      }
      uVar1 = (int)uVar10 + 1;
      uVar10 = (ulong)uVar1;
      plVar9 = plVar9 + 0x49;
    } while (uVar3 != uVar1);
  }
  return 0;
}

