// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffff、0xffffffff，返回处理结果。
// 名称：FUN_ram_02d3dd5c
// 地址：0x2d3dd5c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d3dd5c(byte *param_1,int param_2,ushort *param_3)

{
  byte bVar1;

  if (0 < param_2) {
    bVar1 = *param_1;
    if (bVar1 < 0xfc) {
      *param_3 = (ushort)bVar1;
      return 1;
    }
    if (param_2 != 1) {
      *param_3 = (ushort)bVar1 + (ushort)param_1[1] * 4;
      return 2;
    }
  }
  *param_3 = 0xffff;
  return 0xffffffff;
}
