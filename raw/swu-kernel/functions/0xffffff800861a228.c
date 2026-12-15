// 功能：功能未能确认；函数体调用了 FUN_ffffff8008614540、FUN_ffffff8008613138。
// rea decompile_all
// name: FUN_ffffff800861a228
// address: 0xffffff800861a228
// body: available
// range: 0xffffff800861a228-0xffffff800861a273 inclusive
// range: 0xffffff800861a278-0xffffff800861a2d3 inclusive
// range: 0xffffff800861a2d8-0xffffff800861a33b inclusive
// range: 0xffffff800861a340-0xffffff800861a353 inclusive
// range: 0xffffff800861a358-0xffffff800861a3d3 inclusive
// range: 0xffffff800861a3d8-0xffffff800861a40b inclusive
// range: 0xffffff800861a410-0xffffff800861a423 inclusive
// range: 0xffffff800861a428-0xffffff800861a433 inclusive
// range: 0xffffff800861a438-0xffffff800861a46b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800861a228(undefined8 *param_1,long param_2,char param_3)

{
  int iVar1;
  long lVar2;
  undefined2 local_8;
  undefined2 local_6;
  
  FUN_ffffff8008014090();
  if (param_3 != '\0') {
    if (*(char *)(param_1 + 4) == '\x01') {
      if (*(char *)((long)param_1 + 0xbc) == '\x01') {
        if ((byte)(*(char *)((long)param_1 + 0xbb) - 6U) < 2) {
          FUN_ffffff8008614540(param_1);
        }
        FUN_ffffff8008613138(param_1,1);
        param_1[1] = 0;
        param_1[2] = 0;
      }
      else {
        if (*(char *)((long)param_1 + 0xbc) == '\x02') {
          FUN_ffffff8008614540(param_1);
          local_8 = *(undefined2 *)((long)param_1 + 0x34);
          local_6 = 4;
          FUN_ffffff80086113e8(*param_1,*(undefined1 *)((long)param_1 + 0x42),0xf,4,&local_8);
        }
        param_1[1] = 0;
        param_1[2] = 0;
      }
    }
    else {
      FUN_ffffff8008611618(param_1,0x68);
      param_1[1] = 0;
      param_1[2] = 0;
    }
    return;
  }
  if (*(char *)(param_1 + 4) == '\x01') {
    lVar2 = *(long *)(param_2 + 0x18);
    param_1[1] = lVar2;
    *(undefined8 *)(lVar2 + 0x548) = *param_1;
    if (*(char *)((long)param_1 + 0xbb) == '\x06') {
      *(undefined1 *)((long)param_1 + 0xbb) = 3;
    }
    else if (*(char *)((long)param_1 + 0xbb) == '\a') {
      if (((uint)param_1[0x15] >> 5 & 1) == 0) {
        if (*(char *)((long)param_1 + 0xbc) == '\x01') {
          *(undefined1 *)((long)param_1 + 0xbb) = 5;
          FUN_ffffff8008613138(param_1,0);
        }
        else if (*(char *)((long)param_1 + 0xbc) == '\x02') {
          local_8 = *(undefined2 *)((long)param_1 + 0x34);
          *(undefined1 *)((long)param_1 + 0xbb) = 4;
          local_6 = 0;
          FUN_ffffff80086113e8(*param_1,*(undefined1 *)((long)param_1 + 0x42),0xf,4,&local_8);
        }
      }
      else {
        *(undefined1 *)((long)param_1 + 0xbb) = 8;
      }
    }
    else {
      *(undefined1 *)((long)param_1 + 0xbb) = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
  }
  else if (*(char *)((long)param_1 + 0xb9) != '\0') {
    param_1[2] = param_2;
    *(undefined8 *)(param_1[1] + 0x548) = *param_1;
    FUN_ffffff8008611838(param_1,&local_8,*(undefined1 *)((long)param_1 + 0x42),0);
    if (((uint)param_1[0x14] >> 1 & 1) != 0) {
      if ((byte)(*(char *)((long)param_1 + 0x3e) - 3U) < 2) {
        if (((uint)param_1[0x14] >> 6 & 1) == 0) {
          *(undefined1 *)((long)param_1 + 0x86) = 1;
        }
      }
      else {
        *(undefined1 *)((long)param_1 + 0x86) = 0;
      }
      iVar1 = FUN_ffffff8008617510(param_1);
      if (iVar1 < 0) {
        FUN_ffffff8008611618(param_1,-iVar1);
      }
      else if (*(char *)(param_1 + 4) != '\x01') {
        FUN_ffffff80086112e8(param_1);
      }
    }
  }
  return;
}

