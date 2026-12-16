// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02d1a29e、FUN_ram_02ddb924，使用字符串 "[%s], [line]: %d, invalid input null ptr. "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e26000
// 地址：0x2e26000
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e26000(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    FUN_ram_02e6869e("[%s], [line]: %d, invalid input null ptr.\n","CMA_MemFree",0x31);
    return 0xffffffff;
  }
  iVar1 = FUN_ram_02d1a29e();
  if (iVar1 != 0) {
    FUN_ram_02e6869e("flush & Invalidate all range fail.\n");
  }
  uVar2 = FUN_ram_02ddb924(2,param_1);
  return uVar2;
}
