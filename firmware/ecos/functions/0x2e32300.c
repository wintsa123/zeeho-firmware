// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2000，返回处理结果。
// 名称：FUN_ram_02e32300
// 地址：0x2e32300
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e32300(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;

  iVar1 = 0;
  if ((param_4 & 0x20) != 0) {
    if ((param_3 >> 0xf & 1) == 0) {
      if ((param_3 & 0x2000) != 0) {
        param_4 = param_4 & 0x1f;
        uVar2 = (27000 >> (param_3 >> 6 & 3)) *
                ((param_2 & 0x7f) + ((param_3 >> 8 & 0x1f) + 1) * 0x5b);
        if (param_4 < 2) {
          param_4 = param_4 + 1;
        }
        param_4 = param_4 * 0x5b;
        return ((uVar2 % param_4) * 1000) / param_4 + (uVar2 / param_4) * 1000;
      }
      uVar2 = param_2 >> 8 & 0xff;
      if (uVar2 - 3 < 0x3f) {
        uVar2 = uVar2 + 2;
      }
      param_4 = param_4 & 0x1f;
      if (param_4 < 2) {
        param_4 = param_4 + 1;
      }
      return ((int)(uVar2 * (27000 >> (param_3 >> 6 & 3))) / (int)param_4) * 1000;
    }
    iVar1 = 27000000;
  }
  return iVar1;
}
