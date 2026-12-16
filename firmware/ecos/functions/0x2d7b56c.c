// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e650ec、FUN_ram_02e6869e、s，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d7b56c
// 地址：0x2d7b56c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7b56c(void)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_gp;

  *(undefined1 *)(*(int *)(unaff_gp + -0x1ccc) + 0x3c) = 0;
  iVar1 = FUN_ram_02e650ec();
  if (iVar1 == 0) {
    puVar2 = *(undefined4 **)(unaff_gp + -0x1ccc);
    *puVar2 = 0;
    *(undefined1 *)(puVar2 + 4) = 1;
    return 0;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_cdg.c",0x21b,"_CDDA_CDG_Stop");
  return 0xffffffff;
}
