// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6cba2、FUN_ram_02d6cbbe、FUN_ram_02e6869e、s、FUN_ram_02d6cbce，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d713fa
// 地址：0x2d713fa
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d713fa(int param_1)

{
  int iVar1;
  int iVar2;
  byte local_19;

  iVar1 = FUN_ram_02d6cba2();
  iVar2 = FUN_ram_02d6cbbe();
  local_19 = 0;
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x99e,
                     "DVDVR_UO_Get_CurrentChapterTotalTimeInCurrentTitle");
    return 0xfffffffd;
  }
  if (iVar2 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x9a4,
                     "DVDVR_UO_Get_CurrentChapterTotalTimeInCurrentTitle");
    return 2;
  }
  if (param_1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x9aa,
                     "DVDVR_UO_Get_CurrentChapterTotalTimeInCurrentTitle");
    return 3;
  }
  FUN_ram_02d6cbce(&local_19);
  if (local_19 - 4 < 2) {
    FUN_ram_02d6d9b2(param_1);
    return 0;
  }
  return 1;
}
