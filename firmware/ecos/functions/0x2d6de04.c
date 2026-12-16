// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db2d4e、FUN_ram_02db3ac6、FUN_ram_02e6869e、s，使用字符串 "[-VR]PauseRetValue [%d] "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d6de04
// 地址：0x2d6de04
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d6de04(void)

{
  int iVar1;
  code *pcVar2;
  int unaff_gp;
  undefined4 local_14;

  iVar1 = FUN_ram_02db2d4e(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x24));
  local_14 = 0;
  if (iVar1 == 0) {
    FUN_ram_02db3ac6(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x24),&local_14);
    pcVar2 = *(code **)(*(int *)(unaff_gp + -0x254c) + 0x2c);
    (*pcVar2)(5,0,*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x28),pcVar2);
  }
  else {
    FUN_ram_02e6869e("[-VR]PauseRetValue [%d]\n",iVar1);
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x68a,"DVDVR_PausePEProcess");
  }
  return iVar1;
}
