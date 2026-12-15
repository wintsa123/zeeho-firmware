// 功能：功能未能确认；可见对 SBORROW4 的调用。
// rea decompile_all
// name: FUN_ffffff80085e8810
// address: 0xffffff80085e8810
// body: available
// range: 0xffffff80085e8810-0xffffff80085e88ab inclusive
// range: 0xffffff80085e88b0-0xffffff80085e8973 inclusive
// range: 0xffffff80085e8978-0xffffff80085e8a33 inclusive
// range: 0xffffff80085e8a38-0xffffff80085e8a9b inclusive
// range: 0xffffff80085e8aa0-0xffffff80085e8abb inclusive
// range: 0xffffff80085e8ac0-0xffffff80085e8b3b inclusive
// range: 0xffffff80085e8b40-0xffffff80085e8b67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085e8810(undefined8 *param_1,ushort *param_2)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;
  uint uVar9;
  int iVar10;
  ushort *puVar11;
  ushort uVar12;
  undefined2 uVar13;
  ushort uVar14;
  undefined8 *puVar15;
  ushort *puVar16;
  undefined8 uVar17;
  undefined1 auStack_20 [32];
  
  FUN_ffffff8008014090();
  puVar16 = param_2 + 8;
  uVar4 = (uint)*param_2 * 8 - 0x10;
  if (0xf < (uint)*param_2 * 8) {
    if (uVar4 < 0x10) {
      return 0;
    }
    uVar12 = param_2[8];
    bVar7 = false;
    bVar8 = true;
    if (0xf < uVar12) {
      bVar8 = SBORROW4(uVar4,(uint)uVar12);
      bVar7 = (int)(uVar4 - uVar12) < 0;
    }
    if (bVar7 == bVar8) {
      bVar2 = *(byte *)((long)param_1 + 0x183);
      uVar17 = *param_1;
      if (5 < bVar2) {
        return 0xffffffd8;
      }
      cVar3 = (char)param_2[10];
      while (cVar3 != '\0') {
        puVar15 = param_1 + (ulong)bVar2 * 8 + 0x32;
        *(char *)((long)puVar15 + 0x14) = (char)puVar16[1];
        if (3 < (byte)puVar16[2]) {
          return 0xffffffea;
        }
        uVar1 = *(uint *)(&DAT_ffffff800870c7b0 + (ulong)(byte)puVar16[2] * 4);
        if ((int)uVar1 < 0) {
          return 0xffffffea;
        }
        uVar9 = uVar1 & 0xff;
        *(char *)(puVar15 + 6) = (char)uVar1;
        if (*(char *)((long)puVar16 + 5) == '\x01') {
          *(undefined1 *)((long)puVar15 + 0x32) = 1;
          if ((uVar1 & 0xff) == 1) goto LAB_ffffff80085e8984;
LAB_ffffff80085e88e0:
          *(undefined2 *)(puVar15 + 5) = *(undefined2 *)((long)param_1 + 0x184);
        }
        else {
          if (*(char *)((long)puVar16 + 5) == '\x03') {
            uVar1 = *(uint *)(puVar16 + 4);
            *(uint *)((long)puVar15 + 0x2c) = uVar1;
            if (uVar1 < 0x4000) {
              if (uVar1 != 0) goto LAB_ffffff80085e88d8;
            }
            else {
              *(undefined4 *)((long)puVar15 + 0x2c) = 0;
            }
            iVar5 = DAT_ffffff8008a78090;
            while( true ) {
              DAT_ffffff8008a78090 = DAT_ffffff8008a78090 + 1;
              if (DAT_ffffff8008a78090 == 0) {
                DAT_ffffff8008a78090 = 0x4000;
              }
              FUN_ffffff800858d290(auStack_20,0);
              iVar10 = FUN_ffffff800858d100
                                 (uVar17,auStack_20,FUN_ffffff80085e7eb8,&DAT_ffffff8008a78090);
              FUN_ffffff800858d2d0(auStack_20,uVar17);
              iVar6 = DAT_ffffff8008a78090;
              if (iVar10 != -0x11) break;
              if (iVar5 == DAT_ffffff8008a78090) {
                *(undefined4 *)((long)puVar15 + 0x2c) = 0;
                return 0xffffff97;
              }
            }
            *(int *)((long)puVar15 + 0x2c) = DAT_ffffff8008a78090;
            if (iVar6 == 0) {
              return 0xffffff97;
            }
            uVar9 = (uint)*(byte *)(puVar15 + 6);
          }
LAB_ffffff80085e88d8:
          if (uVar9 != 1) goto LAB_ffffff80085e88e0;
LAB_ffffff80085e8984:
          iVar5 = *puVar16 - 0x10;
          if (iVar5 < 2) {
            return 0xffffffea;
          }
          uVar12 = puVar16[8];
          if (uVar12 == 2) {
            if (iVar5 < 0x20) {
              return 0xffffffea;
            }
LAB_ffffff80085e8ac8:
            uVar13 = 2;
            *(undefined4 *)(puVar15 + 3) = *(undefined4 *)(puVar16 + 10);
            uVar14 = 2;
            uVar12 = puVar16[0x10];
            puVar11 = puVar16 + 0x10;
            if (uVar12 == 2) goto LAB_ffffff80085e8aec;
LAB_ffffff80085e89dc:
            if (uVar12 != 10) {
              return 0xffffffea;
            }
            uVar17 = *(undefined8 *)(puVar11 + 8);
            *puVar15 = *(undefined8 *)(puVar11 + 4);
            puVar15[1] = uVar17;
            uVar12 = 10;
          }
          else {
            if (uVar12 == 10) {
              if (iVar5 < 0x38) {
                return 0xffffffea;
              }
            }
            else {
              if (uVar12 == 2) goto LAB_ffffff80085e8ac8;
              if (uVar12 != 10) {
                return 0xffffffea;
              }
            }
            uVar13 = 10;
            uVar14 = 10;
            uVar17 = *(undefined8 *)(puVar16 + 0x10);
            puVar15[3] = *(undefined8 *)(puVar16 + 0xc);
            puVar15[4] = uVar17;
            uVar12 = puVar16[0x16];
            puVar11 = puVar16 + 0x16;
            if (uVar12 != 2) goto LAB_ffffff80085e89dc;
LAB_ffffff80085e8aec:
            *(undefined4 *)puVar15 = *(undefined4 *)(puVar11 + 2);
          }
          if (uVar12 != uVar14) {
            return 0xffffffea;
          }
          *(undefined2 *)(puVar15 + 5) = uVar13;
        }
        *(undefined1 *)((long)puVar15 + 0x33) = 1;
        bVar2 = *(char *)((long)param_1 + 0x183) + 1;
        *(byte *)((long)param_1 + 0x183) = bVar2;
        uVar4 = uVar4 - *puVar16;
        puVar16 = (ushort *)((long)puVar16 + (ulong)*puVar16);
        if (uVar4 < 0x10) {
          return 0;
        }
        if ((int)uVar4 < (int)(uint)*puVar16 || *puVar16 < 0x10) {
          return 0xffffffea;
        }
        uVar17 = *param_1;
        if (5 < bVar2) {
          return 0xffffffd8;
        }
        cVar3 = (char)puVar16[2];
      }
    }
  }
  return 0xffffffea;
}

