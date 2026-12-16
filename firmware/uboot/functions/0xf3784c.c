// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x400、0xffffffe2、0xffffffea。
// 名称：FUN_00f3784c
// 地址：0xf3784c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4
FUN_00f3784c(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
            undefined4 *param_6)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  *param_6 = 0;
  if (-1 < (int)param_4) {
    uVar2 = *(uint *)(param_1 + 8);
    uVar3 = *(uint *)(param_1 + 0xc);
    bVar4 = uVar3 <= param_4;
    if (param_4 == uVar3) {
      bVar4 = uVar2 <= param_3;
    }
    if (!bVar4 || param_4 == uVar3 && param_3 == uVar2) {
      param_4 = param_4 + (uVar2 < param_3);
      bVar4 = uVar3 == param_4;
      if (uVar3 == param_4) {
        bVar4 = uVar2 - param_3 <= param_5;
      }
      if (!bVar4 || uVar3 == param_4 && param_5 == uVar2 - param_3) {
        if ((*(code **)(param_1 + 0x4c) == (code *)0x0) || ((*(uint *)(param_1 + 4) & 0x400) == 0))
        {
          return 0xffffffe2;
        }
        if (param_5 == 0) {
          return 0;
        }
        uVar1 = (**(code **)(param_1 + 0x4c))(param_1);
        return uVar1;
      }
    }
  }
  return 0xffffffea;
}
