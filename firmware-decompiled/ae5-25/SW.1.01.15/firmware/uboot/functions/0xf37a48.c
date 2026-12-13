// 功能：功能未能确认；通过 param_1 + 0x84 处的函数指针间接调用。
// 名称：FUN_00f37a48
// 地址：0xf37a48
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f37a48(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  bool bVar3;

  if (*(code **)(param_1 + 0x84) == (code *)0x0) {
    return 0xffffffa1;
  }
  if (-1 < (int)param_4) {
    uVar2 = *(uint *)(param_1 + 0xc);
    bVar3 = uVar2 <= param_4;
    if (param_4 == uVar2) {
      bVar3 = *(uint *)(param_1 + 8) <= param_3;
    }
    if (!bVar3 || param_4 == uVar2 && param_3 == *(uint *)(param_1 + 8)) {
      if ((*(uint *)(param_1 + 4) & 0x400) == 0) {
        return 0xffffffe2;
      }
      uVar1 = (**(code **)(param_1 + 0x84))();
      return uVar1;
    }
  }
  return 0xffffffea;
}
