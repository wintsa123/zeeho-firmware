// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b5be、FUN_ram_02d1b476、FUN_ram_02e6869e、s、FUN_ram_02d10b6c，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d7b35c
// 地址：0x2d7b35c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7b35c(void)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1cc8) != 0) {
    FUN_ram_02d1b5be();
    *(undefined4 *)(unaff_gp + -0x1cc8) = 0;
  }
  if (*(int *)(unaff_gp + -0x1ccc) != 0) {
    FUN_ram_02d1b5be();
    *(undefined4 *)(unaff_gp + -0x1ccc) = 0;
  }
  iVar1 = FUN_ram_02d1b476(0x40);
  *(int *)(unaff_gp + -0x1ccc) = iVar1;
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_cdg.c",0x1b4,"_CDDA_CDG_Nav_Init");
  }
  else {
    FUN_ram_02d10b6c(iVar1,0,0x40);
    iVar1 = FUN_ram_02d1b476(0x8400);
    *(int *)(unaff_gp + -0x1cc8) = iVar1;
    if (iVar1 == 0) {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_cdg.c",0x1bd,"_CDDA_CDG_Nav_Init");
    }
    else {
      FUN_ram_02d10b6c(iVar1,0,0x8400);
      puVar2 = *(undefined4 **)(unaff_gp + -0x1ccc);
      iVar1 = *(int *)(unaff_gp + -0x1cc8);
      puVar2[10] = iVar1;
      puVar2[0xc] = iVar1;
      puVar2[0xd] = iVar1;
      puVar2[0xb] = iVar1 + 0x8400;
      *puVar2 = 0;
      iVar1 = FUN_ram_02d7b29e();
      if (iVar1 == 0) {
        return 0;
      }
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_cdg.c",0x1cf,"_CDDA_CDG_Nav_Init");
      FUN_ram_02d1b5be(*(undefined4 *)(unaff_gp + -0x1cc8));
    }
    FUN_ram_02d1b5be(*(undefined4 *)(unaff_gp + -0x1ccc));
  }
  return 0xffffffff;
}
