// 功能：键盘设备匹配：检查 input_dev 的 EV_KEY 事件位图与 EV_LED 位图能力，判断设备是否为可用键盘。
// 名称：kbd_match
// 地址：0xc055cc6c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint kbd_match(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = (*(uint *)(param_2 + 0x18) & 0x7ffff) >> 0x12;
  if ((int)(*(uint *)(param_2 + 0x18) << 0xd) < 0) {
    return 1;
  }
  if (-1 < (int)(*(uint *)(param_2 + 0x18) << 0x1e)) {
    return (*(uint *)(param_2 + 0x18) & 3) >> 1;
  }
  do {
    iVar1 = (int)uVar3 >> 5;
    uVar2 = uVar3 & 0x1f;
    uVar3 = uVar3 + 1;
    if ((int)((*(uint *)(param_2 + 0x1c + iVar1 * 4) >> uVar2) << 0x1f) < 0) {
      return 1;
    }
  } while (uVar3 != 0x100);
  uVar3 = 0x11;
  do {
    uVar2 = uVar3 & 0xff;
    uVar3 = uVar3 + 1;
    if ((*(uint *)(param_2 + 0x58) >> uVar2 & 1) != 0) {
      return 1;
    }
  } while (uVar3 != 0x1b);
  return 0;
}
