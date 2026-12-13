// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80036298
// 地址：0x80036298
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80036298(void)

{
  undefined2 uVar1;
  uint in_v0;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 uStack00000010;
  undefined1 uStack00000018;
  undefined1 uStack00000019;
  undefined1 uStack0000001a;
  undefined1 uStack0000001b;
  undefined1 uStack0000001c;
  undefined1 uStack0000001d;
  undefined2 uStack0000001e;
  code *in_stack_00000024;

  uStack00000018 = (undefined1)in_v0;
  if (in_v0 < 0x81) {
    uVar1 = *(undefined2 *)(&DAT_802001c8 + (in_v0 + 0x1bc4) * 2);
    uStack00000019 = (undefined1)uVar1;
    uStack0000001a = (undefined1)((ushort)uVar1 >> 8);
    uVar1 = *(undefined2 *)(&DAT_802001c8 + (in_v0 + 0x1c44) * 2);
    uStack0000001b = (undefined1)uVar1;
    uStack0000001c = (undefined1)((ushort)uVar1 >> 8);
    uStack0000001d = *(undefined1 *)(in_v0 * 0x20 + _DAT_8003e590);
    *(undefined2 *)(&DAT_802001c8 + (in_v0 + 0x1bc4) * 2) = 0;
    *(undefined2 *)(&DAT_802001c8 + (in_v0 + 0x1c44) * 2) = 0;
  }
  uStack00000010 = 4;
  uStack0000001e = 0xc;
  UNRECOVERED_JUMPTABLE = in_stack_00000024;
  (*DAT_802072b8)(&uStack00000010);
                    /* WARNING: Could not recover jumptable at 0x80036310. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
