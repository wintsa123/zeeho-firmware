// 功能：CAN 通信任务入口，由 0x8048120 在初始化期间创建。
// 名称：FUN_080480e0
// 地址：0x80480e0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080480e0(void)

{
  int iVar1;

  FUN_080206f0(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/canTask.c"
               ,0x112,"canComTask Running");
  do {
    do {
      iVar1 = FUN_0803b8c0(6,5);
    } while (iVar1 != 0xe);
    FUN_0802e834();
    FUN_0802e6fc();
    FUN_0802e568();
  } while( true );
}
