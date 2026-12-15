// 功能：功能未能确认。
// rea decompile_all
// name: FUN_ffffff800823f5a4
// address: 0xffffff800823f5a4
// body: available
// range: 0xffffff800823f5a4-0xffffff800824042b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800823f5a4(long param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint *puVar20;
  uint *puVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  
  FUN_ffffff8008014090();
  uVar1 = *param_3 ^ *(uint *)(param_1 + 0x80);
  uVar23 = (ulong)uVar1;
  uVar2 = param_3[1] ^ *(uint *)(param_1 + 0x84);
  uVar22 = (ulong)uVar2;
  uVar3 = param_3[2] ^ *(uint *)(param_1 + 0x88);
  uVar25 = (ulong)uVar3;
  uVar4 = param_3[3] ^ *(uint *)(param_1 + 0x8c);
  uVar24 = (ulong)uVar4;
  if (*(int *)(param_1 + 0x260) < 0x19) {
    puVar21 = (uint *)(param_1 + 0x90);
    puVar20 = puVar21;
    if (*(int *)(param_1 + 0x260) < 0x11) goto LAB_ffffff800823fa10;
  }
  else {
    uVar5 = *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
            *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar2 >> 0x10) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar4 * 4) ^
            *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar3 >> 0x18) + 0x300) * 4) ^
            *(uint *)(param_1 + 0x9c);
    uVar6 = *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar3 >> 8) & 0xff) + 0x100) * 4) ^
            *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar4 >> 0x10) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar2 * 4) ^
            *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4) ^
            *(uint *)(param_1 + 0x94);
    uVar7 = *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar2 >> 8) & 0xff) + 0x100) * 4) ^
            *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar3 >> 0x10) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar1 * 4) ^
            *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar4 >> 0x18) + 0x300) * 4) ^
            *(uint *)(param_1 + 0x90);
    uVar1 = *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar4 >> 8) & 0xff) + 0x100) * 4) ^
            *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar3 * 4) ^
            *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar2 >> 0x18) + 0x300) * 4) ^
            *(uint *)(param_1 + 0x98);
    uVar23 = (ulong)(*(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar6 >> 8) & 0xff) + 0x100) * 4) ^
                     *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4
                              ) ^
                     *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar7 * 4) ^
                     *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar5 >> 0x18) + 0x300) * 4) ^
                    *(uint *)(param_1 + 0xa0));
    uVar22 = (ulong)(*(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
                     *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar5 >> 0x10) & 0xff) + 0x200) * 4
                              ) ^
                     *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar6 * 4) ^
                     *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar7 >> 0x18) + 0x300) * 4) ^
                    *(uint *)(param_1 + 0xa4));
    uVar25 = (ulong)(*(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar5 >> 8) & 0xff) + 0x100) * 4) ^
                     *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar7 >> 0x10) & 0xff) + 0x200) * 4
                              ) ^
                     *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar1 * 4) ^
                     *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar6 >> 0x18) + 0x300) * 4) ^
                    *(uint *)(param_1 + 0xa8));
    uVar24 = (ulong)(*(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar7 >> 8) & 0xff) + 0x100) * 4) ^
                     *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar6 >> 0x10) & 0xff) + 0x200) * 4
                              ) ^
                     *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar5 * 4) ^
                     *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4) ^
                    *(uint *)(param_1 + 0xac));
    puVar20 = (uint *)(param_1 + 0xb0);
  }
  puVar21 = puVar20 + 8;
  uVar1 = *(uint *)(&DAT_ffffff80089b9800 + ((uVar23 >> 8 & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((uVar22 >> 0x10 & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (uVar24 & 0xff) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((uVar25 >> 0x18) + 0x300) * 4) ^ puVar20[3];
  uVar2 = *(uint *)(&DAT_ffffff80089b9800 + ((uVar25 >> 8 & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((uVar24 >> 0x10 & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (uVar22 & 0xff) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((uVar23 >> 0x18) + 0x300) * 4) ^ puVar20[1];
  uVar3 = *(uint *)(&DAT_ffffff80089b9800 + ((uVar22 >> 8 & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((uVar25 >> 0x10 & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (uVar23 & 0xff) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((uVar24 >> 0x18) + 0x300) * 4) ^ *puVar20;
  uVar4 = *(uint *)(&DAT_ffffff80089b9800 + ((uVar24 >> 8 & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((uVar23 >> 0x10 & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (uVar25 & 0xff) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((uVar22 >> 0x18) + 0x300) * 4) ^ puVar20[2];
  uVar23 = (ulong)(*(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar2 >> 8) & 0xff) + 0x100) * 4) ^
                   *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar4 >> 0x10) & 0xff) + 0x200) * 4)
                   ^ *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar3 * 4) ^
                     *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4) ^
                  puVar20[4]);
  uVar22 = (ulong)(*(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar4 >> 8) & 0xff) + 0x100) * 4) ^
                   *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4)
                   ^ *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar2 * 4) ^
                     *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar3 >> 0x18) + 0x300) * 4) ^
                  puVar20[5]);
  uVar25 = (ulong)(*(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
                   *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar3 >> 0x10) & 0xff) + 0x200) * 4)
                   ^ *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar4 * 4) ^
                     *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar2 >> 0x18) + 0x300) * 4) ^
                  puVar20[6]);
  uVar24 = (ulong)(*(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar3 >> 8) & 0xff) + 0x100) * 4) ^
                   *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar2 >> 0x10) & 0xff) + 0x200) * 4)
                   ^ *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar1 * 4) ^
                     *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar4 >> 0x18) + 0x300) * 4) ^
                  puVar20[7]);
