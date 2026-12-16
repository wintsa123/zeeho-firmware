// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6cba2、FUN_ram_02d6cbbe、FUN_ram_02e6869e、s、FUN_ram_02d6cbce，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d71236
// 地址：0x2d71236
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d71236(uint *param_1)

{
  int iVar1;
  int iVar2;
  byte local_19;

  iVar1 = FUN_ram_02d6cba2();
  iVar2 = FUN_ram_02d6cbbe();
  local_19 = 0;
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x938,
                     "DVDVR_UO_Get_CurrentAudioStreamNum");
    return 0xfffffffd;
  }
  if (iVar2 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x93e,
                     "DVDVR_UO_Get_CurrentAudioStreamNum");
    return 2;
  }
  if (param_1 == (uint *)0x0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x944,
                     "DVDVR_UO_Get_CurrentAudioStreamNum");
    return 3;
  }
  FUN_ram_02d6cbce(&local_19);
  if (local_19 - 4 < 2) {
    *param_1 = (uint)*(byte *)(iVar1 + 0x49);
    return 0;
  }
  return 1;
}
