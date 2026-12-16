// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02d60c64、FUN_ram_02d61052、FUN_ram_02e6869e、FUN_ram_02d73b5c，使用字符串 "[GCU] Free pGCU->pVMG "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d572aa
// 地址：0x2d572aa
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d572aa(int param_1)

{
  int iVar1;

  iVar1 = FUN_ram_02d60c64();
  if (iVar1 != 0) {
    FUN_ram_02d61052();
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_ram_02e6869e("[GCU] Free pGCU->pVMG \n");
    FUN_ram_02d73b5c(*(undefined4 *)(param_1 + 0x38));
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_ram_02e6869e("[GCU] Free pGCU->pVTS \n");
    FUN_ram_02d73b5c(*(undefined4 *)(param_1 + 0x3c));
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)(param_1 + 0x2d) = 0;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  *(undefined1 *)(param_1 + 0x2f) = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  *(undefined2 *)(param_1 + 0x32) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  return;
}
