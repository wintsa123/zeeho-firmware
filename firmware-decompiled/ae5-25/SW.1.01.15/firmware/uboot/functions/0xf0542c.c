// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4，使用字符串 "Read G%u.%2u = 0x%08x (%u) "，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f0542c
// 地址：0xf0542c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f0542c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = (param_1 + 0x1380000) * 0x80;
  iVar2 = 0;
  do {
    iVar3 = iVar2 + 1;
    FUN_00f19ce4("Read G%u.%2u = 0x%08x (%u)\n",param_1,iVar2,*(undefined4 *)(iVar1 + iVar2 * 4),
                 *(undefined4 *)(iVar1 + iVar2 * 4),param_2);
    iVar2 = iVar3;
  } while (iVar3 != 0x20);
  return;
}
