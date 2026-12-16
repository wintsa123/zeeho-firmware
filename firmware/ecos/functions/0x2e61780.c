// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1000，返回处理结果。
// 名称：FUN_ram_02e61780
// 地址：0x2e61780
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e61780(uint *param_1,byte *param_2,uint param_3)

{
  uint uVar1;

  if (4 < param_3) {
    uVar1 = (uint)param_2[3] << 0x10 | (uint)param_2[2] << 8 | (uint)param_2[1] |
            (uint)param_2[4] << 0x18;
    if (uVar1 < 0x1000) {
      uVar1 = 0x1000;
    }
    param_1[3] = uVar1;
    uVar1 = (uint)*param_2;
    if (uVar1 < 0xe1) {
      *param_1 = uVar1 % 9;
      param_1[2] = (uVar1 / 9) / 5;
      param_1[1] = (uVar1 / 9) % 5;
      return 0;
    }
  }
  return 4;
}
