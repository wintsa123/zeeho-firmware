// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x4d8 处的操作。
// rea decompile_all
// name: FUN_ffffff800842b328
// address: 0xffffff800842b328
// body: available
// range: 0xffffff800842b328-0xffffff800842b3c3 inclusive
// range: 0xffffff800842b3c8-0xffffff800842b56b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800842b328(long param_1)

{
  undefined8 *puVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  long lVar5;
  ulong uVar6;
  char cVar7;
  undefined2 uVar8;
  uint uVar9;
  long lVar10;
  undefined2 *puVar11;
  
  puVar11 = (undefined2 *)(param_1 + 0xca);
  puVar1 = (undefined8 *)(param_1 + 0x4d0);
  FUN_ffffff8008014090();
  FUN_ffffff8008270600(puVar11,0,0x400);
  *puVar1 = 0;
  *(undefined8 *)(param_1 + 0x4d8) = 0;
  *(undefined8 *)(param_1 + 0x4e0) = 0;
  *(undefined8 *)(param_1 + 0x4e8) = 0;
  *(undefined8 *)(param_1 + 0x4f0) = 0;
  *(undefined8 *)(param_1 + 0x4f8) = 0;
  *(undefined8 *)(param_1 + 0x500) = 0;
  *(undefined8 *)(param_1 + 0x508) = 0;
  if (*(char *)(param_1 + 0x511) == '\0') {
    if (*(char *)(param_1 + 0x510) == '\x03') {
      FUN_ffffff8008270300(puVar11,&DAT_ffffff80086f7b88,0x400);
      cVar7 = *(char *)(param_1 + 0x518);
      goto LAB_ffffff800842b52c;
    }
    FUN_ffffff8008270300(puVar11,&DAT_ffffff80086f7788,0x400);
    if (*(char *)(param_1 + 0x516) != '\0') {
      *(undefined2 *)(param_1 + 0x254) = 0xfffe;
      *(undefined2 *)(param_1 + 0x204) = 0xfffd;
      *(undefined2 *)(param_1 + 0x212) = 0xfffc;
      *(undefined2 *)(param_1 + 0x200) = 0xfffb;
      *(undefined2 *)(param_1 + 0x28a) = 0xfffa;
      *(undefined2 *)(param_1 + 0x260) = 0xfff9;
      *(undefined2 *)(param_1 + 0x26e) = 0xfff8;
    }
    cVar7 = *(char *)(param_1 + 0x518);
  }
  else {
    cVar7 = *(char *)(param_1 + 0x516);
    lVar10 = 0;
    uVar3 = 0;
    uVar8 = 0;
    uVar6 = 0;
    while( true ) {
      *puVar11 = uVar8;
      lVar5 = param_1 + (long)(int)((uint)lVar10 | 0x80) * 2;
      *(undefined2 *)(lVar5 + 0xca) = uVar3;
      if (cVar7 != '\0') {
        uVar9 = 0xc5;
        puVar4 = &DAT_ffffff80086f7668;
        while( true ) {
          if (((uint)uVar6 | 0x80) == uVar9) {
            *(undefined2 *)(lVar5 + 0xca) = *puVar4;
          }
          if (puVar4 == (undefined2 *)0xffffff80086f7680) break;
          uVar9 = (uint)*(byte *)(puVar4 + 3);
          puVar4 = puVar4 + 2;
        }
      }
      lVar10 = lVar10 + 1;
      puVar11 = puVar11 + 1;
      if (lVar10 == 0x80) break;
      uVar2 = *(ushort *)(lVar10 * 2 + -0x7ff7908978);
      uVar6 = (ulong)uVar2;
      uVar8 = *(undefined2 *)(&DAT_ffffff80086f7788 + uVar6 * 2);
      uVar3 = *(undefined2 *)(&DAT_ffffff80086f7788 + (ulong)(uVar2 | 0x80) * 2);
    }
    cVar7 = *(char *)(param_1 + 0x518);
    if (*(char *)(param_1 + 0x510) == '\x03') {
LAB_ffffff800842b52c:
      lVar10 = 0x38;
      if (cVar7 != '\x01') {
        lVar10 = 0x18;
      }
      lVar5 = 0x1f2;
      if (cVar7 != '\x01') {
        lVar5 = 0xf2;
      }
      goto LAB_ffffff800842b448;
    }
  }
  lVar10 = 0x38;
  if (cVar7 != '\x01') {
    lVar10 = 0x28;
  }
  lVar5 = 0x1f2;
  if (cVar7 != '\x01') {
    lVar5 = 0x172;
  }
LAB_ffffff800842b448:
  *(undefined2 *)(param_1 + lVar5 * 2 + 0xca) = 0x7a;
  *(ulong *)((long)puVar1 + lVar10) = *(ulong *)((long)puVar1 + lVar10) | 0x4000000000000;
  cVar7 = *(char *)(param_1 + 0x518);
  if (*(char *)(param_1 + 0x510) == '\x03') {
    lVar10 = 0x38;
    if (cVar7 != '\x01') {
      lVar10 = 0x18;
    }
    lVar5 = 0x1f1;
    if (cVar7 != '\x01') {
      lVar5 = 0xf1;
    }
  }
  else {
    lVar10 = 0x38;
    if (cVar7 != '\x01') {
      lVar10 = 0x28;
    }
    lVar5 = 0x1f1;
    if (cVar7 != '\x01') {
      lVar5 = 0x171;
    }
  }
  *(undefined2 *)(param_1 + lVar5 * 2 + 0xca) = 0x7b;
  *(ulong *)((long)puVar1 + lVar10) = *(ulong *)((long)puVar1 + lVar10) | 0x2000000000000;
  return;
}

