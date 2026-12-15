// 功能：功能未能确认；检查 param_2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800848342c
// address: 0xffffff800848342c
// body: available
// range: 0xffffff800848342c-0xffffff80084835f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800848342c(long param_1,uint param_2)

{
  uint uVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  byte bVar5;
  uint *puVar6;
  uint uVar7;
  
  puVar6 = (uint *)(param_1 + 0x20c);
  uVar7 = 0;
  FUN_ffffff8008014090();
  bVar5 = 2;
  if (param_2 == 0) {
    bVar5 = 0;
  }
  do {
    if (*(uint *)(param_1 + 0x208) < uVar7) {
      return;
    }
    if ((*(byte *)(param_1 + 0x282) >> 5 & 1) == 0) {
      uVar1 = *puVar6;
      if (uVar1 == 4) {
        *(byte *)(param_1 + 0x281) = *(byte *)(param_1 + 0x281) & 0xfe | (byte)param_2 & 1;
      }
      else {
        if (uVar1 == 0x14) {
          uVar3 = *(undefined2 *)(param_1 + 0x168);
          uVar4 = 3;
          goto joined_r0xffffff8008483554;
        }
        if (uVar1 == 3) {
          *(byte *)(param_1 + 0x280) =
               *(byte *)(param_1 + 0x280) & 0xf8 |
               *(byte *)(param_1 + 0x280) & 3 | (byte)((param_2 & 1) << 2);
        }
      }
    }
    else {
      uVar1 = *puVar6;
      if (uVar1 == 7) {
        *(byte *)(param_1 + 0x280) =
             *(byte *)(param_1 + 0x280) & 0x80 |
             *(byte *)(param_1 + 0x280) & 0x3f | (byte)((param_2 & 1) << 6);
      }
      else if (uVar1 < 8) {
        if (uVar1 == 5) {
          bVar2 = *(byte *)(param_1 + 0x280);
          if (param_2 != (bVar2 >> 4 & 1)) {
            *(byte *)(param_1 + 0x280) = bVar2 & 0xe0 | bVar2 & 0xf | (byte)((param_2 & 1) << 4);
            FUN_ffffff80083495b0(param_1,0,*(undefined4 *)(param_1 + 0x1b0),0);
            FUN_ffffff8008347d20(param_1);
          }
        }
        else if (uVar1 < 6) {
          if (uVar1 == 1) {
            uVar3 = *(undefined2 *)(param_1 + 0x168);
            uVar4 = 1;
            goto joined_r0xffffff8008483554;
          }
        }
        else {
          uVar4 = 0;
          *(byte *)(param_1 + 0x280) =
               *(byte *)(param_1 + 0x280) & 0xc0 |
               *(byte *)(param_1 + 0x280) & 0x1f | (byte)((param_2 & 1) << 5);
          if ((param_2 & 1) != 0) {
            uVar4 = *(undefined4 *)(param_1 + 0x198);
          }
          FUN_ffffff8008346a48(param_1,0,uVar4);
        }
      }
      else if (uVar1 == 9) {
        *(byte *)(param_1 + 0x283) = *(byte *)(param_1 + 0x283) & 0xfc | param_2 != 0;
      }
      else if (uVar1 < 9) {
        uVar3 = *(undefined2 *)(param_1 + 0x168);
        uVar4 = 2;
joined_r0xffffff8008483554:
        if (param_2 == 0) {
          FUN_ffffff8008345120(uVar3,uVar4);
        }
        else {
          FUN_ffffff80083450a0();
        }
      }
      else if (uVar1 == 0x19) {
        *(byte *)(param_1 + 0x280) = *(byte *)(param_1 + 0x280) & 0x7f | (byte)((param_2 & 1) << 7);
      }
      else if (uVar1 == 1000) {
        *(byte *)(param_1 + 0x283) = *(byte *)(param_1 + 0x283) & 0xfc | bVar5;
      }
    }
    uVar7 = uVar7 + 1;
    puVar6 = puVar6 + 1;
  } while( true );
}

