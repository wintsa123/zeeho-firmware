// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x2a8、0x9f0、0x5e8。
// 名称：FUN_ram_02deb456
// 地址：0x2deb456
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02deb456(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x2a8) + *(int *)(param_1 + 0x9f0) * 0x5e8;
  *(undefined4 *)(param_1 + 0x5e0) = 0;
  *(undefined4 *)(param_1 + 0x5e8) = 0;
  *(undefined4 *)(param_1 + 0x5b4) = 0;
  *(undefined4 *)(param_1 + 0x5b8) = 0;
  *(undefined4 *)(param_1 + 0x5ec) = 0;
  *(undefined4 *)(param_1 + 0x5f0) = 0;
  *(undefined4 *)(param_1 + 0x5f4) = 0;
  *(undefined4 *)(param_1 + 0x5f8) = 0;
  *(undefined4 *)(param_1 + 0x5fc) = 0;
  *(int *)(param_1 + 0x990) = iVar1;
  *(undefined4 *)(iVar1 + 0xb0) = *(undefined4 *)(param_1 + 0x4e8);
  *(undefined4 *)(iVar1 + 0x114) = 0x1000;
  *(undefined4 *)(param_1 + 0x4e0) = 0x1000;
  return;
}
