// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8f8c2，包含循环遍历。
// 名称：FUN_ram_02d8fa26
// 地址：0x2d8fa26
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8fa26(undefined4 param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;

  uVar2 = 0x18;
  do {
    uVar1 = uVar2 & 0x1f;
    uVar2 = uVar2 - 8;
    FUN_ram_02d8f8c2(param_1,param_2 >> uVar1 & 0xff);
  } while (uVar2 != 0xfffffff8);
  return;
}
