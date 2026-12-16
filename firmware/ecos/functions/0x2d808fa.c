// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d1a41a、FUN_ram_02d1a55c，使用字符串 "@@@@ UNLOCK_DATA FAIL@@@@ "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d808fa
// 地址：0x2d808fa
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d808fa(int param_1,uint param_2)

{
  if ((0xfffffffd < param_1 - 1U) || (param_1 == 0)) {
    FUN_ram_02e6869e("@@@@ UNLOCK_DATA FAIL@@@@\n");
    return 0xffffffff;
  }
  FUN_ram_02d1a41a(*(undefined4 *)(param_1 + 0xc0));
  if (*(char *)(param_1 + 200) != '\0') {
    *(uint *)(*(int *)(param_1 + 0xc4) + 0x8c) =
         *(uint *)(*(int *)(param_1 + 0xc4) + 0x8c) & ~param_2;
  }
  FUN_ram_02d1a55c(*(undefined4 *)(param_1 + 0xc0));
  return 0;
}
