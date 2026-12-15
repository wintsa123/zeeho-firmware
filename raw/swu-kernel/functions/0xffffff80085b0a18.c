// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80085b0a18
// address: 0xffffff80085b0a18
// body: available
// range: 0xffffff80085b0a18-0xffffff80085b0b83 inclusive
// range: 0xffffff80085b0b88-0xffffff80085b0cab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085b0a18(long param_1,ushort *param_2)

{
  long *plVar1;
  byte bVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [56];
  long local_10;
  long local_8;
  
  FUN_ffffff8008014090();
  plVar10 = *(long **)(param_1 + 0x2f0);
  if (plVar10 == (long *)0x0) {
    uVar7 = 0xffffff9f;
  }
  else {
    iVar5 = FUN_ffffff8008298710(auStack_48,8,param_2 + 2,*param_2 - 4,0);
    if (iVar5 < 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80085b0cac);
      (*pcVar3)();
    }
    if (local_10 == 0) {
      uVar7 = 0xffffffea;
    }
    else {
      lVar9 = *plVar10;
      iVar5 = FUN_ffffff80084f3220();
      if (iVar5 == 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_ipv6_addrconf_c_ffffff80087ea5b8,0x1433);
        FUN_ffffff8008271810();
      }
      if (local_10 == -4) {
        return 0xffffffea;
      }
      if ((*(uint *)(lVar9 + 0x230) & 0x88) != 0) {
        return 0xffffffea;
      }
      if ((int)plVar10[0x26] == 0) {
        bVar4 = *(int *)((long)plVar10 + 0x13c) != 0;
      }
      else {
        bVar4 = *(int *)((long)plVar10 + 0x13c) == 2;
      }
      if (!bVar4) {
        return 0xffffffea;
      }
      if (*(int *)((long)plVar10 + 0x14c) == 0) {
        return 0xffffffea;
      }
      plVar1 = plVar10 + 0x1d;
      FUN_ffffff8008683f60(plVar1);
      plVar10[0x24] = *(long *)(local_10 + 0xc);
      FUN_ffffff8008684338(plVar1);
      if ((((*(long *)(local_10 + 4) == 0 && *(long *)(local_10 + 0xc) == 0) ||
           (*(int *)((long)plVar10 + 0xf4) != 0)) || (-1 < (int)plVar10[0x1e])) ||
         (iVar5 = FUN_ffffff80085ac490(lVar9,auStack_58,0x44), iVar5 != 0)) {
        FUN_ffffff8008683f60(plVar1);
      }
      else {
        FUN_ffffff80085be480(lVar9,auStack_58,&DAT_ffffff800870c1c0);
        FUN_ffffff8008683f60(plVar1);
        lVar9 = plVar10[0x2a];
        *(uint *)(plVar10 + 0x1e) = *(uint *)(plVar10 + 0x1e) | 0x10;
        uVar6 = FUN_ffffff800827e210();
        *(undefined1 *)((long)plVar10 + 0x23c) = 1;
        iVar5 = (int)(((ulong)(uVar6 + (uint)(ushort)((ulong)uVar6 / 0x30d41) * -0x30d41 + 900000) *
                      (long)(int)lVar9) / 1000000);
        *(int *)(plVar10 + 0x47) = iVar5;
        FUN_ffffff80085a8610(plVar10,(long)iVar5);
      }
      for (plVar8 = (long *)plVar10[1]; plVar10 + 1 != plVar8; plVar8 = (long *)*plVar8) {
        FUN_ffffff8008683b40(plVar8 + -0x14);
        if (*(char *)((long)plVar8 + 0x2c) != '\0') {
          *(undefined4 *)((long)plVar8 + -0xac) = 0;
          *(undefined4 *)(plVar8 + -0x15) = 0;
        }
        FUN_ffffff8008683fb8(plVar8 + -0x14);
      }
      FUN_ffffff8008684338(plVar1);
      FUN_ffffff80085afdf8(0x10,plVar10);
      FUN_ffffff80085ae268();
      uVar7 = 0;
    }
    if (local_8 != 0) {
      bVar2 = *(byte *)(local_8 + 4);
      if ((3 < bVar2) ||
         (((bVar2 == 2 && ((char)plVar10[0x38] == '\0')) &&
          (*(char *)(*(long *)(*(long *)(param_1 + 0x498) + 0x6f8) + 0x90) == '\0')))) {
        return 0xffffffea;
      }
      *(byte *)((long)plVar10 + 0x23d) = bVar2;
      uVar7 = 0;
    }
  }
  return uVar7;
}

