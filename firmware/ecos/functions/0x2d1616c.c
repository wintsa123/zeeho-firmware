// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d1b476、FUN_ram_02d6038e、FUN_ram_02d1aff2，使用字符串 "pChapterElapsedTime = %d "，并访问全局量 DAT_ram_02e75718，根据条件分支处理。
// 名称：FUN_ram_02d1616c
// 地址：0x2d1616c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1616c(void)

{
  undefined4 *puVar1;
  int iVar2;

  FUN_ram_02e6869e(&DAT_ram_02e75718);
  puVar1 = (undefined4 *)FUN_ram_02d1b476(4);
  do {
    iVar2 = FUN_ram_02d6038e(puVar1);
    if (iVar2 == 0) {
      FUN_ram_02e6869e("pChapterElapsedTime = %d\n",*puVar1);
    }
    else {
      FUN_ram_02e6869e(&DAT_ram_02e75734);
    }
    FUN_ram_02d1aff2(0xfa);
  } while( true );
}