LAB_ffffff800823fa10:
  uVar1 = *(uint *)(&DAT_ffffff80089b9800 + ((uVar22 >> 8 & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((uVar25 >> 0x10 & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (uVar23 & 0xff) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((uVar24 >> 0x18) + 0x300) * 4) ^ *puVar21;
  uVar2 = *(uint *)(&DAT_ffffff80089b9800 + ((uVar25 >> 8 & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((uVar24 >> 0x10 & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (uVar22 & 0xff) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((uVar23 >> 0x18) + 0x300) * 4) ^ puVar21[1];
  uVar3 = *(uint *)(&DAT_ffffff80089b9800 + ((uVar24 >> 8 & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((uVar23 >> 0x10 & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (uVar25 & 0xff) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((uVar22 >> 0x18) + 0x300) * 4) ^ puVar21[2];
  uVar4 = *(uint *)(&DAT_ffffff80089b9800 + ((uVar23 >> 8 & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((uVar22 >> 0x10 & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (uVar24 & 0xff) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((uVar25 >> 0x18) + 0x300) * 4) ^ puVar21[3];
  uVar5 = *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar2 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar3 >> 0x10) & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar1 * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar4 >> 0x18) + 0x300) * 4) ^ puVar21[4];
  uVar6 = *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar3 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar4 >> 0x10) & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar2 * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4) ^ puVar21[5];
  uVar7 = *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar2 >> 0x10) & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar4 * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar3 >> 0x18) + 0x300) * 4) ^ puVar21[7];
  uVar1 = *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar4 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar3 * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar2 >> 0x18) + 0x300) * 4) ^ puVar21[6];
  uVar2 = *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar6 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar5 * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar7 >> 0x18) + 0x300) * 4) ^ puVar21[8];
  uVar3 = *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar7 >> 0x10) & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar6 * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar5 >> 0x18) + 0x300) * 4) ^ puVar21[9];
  uVar4 = *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar7 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar5 >> 0x10) & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar1 * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar6 >> 0x18) + 0x300) * 4) ^ puVar21[10];
  uVar1 = *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar5 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar6 >> 0x10) & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar7 * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4) ^ puVar21[0xb];
  uVar5 = *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar3 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar4 >> 0x10) & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar2 * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4) ^ puVar21[0xc];
  uVar6 = *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar4 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar3 * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar2 >> 0x18) + 0x300) * 4) ^ puVar21[0xd];
  uVar7 = *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar2 >> 0x10) & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar4 * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar3 >> 0x18) + 0x300) * 4) ^ puVar21[0xe];
  uVar1 = *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar2 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar3 >> 0x10) & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar1 * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar4 >> 0x18) + 0x300) * 4) ^ puVar21[0xf];
  uVar2 = *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar6 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar7 >> 0x10) & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar5 * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4) ^ puVar21[0x10];
  uVar3 = *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar7 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar6 * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar5 >> 0x18) + 0x300) * 4) ^ puVar21[0x11];
  uVar4 = *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar5 >> 0x10) & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar7 * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar6 >> 0x18) + 0x300) * 4) ^ puVar21[0x12];
  uVar1 = *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar5 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar6 >> 0x10) & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar1 * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar7 >> 0x18) + 0x300) * 4) ^ puVar21[0x13];
  uVar5 = *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar3 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar4 >> 0x10) & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar2 * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4) ^ puVar21[0x14];
  uVar6 = *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar4 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar3 * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar2 >> 0x18) + 0x300) * 4) ^ puVar21[0x15];
  uVar7 = *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar2 >> 0x10) & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar4 * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar3 >> 0x18) + 0x300) * 4) ^ puVar21[0x16];
  uVar1 = *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar2 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar3 >> 0x10) & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar1 * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar4 >> 0x18) + 0x300) * 4) ^ puVar21[0x17];
  uVar2 = *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar6 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar7 >> 0x10) & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar5 * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4) ^ puVar21[0x18];
  uVar3 = *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar7 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar6 * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar5 >> 0x18) + 0x300) * 4) ^ puVar21[0x19];
  uVar4 = *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar5 >> 0x10) & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar7 * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar6 >> 0x18) + 0x300) * 4) ^ puVar21[0x1a];
  uVar1 = *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar5 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar6 >> 0x10) & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar1 * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar7 >> 0x18) + 0x300) * 4) ^ puVar21[0x1b];
  uVar5 = *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar3 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar4 >> 0x10) & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar2 * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4) ^ puVar21[0x1c];
  uVar6 = *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar4 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar3 * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar2 >> 0x18) + 0x300) * 4) ^ puVar21[0x1d];
  uVar7 = *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar2 >> 0x10) & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar4 * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar3 >> 0x18) + 0x300) * 4) ^ puVar21[0x1e];
  uVar1 = *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar2 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar3 >> 0x10) & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar1 * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar4 >> 0x18) + 0x300) * 4) ^ puVar21[0x1f];
  uVar2 = *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar6 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar7 >> 0x10) & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar5 * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4) ^ puVar21[0x20];
  uVar3 = *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar7 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar6 * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar5 >> 0x18) + 0x300) * 4) ^ puVar21[0x21];
  uVar4 = *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar5 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar6 >> 0x10) & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar1 * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar7 >> 0x18) + 0x300) * 4) ^ puVar21[0x23];
  uVar1 = *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (((ulong)(uVar5 >> 0x10) & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + (ulong)(byte)uVar7 * 4) ^
          *(uint *)(&DAT_ffffff80089b9800 + ((ulong)(uVar6 >> 0x18) + 0x300) * 4) ^ puVar21[0x22];
  uVar8 = *(uint *)(&DAT_ffffff80089b8800 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4);
  uVar9 = *(uint *)(&DAT_ffffff80089b8800 + (((ulong)(uVar4 >> 0x10) & 0xff) + 0x200) * 4);
  uVar10 = *(uint *)(&DAT_ffffff80089b8800 + ((ulong)(uVar2 >> 0x18) + 0x300) * 4);
  uVar11 = *(uint *)(&DAT_ffffff80089b8800 + (ulong)(byte)uVar3 * 4);
  uVar5 = puVar21[0x25];
  uVar12 = *(uint *)(&DAT_ffffff80089b8800 + (((ulong)(uVar4 >> 8) & 0xff) + 0x100) * 4);
  uVar13 = *(uint *)(&DAT_ffffff80089b8800 + (((ulong)(uVar2 >> 0x10) & 0xff) + 0x200) * 4);
  uVar14 = *(uint *)(&DAT_ffffff80089b8800 + (ulong)(byte)uVar1 * 4);
  uVar15 = *(uint *)(&DAT_ffffff80089b8800 + ((ulong)(uVar3 >> 0x18) + 0x300) * 4);
  uVar6 = puVar21[0x26];
  uVar16 = *(uint *)(&DAT_ffffff80089b8800 + (((ulong)(uVar2 >> 8) & 0xff) + 0x100) * 4);
  uVar17 = *(uint *)(&DAT_ffffff80089b8800 + (((ulong)(uVar3 >> 0x10) & 0xff) + 0x200) * 4);
  uVar18 = *(uint *)(&DAT_ffffff80089b8800 + (ulong)(byte)uVar4 * 4);
  uVar19 = *(uint *)(&DAT_ffffff80089b8800 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4);
  uVar7 = puVar21[0x27];
  *param_2 = *(uint *)(&DAT_ffffff80089b8800 + (((ulong)(uVar3 >> 8) & 0xff) + 0x100) * 4) ^
             *(uint *)(&DAT_ffffff80089b8800 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
             *(uint *)(&DAT_ffffff80089b8800 + (ulong)(byte)uVar2 * 4) ^
             *(uint *)(&DAT_ffffff80089b8800 + ((ulong)(uVar4 >> 0x18) + 0x300) * 4) ^ puVar21[0x24]
  ;
  param_2[1] = uVar8 ^ uVar9 ^ uVar11 ^ uVar10 ^ uVar5;
  param_2[2] = uVar12 ^ uVar13 ^ uVar14 ^ uVar15 ^ uVar6;
  param_2[3] = uVar16 ^ uVar17 ^ uVar18 ^ uVar19 ^ uVar7;
  return;
}

