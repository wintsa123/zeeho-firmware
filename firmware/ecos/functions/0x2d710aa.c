// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6cba2、FUN_ram_02d6cbbe、FUN_ram_02e6869e、s、FUN_ram_02d6cbce，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d710aa
// 地址：0x2d710aa
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d710aa(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  byte local_1d;
  undefined4 local_1c;

  iVar1 = FUN_ram_02d6cba2();
  iVar2 = FUN_ram_02d6cbbe();
  local_1c = 0;
  local_1d = 0;
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x8e6,"DVDVR_UO_Get_PlaybackSpeed");
    return 0xfffffffd;
  }
  if (iVar2 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x8ec,"DVDVR_UO_Get_PlaybackSpeed");
    return 2;
  }
  if (param_1 == (undefined4 *)0x0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x8f2,"DVDVR_UO_Get_PlaybackSpeed");
    return 3;
  }
  FUN_ram_02d6cbce(&local_1d);
  if (1 < local_1d - 4) {
    return 1;
  }
  iVar1 = FUN_ram_02db3afc(*(undefined4 *)(iVar1 + 0x24),&local_1c);
  if (iVar1 == 0) {
    *param_1 = local_1c;
    return 0;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x8fc,"DVDVR_UO_Get_PlaybackSpeed");
  return 0xfffffffc;
}
