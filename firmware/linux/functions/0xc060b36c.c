// 功能：实现 input_dev 的 getkeycode 回调：把 scancode 解析为 keycode、usage 和类型信息，没有对应项时返回 -EINVAL。
// 名称：hidinput_getkeycode
// 地址：0xc060b36c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 hidinput_getkeycode(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 auStack_c [2];

  puVar1 = (undefined4 *)hidinput_locate_usage(*(undefined4 *)(param_1 + 0x1d4),param_2,auStack_c);
  if (puVar1 == (undefined4 *)0x0) {
    uVar3 = 0xffffffea;
  }
  else {
    if (*(char *)((int)puVar1 + 0xe) == '\x01') {
      uVar2 = (uint)*(ushort *)(puVar1 + 3);
    }
    else {
      uVar2 = 0;
    }
    *(undefined2 *)(param_2 + 2) = auStack_c[0];
    *(uint *)(param_2 + 4) = uVar2;
    uVar3 = 0;
    uVar4 = *puVar1;
    *(undefined1 *)(param_2 + 1) = 4;
    *(undefined4 *)(param_2 + 8) = uVar4;
  }
  return uVar3;
}
