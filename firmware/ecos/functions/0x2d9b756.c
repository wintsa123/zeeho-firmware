// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x18a3c。
// 名称：FUN_ram_02d9b756
// 地址：0x2d9b756
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d9b756(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5)

{
  int iVar1;
  int unaff_gp;

  iVar1 = unaff_gp + 0x18a3c + param_1 * 0x50;
  *(undefined4 *)(iVar1 + 0xc) = param_2;
  *(undefined4 *)(iVar1 + 0x10) = param_3;
  *(undefined4 *)(iVar1 + 0x14) = param_4;
  *(undefined4 *)(iVar1 + 0x18) = param_5;
  return;
}
