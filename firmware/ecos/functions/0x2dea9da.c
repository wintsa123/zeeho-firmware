// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_ram_02e25f36、FUN_ram_02e6869e、CMA_MemAlloc、GL_MemAlloc、FUN_ram_02d1b476，使用字符串 "[%s], CMA_MemAlloc() is fail, use GL_MemAlloc…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dea9da
// 地址：0x2dea9da
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dea9da(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x2d0) == 0) {
    iVar1 = FUN_ram_02e25f36(2000000,param_1 + 700);
    if (iVar1 == 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x2c0);
    }
    else {
      FUN_ram_02e6869e("[%s], CMA_MemAlloc() is fail, use GL_MemAlloc(), line = %d\n",
                       "QT_DispatchChunkSizeTableMemory",0x13f4);
      uVar2 = FUN_ram_02d1b476(2000000);
    }
    *(undefined4 *)(param_1 + 0x2d0) = uVar2;
  }
  if (*(int *)(param_1 + 0x2d0) != 0) {
    if (*(int *)(param_1 + 0xb20) == 0) {
      iVar1 = FUN_ram_02e25f36(500000,param_1 + 0xb0c);
      if (iVar1 == 0) {
        uVar2 = *(undefined4 *)(param_1 + 0xb10);
      }
      else {
        FUN_ram_02e6869e("[%s], CMA_MemAlloc() is fail, use GL_MemAlloc(), line = %d\n",
                         "QT_DispatchChunkSizeTableMemory",0x140a);
        uVar2 = FUN_ram_02d1b476(500000);
      }
      *(undefined4 *)(param_1 + 0xb20) = uVar2;
    }
    if (*(int *)(param_1 + 0xb20) != 0) {
      FUN_ram_02d10b6c(*(int *)(param_1 + 0xb20),0,500000);
      *(int *)(param_1 + 0x2dc) = *(int *)(param_1 + 0x2d0) + 2000000;
      return 1;
    }
  }
  return 0;
}
