// 功能：按 24 字节步长定位通信通道，清除偏移 0x16 的计数并登记当前节拍，按状态分派初始化处理。
// 名称：FUN_0802f680
// 地址：0x802f680
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0802f680(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = _DAT_20000228;
  iVar3 = _DAT_20000228 + param_1 * 0x18;
  *(undefined1 *)(iVar3 + 0x16) = 0;
  uVar2 = FUN_0803e584();
  *(undefined4 *)(iVar3 + 8) = uVar2;
  *(char *)(iVar3 + 0x12) = (char)param_2;
  switch(param_2) {
  case 1:
    *(undefined1 *)(iVar3 + 0x13) = 0;
    FUN_0802f5a4(param_1);
    break;
  case 2:
    *(undefined1 *)(iVar1 + param_1 * 0x18) = 1;
    break;
  case 3:
    *(undefined1 *)(iVar3 + 0x14) = 1;
    break;
  case 4:
    *(undefined1 *)(iVar3 + 0x15) = 0;
  }
  return;
}
