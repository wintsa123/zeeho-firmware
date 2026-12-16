// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6cba2、FUN_ram_02d6cbbe、FUN_ram_02e6869e、s、FUN_ram_02d6d118，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d712e0
// 地址：0x2d712e0
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d712e0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_1a;
  undefined1 local_19;

  iVar1 = FUN_ram_02d6cba2();
  iVar2 = FUN_ram_02d6cbbe();
  local_1a = 0;
  local_19 = 0;
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x95a,
                     "DVDVR_UO_Get_CurrentTitleTotalTime");
    return -3;
  }
  if (iVar2 == 0) {
    iVar1 = 2;
  }
  else {
    if (param_1 == 0) {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x966,
                       "DVDVR_UO_Get_CurrentTitleTotalTime");
      return 3;
    }
    iVar1 = FUN_ram_02d6d118(&local_1a);
    if ((iVar1 == 0) && (iVar1 = FUN_ram_02d6d020(&local_19), iVar1 == 0)) {
      iVar1 = FUN_ram_02d70754(local_1a,param_1,local_19);
      return iVar1;
    }
  }
  return iVar1;
}
