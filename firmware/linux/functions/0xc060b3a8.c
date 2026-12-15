// 功能：实现 input_dev 的 setkeycode 回调：定位 HID usage 后改写键项 keycode、更新 keybit 位图并可按调试开关输出映射日志。
// 名称：hidinput_setkeycode
// 地址：0xc060b3a8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 hidinput_setkeycode(int param_1,int param_2,uint *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;

  uVar4 = *(undefined4 *)(param_1 + 0x1d4);
  puVar1 = (undefined4 *)hidinput_locate_usage(uVar4,param_2,0);
  if (puVar1 == (undefined4 *)0x0) {
    uVar4 = 0xffffffea;
  }
  else {
    param_1 = param_1 + 0x1c;
    if (*(char *)((int)puVar1 + 0xe) == '\x01') {
      uVar3 = (uint)*(ushort *)(puVar1 + 3);
    }
    else {
      uVar3 = 0;
    }
    *param_3 = uVar3;
    *(short *)(puVar1 + 3) = (short)*(undefined4 *)(param_2 + 4);
    _clear_bit(*param_3,param_1);
    _set_bit(*(undefined2 *)(puVar1 + 3),param_1);
    if (_DAT_c084b0a8 != 0) {
      printk(&DAT_c077e614,"drivers/hid/hid-input.c",*(undefined2 *)(puVar1 + 3),*puVar1);
    }
    iVar2 = hidinput_find_key(uVar4,0xc06070c9,*param_3,0);
    uVar4 = 0;
    if (iVar2 != 0) {
      _set_bit(*param_3,param_1);
      uVar4 = 0;
    }
  }
  return uVar4;
}
