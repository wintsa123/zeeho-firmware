// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d528fe
// 地址：0x2d528fe
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d528fe(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_gp;

  if (*(int **)(unaff_gp + -0x25c8) == (int *)0x0) {
    uVar1 = 0x1f73;
  }
  else {
    iVar2 = **(int **)(unaff_gp + -0x25c8);
    if (iVar2 != 0) {
      return iVar2;
    }
    uVar1 = 0x1f7c;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",uVar1,"DVD_PGC_GetCurPGCData");
  return 0;
}
