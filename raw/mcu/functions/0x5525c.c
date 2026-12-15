// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_0005525c
// address: 0x5525c
// body: available
// range: 0x5525c-0x55275 inclusive
// range: 0x554ba-0x556b7 inclusive
// range: 0x5577c-0x55973 inclusive
// range: 0x55a34-0x55a77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0005525c(uint param_1,undefined4 param_2)

{
  uint uVar1;
  undefined2 uVar2;
  ushort uVar3;
  int iVar4;
  undefined1 uStack_11;
  undefined4 local_10;
  undefined2 local_c;
  undefined1 local_9;
  
  if (param_1 < 0x7a) {
    iVar4 = 9;
  }
  else {
    iVar4 = 0xd;
  }
  switch(param_1) {
  case 0:
    uVar3 = *(ushort *)(DAT_000556b8 + 10);
    uVar2 = *(undefined2 *)(DAT_000556b8 + 8);
    uVar1 = (uint)*DAT_000556b8;
    break;
  case 1:
    uVar3 = *(ushort *)(DAT_000556bc + 10);
    uVar2 = *(undefined2 *)(DAT_000556bc + 8);
    uVar1 = (uint)*DAT_000556bc;
    break;
  case 2:
    uVar3 = *(ushort *)(DAT_000556c0 + 10);
    uVar2 = *(undefined2 *)(DAT_000556c0 + 8);
    uVar1 = (uint)*DAT_000556c0;
    break;
  case 3:
    uVar3 = *(ushort *)(DAT_000556c4 + 10);
    uVar2 = *(undefined2 *)(DAT_000556c4 + 8);
    uVar1 = (uint)*DAT_000556c4;
    break;
  case 4:
    uVar3 = *(ushort *)(DAT_000556c8 + 10);
    uVar2 = *(undefined2 *)(DAT_000556c8 + 8);
    uVar1 = (uint)*DAT_000556c8;
    break;
  case 5:
    uVar3 = *(ushort *)(DAT_000556cc + 10);
    uVar2 = *(undefined2 *)(DAT_000556cc + 8);
    uVar1 = (uint)*DAT_000556cc;
    break;
  case 6:
    uVar3 = *(ushort *)(DAT_000556d0 + 10);
    uVar2 = *(undefined2 *)(DAT_000556d0 + 8);
    uVar1 = (uint)*DAT_000556d0;
    break;
  case 7:
    uVar3 = *(ushort *)(DAT_000556d4 + 10);
    uVar2 = *(undefined2 *)(DAT_000556d4 + 8);
    uVar1 = (uint)*DAT_000556d4;
    break;
  case 8:
    uVar3 = *(ushort *)(DAT_000556d8 + 10);
    uVar2 = *(undefined2 *)(DAT_000556d8 + 8);
    uVar1 = (uint)*DAT_000556d8;
    break;
  case 9:
    uVar3 = *(ushort *)(DAT_000556dc + 10);
    uVar2 = *(undefined2 *)(DAT_000556dc + 8);
    uVar1 = (uint)*DAT_000556dc;
    break;
  case 10:
    uVar3 = *(ushort *)(DAT_000556e0 + 10);
    uVar2 = *(undefined2 *)(DAT_000556e0 + 8);
    uVar1 = (uint)*DAT_000556e0;
    break;
  case 0xb:
    uVar3 = *(ushort *)(DAT_000556e4 + 10);
    uVar2 = *(undefined2 *)(DAT_000556e4 + 8);
    uVar1 = (uint)*DAT_000556e4;
    break;
  case 0xc:
    uVar3 = *(ushort *)(DAT_000556e8 + 10);
    uVar2 = *(undefined2 *)(DAT_000556e8 + 8);
    uVar1 = (uint)*DAT_000556e8;
    break;
  case 0xd:
    uVar3 = *(ushort *)(DAT_000556ec + 10);
    uVar2 = *(undefined2 *)(DAT_000556ec + 8);
    uVar1 = (uint)*DAT_000556ec;
    break;
  case 0xe:
    uVar3 = *(ushort *)(DAT_000556f0 + 10);
    uVar2 = *(undefined2 *)(DAT_000556f0 + 8);
    uVar1 = (uint)*DAT_000556f0;
    break;
  case 0xf:
    uVar3 = *(ushort *)(DAT_000556f4 + 10);
    uVar2 = *(undefined2 *)(DAT_000556f4 + 8);
    uVar1 = (uint)*DAT_000556f4;
    break;
  case 0x10:
    uVar3 = *(ushort *)(DAT_000556f8 + 10);
    uVar2 = *(undefined2 *)(DAT_000556f8 + 8);
    uVar1 = (uint)*DAT_000556f8;
    break;
  case 0x11:
    uVar3 = *(ushort *)(DAT_000556fc + 10);
    uVar2 = *(undefined2 *)(DAT_000556fc + 8);
    uVar1 = (uint)*DAT_000556fc;
    break;
  case 0x12:
    uVar3 = *(ushort *)(DAT_00055700 + 10);
    uVar2 = *(undefined2 *)(DAT_00055700 + 8);
    uVar1 = (uint)*DAT_00055700;
    break;
  case 0x13:
    uVar3 = *(ushort *)(DAT_00055704 + 10);
    uVar2 = *(undefined2 *)(DAT_00055704 + 8);
    uVar1 = (uint)*DAT_00055704;
    break;
  case 0x14:
    uVar3 = *(ushort *)(DAT_00055708 + 10);
    uVar2 = *(undefined2 *)(DAT_00055708 + 8);
    uVar1 = (uint)*DAT_00055708;
    break;
  case 0x15:
    uVar3 = *(ushort *)(DAT_0005570c + 10);
    uVar2 = *(undefined2 *)(DAT_0005570c + 8);
    uVar1 = (uint)*DAT_0005570c;
    break;
  case 0x16:
    uVar3 = *(ushort *)(DAT_00055710 + 10);
    uVar2 = *(undefined2 *)(DAT_00055710 + 8);
    uVar1 = (uint)*DAT_00055710;
    break;
  case 0x17:
    uVar3 = *(ushort *)(DAT_00055714 + 10);
    uVar2 = *(undefined2 *)(DAT_00055714 + 8);
    uVar1 = (uint)*DAT_00055714;
    break;
  case 0x18:
    uVar3 = *(ushort *)(DAT_00055718 + 10);
    uVar2 = *(undefined2 *)(DAT_00055718 + 8);
    uVar1 = (uint)*DAT_00055718;
    break;
  case 0x19:
    uVar3 = *(ushort *)(DAT_0005571c + 10);
    uVar2 = *(undefined2 *)(DAT_0005571c + 8);
    uVar1 = (uint)*DAT_0005571c;
    break;
  case 0x1a:
    uVar3 = *(ushort *)(DAT_00055720 + 10);
    uVar2 = *(undefined2 *)(DAT_00055720 + 8);
    uVar1 = (uint)*DAT_00055720;
    break;
  case 0x1b:
    uVar3 = *(ushort *)(DAT_00055724 + 10);
    uVar2 = *(undefined2 *)(DAT_00055724 + 8);
    uVar1 = (uint)*DAT_00055724;
    break;
  case 0x1c:
    uVar3 = *(ushort *)(DAT_00055728 + 10);
    uVar2 = *(undefined2 *)(DAT_00055728 + 8);
    uVar1 = (uint)*DAT_00055728;
    break;
  case 0x1d:
    uVar3 = *(ushort *)(DAT_0005572c + 10);
    uVar2 = *(undefined2 *)(DAT_0005572c + 8);
    uVar1 = (uint)*DAT_0005572c;
    break;
  case 0x1e:
    uVar3 = *(ushort *)(DAT_00055730 + 10);
    uVar2 = *(undefined2 *)(DAT_00055730 + 8);
    uVar1 = (uint)*DAT_00055730;
    break;
  case 0x1f:
    uVar3 = *(ushort *)(DAT_00055734 + 10);
    uVar2 = *(undefined2 *)(DAT_00055734 + 8);
    uVar1 = (uint)*DAT_00055734;
    break;
  case 0x20:
    uVar3 = *(ushort *)(DAT_00055738 + 10);
    uVar2 = *(undefined2 *)(DAT_00055738 + 8);
    uVar1 = (uint)*DAT_00055738;
    break;
  default:
    return 2;
  case 0x29:
    uVar3 = *(ushort *)(DAT_0005573c + 10);
    uVar2 = *(undefined2 *)(DAT_0005573c + 8);
    uVar1 = (uint)*DAT_0005573c;
    break;
  case 0x2a:
    uVar3 = *(ushort *)(DAT_00055740 + 10);
    uVar2 = *(undefined2 *)(DAT_00055740 + 8);
    uVar1 = (uint)*DAT_00055740;
    break;
  case 0x2b:
    uVar3 = *(ushort *)(DAT_00055744 + 10);
    uVar2 = *(undefined2 *)(DAT_00055744 + 8);
    uVar1 = (uint)*DAT_00055744;
    break;
  case 0x2c:
    uVar3 = *(ushort *)(DAT_00055748 + 10);
    uVar2 = *(undefined2 *)(DAT_00055748 + 8);
    uVar1 = (uint)*DAT_00055748;
    break;
  case 0x2d:
    uVar3 = *(ushort *)(DAT_0005574c + 10);
    uVar2 = *(undefined2 *)(DAT_0005574c + 8);
    uVar1 = (uint)*DAT_0005574c;
    break;
  case 0x2e:
    uVar3 = *(ushort *)(DAT_00055750 + 10);
    uVar2 = *(undefined2 *)(DAT_00055750 + 8);
    uVar1 = (uint)*DAT_00055750;
    break;
  case 0x2f:
    uVar3 = *(ushort *)(DAT_00055754 + 10);
    uVar2 = *(undefined2 *)(DAT_00055754 + 8);
    uVar1 = (uint)*DAT_00055754;
    break;
  case 0x30:
    uVar3 = *(ushort *)(DAT_00055758 + 10);
    uVar2 = *(undefined2 *)(DAT_00055758 + 8);
    uVar1 = (uint)*DAT_00055758;
    break;
  case 0x31:
    uVar3 = *(ushort *)(DAT_0005575c + 10);
    uVar2 = *(undefined2 *)(DAT_0005575c + 8);
    uVar1 = (uint)*DAT_0005575c;
    break;
  case 0x32:
    uVar3 = *(ushort *)(DAT_00055760 + 10);
    uVar2 = *(undefined2 *)(DAT_00055760 + 8);
    uVar1 = (uint)*DAT_00055760;
    break;
  case 0x35:
    uVar3 = *(ushort *)(DAT_00055764 + 10);
    uVar2 = *(undefined2 *)(DAT_00055764 + 8);
    uVar1 = (uint)*DAT_00055764;
    break;
  case 0x36:
    uVar3 = *(ushort *)(DAT_00055768 + 10);
    uVar2 = *(undefined2 *)(DAT_00055768 + 8);
    uVar1 = (uint)*DAT_00055768;
    break;
  case 0x37:
    uVar3 = *(ushort *)(DAT_0005576c + 10);
    uVar2 = *(undefined2 *)(DAT_0005576c + 8);
    uVar1 = (uint)*DAT_0005576c;
    break;
  case 0x38:
    uVar3 = *(ushort *)(DAT_00055770 + 10);
    uVar2 = *(undefined2 *)(DAT_00055770 + 8);
    uVar1 = (uint)*DAT_00055770;
    break;
  case 0x39:
    uVar3 = *(ushort *)(DAT_00055774 + 10);
    uVar2 = *(undefined2 *)(DAT_00055774 + 8);
    uVar1 = (uint)*DAT_00055774;
    break;
  case 0x3a:
    uVar3 = *(ushort *)(DAT_00055778 + 10);
    uVar2 = *(undefined2 *)(DAT_00055778 + 8);
    uVar1 = (uint)*DAT_00055778;
    break;
  case 0x3b:
    uVar3 = *(ushort *)(DAT_00055974 + 10);
    uVar2 = *(undefined2 *)(DAT_00055974 + 8);
    uVar1 = (uint)*DAT_00055974;
    break;
  case 0x3c:
    uVar3 = *(ushort *)(DAT_00055978 + 10);
    uVar2 = *(undefined2 *)(DAT_00055978 + 8);
    uVar1 = (uint)*DAT_00055978;
    break;
  case 0x3d:
    uVar3 = *(ushort *)(DAT_0005597c + 10);
    uVar2 = *(undefined2 *)(DAT_0005597c + 8);
    uVar1 = (uint)*DAT_0005597c;
    break;
  case 0x3e:
    uVar3 = *(ushort *)(DAT_00055980 + 10);
    uVar2 = *(undefined2 *)(DAT_00055980 + 8);
    uVar1 = (uint)*DAT_00055980;
    break;
  case 0x3f:
    uVar3 = *(ushort *)(DAT_00055984 + 10);
    uVar2 = *(undefined2 *)(DAT_00055984 + 8);
    uVar1 = (uint)*DAT_00055984;
    break;
  case 0x41:
    uVar3 = *(ushort *)(DAT_0005598c + 10);
    uVar2 = *(undefined2 *)(DAT_0005598c + 8);
    uVar1 = (uint)*DAT_0005598c;
    break;
  case 0x42:
    uVar3 = *(ushort *)(DAT_00055990 + 10);
    uVar2 = *(undefined2 *)(DAT_00055990 + 8);
    uVar1 = (uint)*DAT_00055990;
    break;
  case 0x43:
    uVar3 = *(ushort *)(DAT_00055994 + 10);
    uVar2 = *(undefined2 *)(DAT_00055994 + 8);
    uVar1 = (uint)*DAT_00055994;
    break;
  case 0x44:
    uVar3 = *(ushort *)(DAT_00055998 + 10);
    uVar2 = *(undefined2 *)(DAT_00055998 + 8);
    uVar1 = (uint)*DAT_00055998;
    break;
  case 0x45:
    uVar3 = *(ushort *)(DAT_0005599c + 10);
    uVar2 = *(undefined2 *)(DAT_0005599c + 8);
    uVar1 = (uint)*DAT_0005599c;
    break;
  case 0x46:
    uVar3 = *(ushort *)(DAT_000559a0 + 10);
    uVar2 = *(undefined2 *)(DAT_000559a0 + 8);
    uVar1 = (uint)*DAT_000559a0;
    break;
  case 0x47:
    uVar3 = *(ushort *)(DAT_000559a4 + 10);
    uVar2 = *(undefined2 *)(DAT_000559a4 + 8);
    uVar1 = (uint)*DAT_000559a4;
    break;
  case 0x48:
    uVar3 = *(ushort *)(DAT_000559a8 + 10);
    uVar2 = *(undefined2 *)(DAT_000559a8 + 8);
    uVar1 = (uint)*DAT_000559a8;
    break;
  case 0x49:
    uVar3 = *(ushort *)(DAT_000559ac + 10);
    uVar2 = *(undefined2 *)(DAT_000559ac + 8);
    uVar1 = (uint)*DAT_000559ac;
    break;
  case 0x4a:
    uVar3 = *(ushort *)(DAT_000559b0 + 10);
    uVar2 = *(undefined2 *)(DAT_000559b0 + 8);
    uVar1 = (uint)*DAT_000559b0;
    break;
  case 0x4b:
    uVar3 = *(ushort *)(DAT_000559b4 + 10);
    uVar2 = *(undefined2 *)(DAT_000559b4 + 8);
    uVar1 = (uint)*DAT_000559b4;
    break;
  case 0x4c:
    uVar3 = *(ushort *)(DAT_000559b8 + 10);
    uVar2 = *(undefined2 *)(DAT_000559b8 + 8);
    uVar1 = (uint)*DAT_000559b8;
    break;
  case 0x4d:
    uVar3 = *(ushort *)(DAT_000559bc + 10);
    uVar2 = *(undefined2 *)(DAT_000559bc + 8);
    uVar1 = (uint)*DAT_000559bc;
    break;
  case 0x4e:
    uVar3 = *(ushort *)(DAT_000559c0 + 10);
    uVar2 = *(undefined2 *)(DAT_000559c0 + 8);
    uVar1 = (uint)*DAT_000559c0;
    break;
  case 0x4f:
    uVar3 = *(ushort *)(DAT_000559c4 + 10);
    uVar2 = *(undefined2 *)(DAT_000559c4 + 8);
    uVar1 = (uint)*DAT_000559c4;
    break;
  case 0x50:
    uVar3 = *(ushort *)(DAT_000559c8 + 10);
    uVar2 = *(undefined2 *)(DAT_000559c8 + 8);
    uVar1 = (uint)*DAT_000559c8;
    break;
  case 0x51:
    uVar3 = *(ushort *)(DAT_000559cc + 10);
    uVar2 = *(undefined2 *)(DAT_000559cc + 8);
    uVar1 = (uint)*DAT_000559cc;
    break;
  case 0x52:
    uVar3 = *(ushort *)(DAT_000559d0 + 10);
    uVar2 = *(undefined2 *)(DAT_000559d0 + 8);
    uVar1 = (uint)*DAT_000559d0;
    break;
  case 0x53:
    uVar3 = *(ushort *)(DAT_000559d4 + 10);
    uVar2 = *(undefined2 *)(DAT_000559d4 + 8);
    uVar1 = (uint)*DAT_000559d4;
    break;
  case 0x54:
    uVar3 = *(ushort *)(DAT_000559d8 + 10);
    uVar2 = *(undefined2 *)(DAT_000559d8 + 8);
    uVar1 = (uint)*DAT_000559d8;
    break;
  case 0x55:
    uVar3 = *(ushort *)(DAT_000559dc + 10);
    uVar2 = *(undefined2 *)(DAT_000559dc + 8);
    uVar1 = (uint)*DAT_000559dc;
    break;
  case 0x56:
    uVar3 = *(ushort *)(DAT_000559e0 + 10);
    uVar2 = *(undefined2 *)(DAT_000559e0 + 8);
    uVar1 = (uint)*DAT_000559e0;
    break;
  case 0x57:
    uVar3 = *(ushort *)(DAT_000559e4 + 10);
    uVar2 = *(undefined2 *)(DAT_000559e4 + 8);
    uVar1 = (uint)*DAT_000559e4;
    break;
  case 0x58:
    uVar3 = *(ushort *)(DAT_000559e8 + 10);
    uVar2 = *(undefined2 *)(DAT_000559e8 + 8);
    uVar1 = (uint)*DAT_000559e8;
    break;
  case 0x59:
    uVar3 = *(ushort *)(DAT_000559ec + 10);
    uVar2 = *(undefined2 *)(DAT_000559ec + 8);
    uVar1 = (uint)*DAT_000559ec;
    break;
  case 0x5a:
    uVar3 = *(ushort *)(DAT_000559f0 + 10);
    uVar2 = *(undefined2 *)(DAT_000559f0 + 8);
    uVar1 = (uint)*DAT_000559f0;
    break;
  case 0x5b:
    uVar3 = *(ushort *)(DAT_000559f4 + 10);
    uVar2 = *(undefined2 *)(DAT_000559f4 + 8);
    uVar1 = (uint)*DAT_000559f4;
    break;
  case 0x5c:
    uVar3 = *(ushort *)(DAT_000559f8 + 10);
    uVar2 = *(undefined2 *)(DAT_000559f8 + 8);
    uVar1 = (uint)*DAT_000559f8;
    break;
  case 0x5d:
    uVar3 = *(ushort *)(DAT_000559fc + 10);
    uVar2 = *(undefined2 *)(DAT_000559fc + 8);
    uVar1 = (uint)*DAT_000559fc;
    break;
  case 0x5e:
    uVar3 = *(ushort *)(DAT_00055a00 + 10);
    uVar2 = *(undefined2 *)(DAT_00055a00 + 8);
    uVar1 = (uint)*DAT_00055a00;
    break;
  case 0x5f:
    uVar3 = *(ushort *)(DAT_00055a04 + 10);
    uVar2 = *(undefined2 *)(DAT_00055a04 + 8);
    uVar1 = (uint)*DAT_00055a04;
    break;
  case 0x60:
    uVar3 = *(ushort *)(DAT_00055a08 + 10);
    uVar2 = *(undefined2 *)(DAT_00055a08 + 8);
    uVar1 = (uint)*DAT_00055a08;
    break;
  case 0x61:
    uVar3 = *(ushort *)(DAT_00055a0c + 10);
    uVar2 = *(undefined2 *)(DAT_00055a0c + 8);
    uVar1 = (uint)*DAT_00055a0c;
    break;
  case 0x62:
    uVar3 = *(ushort *)(DAT_00055a10 + 10);
    uVar2 = *(undefined2 *)(DAT_00055a10 + 8);
    uVar1 = (uint)*DAT_00055a10;
    break;
  case 99:
    uVar3 = *(ushort *)(DAT_00055a14 + 10);
    uVar2 = *(undefined2 *)(DAT_00055a14 + 8);
    uVar1 = (uint)*DAT_00055a14;
    break;
  case 100:
    uVar3 = *(ushort *)(DAT_00055a18 + 10);
    uVar2 = *(undefined2 *)(DAT_00055a18 + 8);
    uVar1 = (uint)*DAT_00055a18;
    break;
  case 0x65:
    uVar3 = *(ushort *)(DAT_00055a1c + 10);
    uVar2 = *(undefined2 *)(DAT_00055a1c + 8);
    uVar1 = (uint)*DAT_00055a1c;
    break;
  case 0x66:
    uVar3 = *(ushort *)(DAT_00055a20 + 10);
    uVar2 = *(undefined2 *)(DAT_00055a20 + 8);
    uVar1 = (uint)*DAT_00055a20;
    break;
  case 0x67:
    uVar3 = *(ushort *)(DAT_00055a24 + 10);
    uVar2 = *(undefined2 *)(DAT_00055a24 + 8);
    uVar1 = (uint)*DAT_00055a24;
    break;
  case 0x68:
    uVar3 = *(ushort *)(DAT_00055a28 + 10);
    uVar2 = *(undefined2 *)(DAT_00055a28 + 8);
    uVar1 = (uint)*DAT_00055a28;
    break;
  case 0x69:
    uVar3 = *(ushort *)(DAT_00055a2c + 10);
    uVar2 = *(undefined2 *)(DAT_00055a2c + 8);
    uVar1 = (uint)*DAT_00055a2c;
    break;
  case 0x121:
    uVar3 = *(ushort *)(DAT_00055988 + 10);
    uVar2 = *(undefined2 *)(DAT_00055988 + 8);
    uVar1 = (uint)*DAT_00055988;
  }
  if (uVar3 < 9) {
    local_9 = (undefined1)param_2;
    FUN_0005675c(&local_9,*(undefined4 *)(DAT_00055a30 + (uVar1 + iVar4) * 4),uVar2,uVar3,0,
                 &uStack_11);
  }
  else if (uVar3 < 0x11) {
    local_c = (undefined2)param_2;
    FUN_0005675c(&local_c,*(undefined4 *)(DAT_00055a78 + (uVar1 + iVar4) * 4),uVar2,uVar3,0,
                 &uStack_11);
  }
  else if (uVar3 < 0x21) {
    local_10 = param_2;
    FUN_0005675c(&local_10,*(undefined4 *)(DAT_00055a78 + (uVar1 + iVar4) * 4),uVar2,uVar3,0,
                 &uStack_11);
  }
  return 0;
}

