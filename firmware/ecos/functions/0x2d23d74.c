// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02d10ba6、FUN_ram_02d24fc2，使用字符串 "** Error [%s] [%s] Line:[%d] ** "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d23d74
// 地址：0x2d23d74
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d23d74(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_2e0;
  undefined4 local_2dc;
  int local_2d8;
  undefined1 auStack_2d4 [700];

  if ((param_2 == 0) || (param_1 == 0)) {
    FUN_ram_02e6869e("** Error  [%s] [%s] Line:[%d] **\n","disc/disc_dvd_ecos.inc",
                     "IPC_DISC_Exe_DVDCCCallBackFunction",0x42);
    uVar2 = 0xffffffff;
  }
  else {
    local_2e0 = 6;
    FUN_ram_02d10ba6(auStack_2d4,param_1,0x288);
    local_2d8 = param_2;
    iVar1 = FUN_ram_02d24fc2(0xc02,&local_2e0,0x294);
    if (iVar1 < 0) {
      uVar2 = 0xffffffc5;
    }
    else {
      uVar2 = local_2dc;
    }
    FUN_ram_02e6869e("[%s] [%d] dReturnValue [%d]\n","IPC_DISC_Exe_DVDCCCallBackFunction",0x3d,uVar2
                    );
  }
  return uVar2;
}
