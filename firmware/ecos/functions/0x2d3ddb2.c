// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02d3de00，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d3ddb2
// 地址：0x2d3ddb2
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d3ddb2(byte *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;

  bVar1 = *param_1;
  if ((char)bVar1 < '\0') {
    param_2 = param_2 << (bVar1 >> 3 & 3);
    iVar2 = 400;
  }
  else {
    if ((bVar1 & 0x60) == 0x60) {
      if ((bVar1 >> 3 & 1) != 0) {
        iVar2 = 0x32;
        goto LAB_ram_02d3de00;
      }
    }
    else {
      uVar3 = bVar1 >> 3 & 3;
      if (uVar3 == 3) {
        return (param_2 * 0x3c) / 1000;
      }
      param_2 = param_2 << uVar3;
    }
    iVar2 = 100;
  }
LAB_ram_02d3de00:
  return param_2 / iVar2;
}
