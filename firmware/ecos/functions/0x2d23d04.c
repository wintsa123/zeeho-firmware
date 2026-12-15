// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02d24fc2，使用字符串 "** Error [%s] [%s] Line:[%d] ** "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d23d04
// 地址：0x2d23d04
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d23d04(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_60;
  undefined4 local_5c;
  int local_58;
  undefined4 local_54;
  undefined4 local_50;

  if (param_3 == 0) {
    FUN_ram_02e6869e("** Error  [%s] [%s] Line:[%d] **\n","disc/disc_dvdvr_ecos.inc",
                     "IPC_DISC_Exe_DVDVRCallBackFunction",0x21);
    return 0xffffffff;
  }
  local_60 = 5;
  local_58 = param_3;
  local_54 = param_1;
  local_50 = param_2;
  iVar1 = FUN_ram_02d24fc2(0xc02,&local_60,0x14);
  if (iVar1 < 0) {
    uVar2 = 0xffffffc5;
  }
  else {
    uVar2 = local_5c;
  }
  FUN_ram_02e6869e("[%s] [%d] dReturnValue [%d]\n","IPC_DISC_Exe_DVDVRCallBackFunction",0x1c,uVar2);
  return uVar2;
}
