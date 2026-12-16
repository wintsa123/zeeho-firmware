// 功能：输入子系统默认 getkeycode 实现：按 keycode 类型定位设备 keycode 表，读取并回填 input_keymap_entry，表为空时返回 -EINVAL。
// 名称：input_default_getkeycode
// 地址：0xc05e4a8c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 input_default_getkeycode(int param_1,byte *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  iVar3 = *(int *)(param_1 + 0xb0);
  if (iVar3 == 0) {
    return 0xffffffea;
  }
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    uVar5 = (uint)*(ushort *)(param_2 + 2);
  }
  else {
    bVar1 = param_2[1];
    if (bVar1 == 2) {
      uVar5 = (uint)*(ushort *)(param_2 + 8);
    }
    else if (bVar1 == 4) {
      uVar5 = *(uint *)(param_2 + 8);
    }
    else {
      if (bVar1 != 1) {
        return 0xffffffea;
      }
      uVar5 = (uint)param_2[8];
    }
  }
  if (uVar5 < *(uint *)(param_1 + 0xac)) {
    if (iVar3 == 1) {
      uVar4 = (uint)*(byte *)(*(int *)(param_1 + 0xb4) + uVar5);
    }
    else if (iVar3 == 2) {
      uVar4 = (uint)*(ushort *)(*(int *)(param_1 + 0xb4) + uVar5 * 2);
    }
    else {
      uVar4 = *(uint *)(*(int *)(param_1 + 0xb4) + uVar5 * 4);
    }
    uVar2 = 0;
    *(uint *)(param_2 + 4) = uVar4;
    *(short *)(param_2 + 2) = (short)uVar5;
    *(uint *)(param_2 + 8) = uVar5;
    param_2[1] = 4;
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
