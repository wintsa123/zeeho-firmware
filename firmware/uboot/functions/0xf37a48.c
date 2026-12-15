// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffa1、0x400、0xffffffe2，返回处理结果。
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
