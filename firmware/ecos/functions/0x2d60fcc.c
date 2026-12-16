// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d73b5c、FUN_ram_02d73ade、FUN_ram_02e6869e、s、FUN_ram_02d10b6c，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d60fcc
// 地址：0x2d60fcc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d60fcc(void)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1e214) != 0) {
    FUN_ram_02d73b5c();
  }
  iVar1 = FUN_ram_02d73ade(0x8028);
  *(int *)(unaff_gp + -0x1e214) = iVar1;
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pvr/pvr_core.c",0x168,"DVDPVR_LoadVRMI");
    return 0xfffffffe;
  }
  FUN_ram_02d10b6c(iVar1,0,0x8028);
  iVar1 = FUN_ram_02d60f38(*(undefined4 *)(unaff_gp + -0x1e214),0);
  if ((iVar1 < 0) && (iVar1 = FUN_ram_02d60f38(*(undefined4 *)(unaff_gp + -0x1e214),1), iVar1 < 0))
  {
    FUN_ram_02d73b5c(*(undefined4 *)(unaff_gp + -0x1e214));
    return 0xfffffffd;
  }
  *(undefined1 *)(*(int *)(unaff_gp + -0x1e214) + 0x8000) = 1;
  return 0;
}
